// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Start()
// RVA 0x309BF24-0x309C39C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Start(__int64 a1)
{
  _QWORD *v1; // x26
  _QWORD *v2; // x27
  _QWORD *v3; // x28
  _QWORD *v4; // x29
  __int64 v5; // x19
  __int64 v6; // x8
  unsigned __int64 v7; // x25
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x23
  int v18; // w8
  unsigned int v19; // w24
  __int64 v20; // x22
  __int64 v21; // x20
  __int64 v22; // x21
  int v23; // w9
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x20
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x21
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x20
  __int64 v38; // x21
  __int64 v39; // x20
  __int64 v40; // x0
  int Balance; // w8
  __int64 v43; // x0

  v5 = a1;
  if ( (unk_6E350BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Draw__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Purchase__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine__Start_b__38_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine__Start_b__38_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0__Start_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1__Start_b__3__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E350BE = 1;
  }
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 == 0 )
    goto LABEL_22;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v3 = &M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1_TypeInfo;
  v4 = &M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1__Start_b__3__;
  v7 = 0;
  while ( 1 )
  {
    if ( (__int64)v7 >= *(int *)(v6 + 24) )
      goto LABEL_23;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
    if ( v8 == 0
      || (*(_QWORD *)(v8 + 24) = v5,
          a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 24, v5),
          v9 = *(_QWORD *)(v5 + 40),
          *(_DWORD *)(v8 + 16) = v7,
          v9 == 0) )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
LABEL_22:
            a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
            v17 = *(_QWORD *)(v5 + 48);
          }
          while ( v17 == 0 );
          v18 = *(_DWORD *)(v17 + 24);
          if ( v18 >= 1 )
          {
            v19 = 0;
            while ( v19 < v18 )
            {
              v20 = *(_QWORD *)(v17 + 8LL * (int)v19 + 32);
              v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v3);
              ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v21, 0);
              if ( v21 == 0 )
                goto LABEL_22;
              *(_QWORD *)(v21 + 24) = v5;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 24, v5);
              if ( v20 == 0 )
                goto LABEL_22;
              v22 = *(_QWORD *)(v20 + 24);
              v23 = *(_DWORD *)(*v2 + 228LL);
              *(_DWORD *)(v21 + 16) = *(_DWORD *)(v20 + 16);
              if ( v23 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0);
              if ( (a1 & 1) != 0 )
              {
                v24 = *(_QWORD *)(v20 + 24);
                if ( v24 == 0 )
                  goto LABEL_22;
                v25 = *(_QWORD *)(v24 + 32);
                v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                  v26,
                  v21,
                  *v4,
                  0);
                if ( v25 == 0 )
                  goto LABEL_22;
                a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                       v25,
                       v26,
                       0);
              }
              v18 = *(_DWORD *)(v17 + 24);
              if ( (int)++v19 >= v18 )
                goto LABEL_36;
            }
            goto LABEL_57;
          }
LABEL_36:
          v27 = *(_QWORD *)(v5 + 56);
          if ( *(_DWORD *)(*v2 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) != 0 )
            break;
LABEL_42:
          v31 = *(_QWORD *)(v5 + 64);
          if ( *(_DWORD *)(*v2 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) == 0 )
            goto LABEL_48;
          v32 = *(_QWORD *)(v5 + 64);
          if ( v32 != 0 )
          {
            v33 = *(_QWORD *)(v32 + 32);
            v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
              v34,
              v5,
              M_Method_GrahamVR_Scrap_GrahamVRScrapMachine__Start_b__38_1__,
              0);
            if ( v33 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v33, v34, 0);
LABEL_48:
              v35 = *(_QWORD *)(v5 + 72);
              if ( *(_DWORD *)(*v2 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) == 0 )
                goto LABEL_54;
              v36 = *(_QWORD *)(v5 + 72);
              if ( v36 != 0 )
              {
                v37 = *(_QWORD *)(v36 + 32);
                v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                  v38,
                  v5,
                  M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Purchase__,
                  0);
                if ( v37 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                    v37,
                    v38,
                    0);
LABEL_54:
                  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                    v39,
                    v5,
                    M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Draw__,
                    0);
                  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v40 = GrahamVR_Scrap_GrahamVRScrapWallet__add_Changed(v39);
                  Balance = GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance(v40);
                  *(_DWORD *)(v5 + 292) = Balance;
                  *(float *)(v5 + 296) = (float)Balance;
                  return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(v5);
                }
              }
            }
          }
        }
        v28 = *(_QWORD *)(v5 + 56);
        if ( v28 != 0 )
        {
          v29 = *(_QWORD *)(v28 + 32);
          v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v30,
            v5,
            M_Method_GrahamVR_Scrap_GrahamVRScrapMachine__Start_b__38_0__,
            0);
          if ( v29 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v29, v30, 0);
            goto LABEL_42;
          }
        }
      }
    }
    if ( v7 >= *(unsigned int *)(v9 + 24) )
      break;
    v10 = *(_QWORD *)(v9 + 8 * v7 + 32);
    if ( v10 != 0 )
      v11 = *(_QWORD *)(v10 + 24);
    else
      v11 = 0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
    if ( (a1 & 1) != 0 )
    {
      v12 = *(_QWORD *)(v5 + 40);
      if ( v12 == 0 )
        goto LABEL_22;
      if ( v7 >= *(unsigned int *)(v12 + 24) )
        break;
      v13 = *(_QWORD *)(v12 + 8 * v7 + 32);
      if ( v13 == 0 )
        goto LABEL_22;
      v14 = *(_QWORD *)(v13 + 24);
      if ( v14 == 0 )
        goto LABEL_22;
      v15 = *(_QWORD *)(v14 + 32);
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v16,
        v8,
        M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0__Start_b__2__,
        0);
      if ( v15 == 0 )
        goto LABEL_22;
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v15, v16, 0);
    }
    v6 = *(_QWORD *)(v5 + 40);
    ++v7;
    if ( v6 == 0 )
      goto LABEL_22;
  }
LABEL_57:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0___ctor(v43);
}


// ===== GrahamVRScrapMachine.<> :: public void .ctor()
// RVA 0x309C39C-0x309C3A4
void GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapMachine.<> :: public void .ctor()
// RVA 0x309C3A4-0x309C3AC
void GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Draw()
// RVA 0x309C50C-0x309CF10
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  _QWORD *v32; // x24
  __int64 v34; // x9
  __int64 v35; // x8
  int v36; // w10
  unsigned __int64 v37; // x20
  unsigned __int64 v38; // x9
  __int64 v39; // x9
  int v40; // w10
  __int64 v41; // x0
  __int64 v42; // x9
  __int64 v43; // x11
  int v44; // w20
  int v45; // w8
  int v46; // w9
  __int64 v48; // x20
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x22
  int v54; // w8
  int v55; // w23
  __int64 v56; // x26
  float v57; // s13
  float v58; // s14
  float v59; // s12
  float v60; // s15
  int v61; // w27
  int v62; // w28
  __int64 v63; // x20
  long double v64; // q0
  long double v65; // q1
  long double v66; // q2
  long double v67; // q3
  __int64 v68; // x0
  float v69; // s9
  float v70; // s10
  float v71; // s8
  float v72; // s11
  __int64 v73; // x20
  __int64 v74; // x0
  __int64 v75; // x20
  float *v76; // x8
  _DWORD *v77; // x8
  float v78; // s0
  float *v79; // x8
  float *v80; // x8
  __int64 v81; // x0
  int Balance; // w0
  __int64 v83; // x8
  int v88; // w23
  unsigned int v89; // w29
  unsigned int v91; // w9
  __int64 v92; // x0
  __int64 v93; // x27
  int v94; // w0
  __int64 v95; // x8
  __int64 v96; // x21
  __int64 v97; // x0
  __int64 v98; // x28
  __int64 v99; // x8
  __int64 v100; // x21
  int v101; // w25
  __int64 v102; // x22
  __int64 v103; // x0
  __int64 v104; // x0
  _QWORD *v105; // x26
  __int64 v106; // x22
  char v107; // w0
  long double v108; // q0
  long double v109; // q1
  long double v110; // q2
  long double v111; // q3
  __int64 v112; // x0
  __int64 v114; // x22
  __int64 v115; // x0
  __int64 v116; // x22
  __int64 v117; // x22
  __int64 v118; // x0
  __int64 v119; // x0
  long double v120; // q0
  long double v121; // q1
  __int64 v122; // x0
  __int64 v123; // x9
  __int64 v124; // x10
  __int64 v125; // x11
  __int64 v126; // x12
  __int64 v127; // x21
  unsigned int *v128; // x8
  unsigned int *v129; // x9
  unsigned __int32 *v130; // x10
  unsigned __int32 *v131; // x11
  _DWORD *v132; // x12
  float32x4_t v133; // q0
  unsigned __int32 v134; // s3
  unsigned int v135; // s1
  unsigned int v136; // s2
  __int64 v137; // x8
  float32x4_t v138; // q2
  __int64 v139; // x8
  float v140; // s0
  __int64 v141; // x8
  int v142; // s0
  __int64 v143; // x20
  __int64 v144; // x20
  __int64 v145; // x21
  __int64 v146; // x0
  __int64 v147; // x0
  __int64 v148; // x20
  __int64 v149; // x8
  __int64 v150; // x20
  __int64 v151; // x20
  int v152; // w21
  int Pages; // w0
  __int64 v155; // x0
  float32x4_t v156; // [xsp+50h] [xbp+50h]
  int v157; // [xsp+9Ch] [xbp+9Ch]

  if ( (unk_6E350C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine_Category_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PAGE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CATEGORY__);
    unk_6E350C2 = 1;
  }
  v34 = *(_QWORD *)(a1 + 336);
  HIDWORD(a32) = 0;
  if ( v34 == 0 )
    goto LABEL_137;
  v35 = *(_QWORD *)(a1 + 32);
  v36 = *(_DWORD *)(v34 + 28) + 1;
  *(_DWORD *)(v34 + 24) = 0;
  *(_DWORD *)(v34 + 28) = v36;
  if ( v35 == 0 )
    goto LABEL_137;
  v32 = &M_UnityEngine_Object_TypeInfo;
  v37 = 0;
  do
  {
    v38 = *(unsigned int *)(v35 + 24);
    if ( (__int64)v37 >= (int)v38 )
    {
      v44 = *(_DWORD *)(a1 + 284);
      v45 = GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(a1) - 1;
      v46 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      if ( v44 < v45 )
        v45 = v44;
      _NF = v44 < 0;
      v48 = *(_QWORD *)(a1 + 80);
      if ( _NF )
        v45 = 0;
      *(_DWORD *)(a1 + 284) = v45;
      if ( v46 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v48, 0) & 1) != 0 )
      {
        v49 = *(_QWORD *)(a1 + 80);
        a31 = *(_DWORD *)(a1 + 280);
        a29 = M_GrahamVR_Scrap_GrahamVRScrapMachine_Category_TypeInfo;
        a30 = -1;
        v50 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a29, 0);
        if ( v50 == 0 )
          goto LABEL_137;
        v51 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v50, 0);
        v52 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_CATEGORY__,
                v51,
                0);
        if ( v49 == 0 )
          goto LABEL_137;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v49 + 1368LL))(
          v49,
          v52,
          *(_QWORD *)(*(_QWORD *)v49 + 1376LL));
      }
      v53 = *(_QWORD *)(a1 + 48);
      HIDWORD(a32) = 0;
      if ( v53 == 0 )
        goto LABEL_137;
      v54 = *(_DWORD *)(v53 + 24);
      if ( v54 < 1 )
      {
LABEL_62:
        v81 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
          v81 = ((__int64 (*)(void))unk_2D83AB4)();
        Balance = GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance(v81);
        v83 = *(_QWORD *)(a1 + 40);
        if ( v83 == 0 )
          goto LABEL_137;
        __asm { FMOV            V0.4S, #1.0 }
        v88 = Balance;
        v89 = 0;
        v156 = _Q0;
        __asm { FMOV            V11.2S, #1.0 }
        while ( 1 )
        {
          v91 = *(_DWORD *)(v83 + 24);
          if ( (int)v89 >= (int)v91 )
            goto LABEL_138;
          if ( v89 >= v91 )
            break;
          v92 = *(_QWORD *)(a1 + 336);
          if ( v92 == 0 )
            goto LABEL_137;
          v93 = *(_QWORD *)(v83 + 8LL * (int)v89 + 32);
          v94 = (signed int)(v89 + *(_DWORD *)(a1 + 284) * v91) >= *(_DWORD *)(v92 + 24)
              ? -1
              : ((__int64 (*)(void))System_Collections_Generic_List_int___get_Item)();
          if ( v93 == 0 )
            goto LABEL_137;
          v95 = *v32;
          v96 = *(_QWORD *)(v93 + 16);
          *(_DWORD *)(v93 + 56) = v94;
          if ( *(_DWORD *)(v95 + 228) == 0 )
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v95);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v96, 0) & 1) != 0 )
          {
            v97 = *(_QWORD *)(v93 + 16);
            if ( v97 == 0 )
              goto LABEL_137;
            ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
              v97,
              *(_DWORD *)(v93 + 56) >= 0,
              0);
          }
          v98 = *(unsigned int *)(v93 + 56);
          if ( (v98 & 0x80000000) == 0 )
          {
            v99 = *(_QWORD *)(a1 + 32);
            if ( v99 == 0 )
              goto LABEL_137;
            if ( (unsigned int)v98 >= *(_DWORD *)(v99 + 24) )
              break;
            v100 = *(_QWORD *)(v99 + 8 * v98 + 32);
            if ( v100 == 0 )
              goto LABEL_137;
            v101 = *(_DWORD *)(a1 + 288);
            v102 = *(_QWORD *)(v93 + 32);
            v157 = *(_DWORD *)(v100 + 36);
            if ( *(_DWORD *)(*v32 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v102, 0) & 1) != 0 )
            {
              v103 = *(_QWORD *)(v93 + 32);
              if ( v103 == 0 )
                goto LABEL_137;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(
                v103,
                *(_QWORD *)(v100 + 40),
                0);
              v104 = *v32;
              v105 = v32;
              v106 = *(_QWORD *)(v93 + 32);
              v32 = *(_QWORD **)(v100 + 40);
              if ( *(_DWORD *)(v104 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v107 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0);
              if ( v106 == 0 )
                goto LABEL_137;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v106, v107 & 1, 0);
              v112 = *(_QWORD *)(v93 + 32);
              if ( v112 == 0 )
                goto LABEL_137;
              LODWORD(v108) = 1.0;
              LODWORD(v109) = 1.0;
              LODWORD(v110) = 1.0;
              v32 = v105;
              if ( (_DWORD)v98 != v101 && v88 < v157 )
                *(float *)&v111 = 0.45;
              else
                *(float *)&v111 = 1.0;
              (*(void (__fastcall **)(long double, long double, long double, long double))(*(_QWORD *)v112 + 680LL))(
                v108,
                v109,
                v110,
                v111);
            }
            v114 = *(_QWORD *)(v93 + 40);
            if ( *(_DWORD *)(*v32 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v114, 0) & 1) != 0 )
            {
              v115 = *(_QWORD *)(v93 + 40);
              if ( v115 == 0 )
                goto LABEL_137;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v115 + 1368LL))(
                v115,
                *(_QWORD *)(v100 + 16),
                *(_QWORD *)(*(_QWORD *)v115 + 1376LL));
            }
            v116 = *(_QWORD *)(v93 + 48);
            if ( *(_DWORD *)(*v32 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v116, 0) & 1) != 0 )
            {
              v117 = *(_QWORD *)(v93 + 48);
              v118 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                       v100 + 36,
                       StringLiteral_N0,
                       0);
              v119 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                       StringLiteral___53,
                       v118,
                       StringLiteral___55,
                       0);
              if ( v117 == 0 )
                goto LABEL_137;
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v117 + 1368LL))(
                v117,
                v119,
                *(_QWORD *)(*(_QWORD *)v117 + 1376LL));
              v122 = *(_QWORD *)(v93 + 48);
              if ( v122 == 0 )
                goto LABEL_137;
              v123 = 200;
              if ( v88 >= v157 )
                v123 = 184;
              v124 = 204;
              if ( v88 >= v157 )
                v124 = 188;
              v125 = 208;
              if ( v88 >= v157 )
                v125 = 192;
              v126 = 212;
              if ( v88 >= v157 )
                v126 = 196;
              LODWORD(v120) = *(_DWORD *)(a1 + v123);
              LODWORD(v121) = *(_DWORD *)(a1 + v124);
              (*(void (__fastcall **)(long double, long double, float, float))(*(_QWORD *)v122 + 680LL))(
                v120,
                v121,
                *(float *)(a1 + v125),
                *(float *)(a1 + v126));
            }
            v127 = *(_QWORD *)(v93 + 24);
            if ( *(_DWORD *)(*v32 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v127, 0) & 1) != 0 )
            {
              v128 = (unsigned int *)(a1 + 180);
              v129 = (unsigned int *)(a1 + 176);
              v130 = (unsigned __int32 *)(a1 + 172);
              v131 = (unsigned __int32 *)(a1 + 168);
              if ( (_DWORD)v98 != v101 )
              {
                v128 = (unsigned int *)(a1 + 164);
                if ( v88 >= v157 )
                  v128 = (unsigned int *)(a1 + 148);
                v129 = (unsigned int *)(a1 + 160);
                if ( v88 >= v157 )
                  v129 = (unsigned int *)(a1 + 144);
                v130 = (unsigned __int32 *)(a1 + 156);
                if ( v88 >= v157 )
                  v130 = (unsigned __int32 *)(a1 + 140);
                v131 = (unsigned __int32 *)(a1 + 152);
                if ( v88 >= v157 )
                  v131 = (unsigned __int32 *)(a1 + 136);
              }
              v132 = *(_DWORD **)(v93 + 24);
              if ( v132 == nullptr )
                goto LABEL_137;
              v133.n128_u32[0] = *v131;
              v134 = *v130;
              v135 = *v128;
              v136 = *v129;
              v132[14] = *v131;
              v132[15] = v134;
              v132[16] = v136;
              v132[17] = v135;
              v137 = *(_QWORD *)(v93 + 24);
              if ( v137 == 0 )
                goto LABEL_137;
              v133.n128_u32[1] = v134;
              v133.n128_u64[1] = __PAIR64__(v135, v136);
              v138.n128_u64[0] = 0x3F0000003F000000LL;
              v138.n128_u64[1] = 0x3F0000003F000000LL;
              *(float32x4_t *)(v137 + 72) = vaddq_f32(v133, vmulq_f32(vsubq_f32(v156, v133), v138));
              v139 = *(_QWORD *)(v93 + 24);
              if ( v139 == 0 )
                goto LABEL_137;
              *(_QWORD *)(v139 + 88) = _D11;
              v140 = (_DWORD)v98 == v101 ? 0.2 : 0.0;
              *(_DWORD *)(v139 + 96) = 1065353216;
              *(float *)(v139 + 100) = v140;
              v141 = *(_QWORD *)(v93 + 24);
              if ( v141 == 0 )
                goto LABEL_137;
              *(_QWORD *)(v141 + 104) = _D11;
              v142 = dword_112FEF8[(_DWORD)v98 == v101];
              *(_DWORD *)(v141 + 112) = 1065353216;
              *(_DWORD *)(v141 + 116) = v142;
            }
          }
          v83 = *(_QWORD *)(a1 + 40);
          ++v89;
          if ( v83 == 0 )
            goto LABEL_137;
        }
      }
      else
      {
        v55 = 0;
        while ( v55 < (unsigned int)v54 )
        {
          v56 = *(_QWORD *)(v53 + 8LL * v55 + 32);
          if ( v56 == 0 )
            goto LABEL_137;
          v57 = *(float *)(a1 + 120);
          v58 = *(float *)(a1 + 124);
          v60 = *(float *)(a1 + 128);
          v59 = *(float *)(a1 + 132);
          v61 = *(_DWORD *)(v56 + 16);
          v62 = *(_DWORD *)(a1 + 280);
          v63 = *(_QWORD *)(v56 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v63, 0) & 1) != 0 )
          {
            *(float *)&v67 = v59;
            *(float *)&v66 = v60;
            *(float *)&v65 = v58;
            *(float *)&v64 = v57;
            if ( v61 != v62 )
            {
              LODWORD(v67) = 1.0;
              LODWORD(v66) = 1.0;
              LODWORD(v65) = 1.0;
              LODWORD(v64) = 1.0;
            }
            v68 = *(_QWORD *)(v56 + 32);
            if ( v68 == 0 )
              goto LABEL_137;
            (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v68 + 680LL))(
              v68,
              *(_QWORD *)(*(_QWORD *)v68 + 688LL),
              v64,
              v65,
              v66,
              v67);
          }
          if ( v61 == v62 )
          {
            v69 = v60;
            v70 = v58;
            v71 = 0.18;
            v72 = v57;
          }
          else
          {
            v71 = 0.0;
            v69 = 1.0;
            v70 = 1.0;
            v72 = 1.0;
          }
          v73 = *(_QWORD *)(v56 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v73, 0) & 1) != 0 )
          {
            v74 = *(_QWORD *)(v56 + 40);
            if ( v74 == 0 )
              goto LABEL_137;
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v74 + 680LL))(
              v74,
              *(_QWORD *)(*(_QWORD *)v74 + 688LL),
              v72,
              v70,
              v69,
              v71);
          }
          v75 = *(_QWORD *)(v56 + 24);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v75, 0) & 1) != 0 )
          {
            v76 = *(float **)(v56 + 24);
            if ( v76 == nullptr )
              goto LABEL_137;
            v76[22] = v72;
            v76[23] = v70;
            v76[24] = v69;
            v76[25] = v71;
            v77 = *(_DWORD **)(v56 + 24);
            if ( v61 == v62 )
            {
              if ( v77 == nullptr )
                goto LABEL_137;
              v78 = v59;
              *((float *)v77 + 26) = v57;
              *((float *)v77 + 27) = v58;
              *((float *)v77 + 28) = v60;
              v77[29] = 1048911544;
              v79 = *(float **)(v56 + 24);
              if ( v79 == nullptr )
                goto LABEL_137;
            }
            else
            {
              if ( v77 == nullptr )
                goto LABEL_137;
              *(_OWORD *)(v77 + 26) = unk_1134780;
              v79 = *(float **)(v56 + 24);
              if ( v79 == nullptr )
                goto LABEL_137;
              v59 = 0.75;
              v57 = 1.0;
              v58 = 1.0;
              v60 = 1.0;
              v78 = 1.0;
            }
            v79[14] = v57;
            v79[15] = v58;
            v79[16] = v60;
            v79[17] = v59;
            v80 = *(float **)(v56 + 24);
            if ( v80 == nullptr )
              goto LABEL_137;
            v80[18] = v57;
            v80[19] = v58;
            v80[20] = v60;
            v80[21] = v78;
          }
          v54 = *(_DWORD *)(v53 + 24);
          HIDWORD(a32) = ++v55;
          if ( v55 >= v54 )
            goto LABEL_62;
        }
      }
LABEL_154:
      v155 = ((__int64 (*)(void))unk_2D83BE8)();
      return GrahamVR_Scrap_GrahamVRScrapMachine__OnDestroy(v155);
    }
    if ( v37 >= v38 )
      goto LABEL_154;
    v39 = *(_QWORD *)(v35 + 8 * v37 + 32);
    if ( v39 != 0 )
    {
      v40 = *(_DWORD *)(a1 + 280);
      if ( v40 == 0 || *(_DWORD *)(v39 + 32) == v40 )
      {
        v41 = *(_QWORD *)(a1 + 336);
        if ( v41 == 0 )
          goto LABEL_137;
        v42 = *(_QWORD *)(v41 + 16);
        ++*(_DWORD *)(v41 + 28);
        if ( v42 == 0 )
          goto LABEL_137;
        v43 = *(int *)(v41 + 24);
        if ( (unsigned int)v43 >= *(_DWORD *)(v42 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
          v35 = *(_QWORD *)(a1 + 32);
        }
        else
        {
          *(_DWORD *)(v41 + 24) = v43 + 1;
          *(_DWORD *)(v42 + 4 * v43 + 32) = v37;
        }
      }
    }
    ++v37;
  }
  while ( v35 != 0 );
  do
  {
    while ( 1 )
    {
LABEL_137:
      while ( 1 )
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_138:
        v143 = *(_QWORD *)(a1 + 88);
        if ( *(_DWORD *)(*v32 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v143, 0) & 1) == 0 )
          break;
        v144 = *(_QWORD *)(a1 + 88);
        HIDWORD(a32) = *(_DWORD *)(a1 + 284) + 1;
        v145 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a32 + 4, 0);
        HIDWORD(a32) = GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(a1);
        v146 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a32 + 4, 0);
        v147 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                 StringLiteral_PAGE_,
                 v145,
                 StringLiteral___45,
                 v146,
                 0);
        if ( v144 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v144 + 1368LL))(
            v144,
            v147,
            *(_QWORD *)(*(_QWORD *)v144 + 1376LL));
          break;
        }
      }
      v148 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v148, 0) & 1) == 0 )
        break;
      v149 = *(_QWORD *)(a1 + 56);
      if ( v149 != 0 )
      {
        *(_BYTE *)(v149 + 216) = *(_DWORD *)(a1 + 284) > 0;
        break;
      }
    }
    v150 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v150, 0) & 1) == 0 )
      return GrahamVR_Scrap_GrahamVRScrapMachine__DrawPurchase(a1);
    v151 = *(_QWORD *)(a1 + 64);
    v152 = *(_DWORD *)(a1 + 284);
    Pages = GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(a1);
  }
  while ( v151 == 0 );
  *(_BYTE *)(v151 + 216) = v152 < Pages - 1;
  return GrahamVR_Scrap_GrahamVRScrapMachine__DrawPurchase(a1);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void OnDestroy()
// RVA 0x309CF10-0x309CFB0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E350BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Draw__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350BF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Scrap_GrahamVRScrapMachine_Draw__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Scrap_GrahamVRScrapWallet__remove_Changed(v2);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private int get_Pages()
// RVA 0x309D088-0x309D148
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // w19
  __int64 v5; // x20
  int v6; // w8
  float v7; // s0
  int v8; // w8
  float v9; // s0
  __int64 v11; // x0

  if ( (unk_6E350C0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    unk_6E350C0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 != 0 && (v3 = *(_QWORD *)(a1 + 40)) != 0 )
  {
    v4 = *(_DWORD *)(v2 + 24);
    v5 = *(_QWORD *)(v3 + 24);
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (int)v5 <= 1 )
      v6 = 1;
    else
      v6 = v5;
    v7 = (float)v4 / (float)v6;
    v8 = vcvtps_s32_f32(v7);
    v9 = ceilf(v7);
    if ( v8 <= 1 )
      v8 = 1;
    if ( v9 == INFINITY )
      return 1;
    else
      return (unsigned int)v8;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRScrapMachine__SetCategory(v11);
  }
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void SetCategory(GrahamVRScrapMachine.Category c)
// RVA 0x309D148-0x309D154
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__SetCategory(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  *(_DWORD *)(a1 + 280) = a2;
  *(_DWORD *)(a1 + 284) = 0;
  return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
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
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Turn(int d)
// RVA 0x309D154-0x309D280
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Turn(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  int v34; // w21
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  int v42; // w9
  int v43; // w8
  __int64 v44; // x0
  __int64 *v45; // x8
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 v48; // x0

  if ( (unk_6E350C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Turn_b__43_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo);
    unk_6E350C1 = 1;
  }
  v34 = *(_DWORD *)(a1 + 284);
  v42 = GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(a1) - 1;
  if ( v34 + a2 < v42 )
    v42 = v34 + a2;
  if ( v34 + a2 >= 0 )
    v43 = v42;
  else
    v43 = 0;
  if ( v43 == *(_DWORD *)(a1 + 284) )
  {
    v44 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v44 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
    }
    v45 = *(__int64 **)(v44 + 184);
    v46 = v45[1];
    if ( v46 == 0 )
    {
      if ( *(_DWORD *)(v44 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v45 = *(__int64 **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
      }
      v47 = *v45;
      v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v46,
        v47,
        M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Turn_b__43_0__,
        0);
      v48 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
      *(_QWORD *)(v48 + 8) = v46;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 8, v46);
    }
    return GrahamVR_Scrap_GrahamVRScrapMachine__Sound(a1, v46);
  }
  else
  {
    *(_DWORD *)(a1 + 284) = v43;
    return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
             a1,
             v35,
             v36,
             v37,
             v38,
             v39,
             v40,
             v41,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32);
  }
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
// RVA 0x309D280-0x309D320
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Sound(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x0

  if ( (unk_6E350C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350C7 = 1;
  }
  v4 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    if ( v5 == 0 )
      goto LABEL_11;
  }
  else
  {
    v5 = a1;
  }
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
  if ( v6 != 0 )
  {
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    GrahamVR_Networking_GrahamVRIAPSounds__Play(a2, v7, v8, v9);
    return;
  }
LABEL_11:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Scrap_GrahamVRScrapMachine__Pick(v10);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Pick(int slot)
// RVA 0x309D320-0x309D38C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Pick(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  __int64 v32; // x8
  __int64 v33; // x8
  int v34; // w8
  int v35; // w9
  __int64 v36; // x19
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x0

  v32 = *(_QWORD *)(result + 40);
  if ( v32 != 0 )
  {
    if ( *(_DWORD *)(v32 + 24) <= a2 )
    {
LABEL_10:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Scrap_GrahamVRScrapMachine__Redraw(v44);
    }
    v33 = *(_QWORD *)(v32 + 8LL * (int)a2 + 32);
    if ( v33 != 0 )
    {
      v34 = *(_DWORD *)(v33 + 56);
      if ( (v34 & 0x80000000) == 0 )
      {
        v35 = *(_DWORD *)(result + 288);
        v36 = result;
        *(_QWORD *)(result + 312) = 0;
        if ( v35 == v34 )
          v34 = -1;
        *(_DWORD *)(result + 288) = v34;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result + 312, 0);
        return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
                 v36,
                 v37,
                 v38,
                 v39,
                 v40,
                 v41,
                 v42,
                 v43,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14,
                 a15,
                 a16,
                 a17,
                 a18,
                 a19,
                 a20,
                 a21,
                 a22,
                 a23,
                 a24,
                 a25,
                 a26,
                 a27,
                 a28,
                 a29,
                 a30,
                 a31,
                 a32);
      }
      return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_10;
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: public void Redraw()
// RVA 0x309D38C-0x309D390
// attributes: thunk
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Redraw(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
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
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void DrawPurchase()
// RVA 0x309D390-0x309D674
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__DrawPurchase(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x1
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x0

  if ( (unk_6E350C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PURCHASE__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PURCHASE__NONE);
    unk_6E350C3 = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 312) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 304) )
    {
      v5 = *(_QWORD *)(a1 + 96);
      if ( v5 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 1368LL))(
          v5,
          *(_QWORD *)(a1 + 312),
          *(_QWORD *)(*(_QWORD *)v5 + 1376LL));
        v5 = *(_QWORD *)(a1 + 96);
        if ( v5 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
                   v5,
                   *(_QWORD *)(*(_QWORD *)v5 + 688LL),
                   *(float *)(a1 + 320),
                   *(float *)(a1 + 324),
                   *(float *)(a1 + 328),
                   *(float *)(a1 + 332));
      }
      goto LABEL_30;
    }
    *(_QWORD *)(a1 + 312) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 312, 0);
    v5 = *(_QWORD *)(a1 + 96);
    if ( v5 != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
             v5,
             *(_QWORD *)(*(_QWORD *)v5 + 688LL),
             1.0,
             1.0,
             1.0,
             1.0);
      v6 = *(_QWORD *)(a1 + 96);
      if ( (*(_DWORD *)(a1 + 288) & 0x80000000) != 0 )
      {
        v4 = StringLiteral_PURCHASE__NONE;
        if ( v6 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
                   v6,
                   v4,
                   *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
      }
      else
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
        if ( v5 != 0 )
        {
          v7 = v5;
          if ( *(_DWORD *)(v5 + 24) == 0 )
            goto LABEL_31;
          *(_QWORD *)(v5 + 32) = StringLiteral_PURCHASE__;
          v5 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 32);
          v8 = *(_QWORD *)(a1 + 32);
          if ( v8 != 0 )
          {
            v9 = *(int *)(a1 + 288);
            if ( (unsigned int)v9 < *(_DWORD *)(v8 + 24) )
            {
              v10 = *(_QWORD *)(v8 + 8 * v9 + 32);
              if ( v10 == 0 )
                goto LABEL_30;
              v5 = *(_QWORD *)(v10 + 16);
              if ( v5 == 0 )
                goto LABEL_30;
              v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v5, 0);
              if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_31;
              *(_QWORD *)(v7 + 40) = v5;
              v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 40, v5);
              if ( *(_DWORD *)(v7 + 24) <= 2u )
                goto LABEL_31;
              *(_QWORD *)(v7 + 48) = StringLiteral____9;
              v5 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v7 + 48);
              v11 = *(_QWORD *)(a1 + 32);
              if ( v11 == 0 )
                goto LABEL_30;
              v12 = *(int *)(a1 + 288);
              if ( (unsigned int)v12 < *(_DWORD *)(v11 + 24) )
              {
                v13 = *(_QWORD *)(v11 + 8 * v12 + 32);
                if ( v13 == 0 )
                  goto LABEL_30;
                v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                       v13 + 36,
                       StringLiteral_N0,
                       0);
                if ( (*(_DWORD *)(v7 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_31;
                *(_QWORD *)(v7 + 56) = v5;
                v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 56, v5);
                if ( *(_DWORD *)(v7 + 24) <= 4u )
                  goto LABEL_31;
                *(_QWORD *)(v7 + 64) = StringLiteral___55;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 64);
                v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v7, 0);
                v4 = v5;
                if ( v6 == 0 )
                  goto LABEL_30;
                return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
                         v6,
                         v4,
                         *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
              }
            }
LABEL_31:
            v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
            return GrahamVR_Scrap_GrahamVRScrapMachine__Say(v14);
          }
        }
      }
    }
LABEL_30:
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v5, v4);
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Say(string s, Color c, float seconds)
// RVA 0x309D674-0x309D6E0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Say(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  *(_QWORD *)(a1 + 312) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 312);
  *(float *)(a1 + 320) = a3;
  *(float *)(a1 + 324) = a4;
  *(float *)(a1 + 328) = a5;
  *(float *)(a1 + 332) = a6;
  *(float *)(a1 + 304) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + a7;
  return GrahamVR_Scrap_GrahamVRScrapMachine__DrawPurchase(a1);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Purchase()
// RVA 0x309D6E0-0x309DA44
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Purchase(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  float v17; // s0
  __int64 v18; // x1
  __int64 v19; // x8
  __int64 v20; // x19
  unsigned int v21; // w21
  __int64 v22; // x22
  __int64 v23; // x0

  if ( (unk_6E350C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0__Purchase_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PICK_AN_ITEM_FIRST);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VENDING___);
    unk_6E350C4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 == 0 )
    goto LABEL_33;
  *(_QWORD *)(v2 + 16) = a1;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
  v4 = *(unsigned int *)(a1 + 288);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 != 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(v5 + 24) )
      {
LABEL_34:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
        GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0___ctor(v23);
        return;
      }
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v5 + 8 * v4 + 32);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
      if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 300) )
        goto LABEL_15;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E35157 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
        unk_6E35157 = 1;
      }
      v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
      }
      if ( *(_BYTE *)(*(_QWORD *)(v6 + 184) + 8LL) != 0 )
      {
LABEL_15:
        v7 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v7 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
        }
        v8 = *(__int64 **)(v7 + 184);
        v9 = v8[3];
        if ( v9 == 0 )
        {
          if ( *(_DWORD *)(v7 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v8 = *(__int64 **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
          }
          v10 = *v8;
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
            v9,
            v10,
            M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_1__,
            0);
          v11 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
          *(_QWORD *)(v11 + 24) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 24, v9);
        }
        GrahamVR_Scrap_GrahamVRScrapMachine__Sound(a1, v9);
        return;
      }
      v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v18 = StringLiteral_VENDING___;
      *(float *)(a1 + 300) = v17 + *(float *)(a1 + 260);
      v3 = GrahamVR_Scrap_GrahamVRScrapMachine__Say(a1, v18, 1.0, 1.0, 1.0, 1.0, 10.0);
      v19 = *(_QWORD *)(v2 + 32);
      *(_DWORD *)(v2 + 24) = *(_DWORD *)(a1 + 288);
      if ( v19 != 0 )
      {
        v20 = *(_QWORD *)(v19 + 24);
        v21 = *(_DWORD *)(v19 + 36);
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__string__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
          v22,
          v2,
          M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0__Purchase_b__2__,
          0);
        if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Scrap_GrahamVRScrapWallet__Buy(v20, v21, v22);
        return;
      }
    }
LABEL_33:
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    goto LABEL_34;
  }
  v12 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
  }
  v13 = *(__int64 **)(v12 + 184);
  v14 = v13[2];
  if ( v14 == 0 )
  {
    if ( *(_DWORD *)(v12 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = *(__int64 **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
    }
    v15 = *v13;
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v14,
      v15,
      M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_0__,
      0);
    v16 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
    *(_QWORD *)(v16 + 16) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 16, v14);
  }
  GrahamVR_Scrap_GrahamVRScrapMachine__Sound(a1, v14);
  GrahamVR_Scrap_GrahamVRScrapMachine__Say(
    a1,
    StringLiteral_PICK_AN_ITEM_FIRST,
    *(float *)(a1 + 232),
    *(float *)(a1 + 236),
    *(float *)(a1 + 240),
    *(float *)(a1 + 244),
    2.0);
}


// ===== GrahamVRScrapMachine.<> :: public void .ctor()
// RVA 0x309DA44-0x309DA4C
void GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private IEnumerator Dispense(GrahamVRScrapMachine.Offer o)
// RVA 0x309DDC4-0x309DE4C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Dispense(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E350C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50_TypeInfo);
    unk_6E350C5 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVRScrapMachine.<Dispense> :: public void .ctor(int <>1__state)
// RVA 0x309DE4C-0x309DE74
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void Update()
// RVA 0x309DE74-0x309E438
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Update(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11)
{
  __int64 v11; // x0
  int Balance; // w0
  int *v13; // x20
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float v17; // s11
  float v18; // s12
  float v19; // s1
  float v20; // s0
  int v21; // w8
  float v22; // s0
  float v23; // s9
  double v24; // d8
  __int64 v25; // x0
  double v26; // d0
  double v27; // d0
  double v28; // d1
  double v29; // d1
  int v30; // w24
  __int64 v31; // x25
  __int64 v32; // x8
  unsigned __int64 v33; // x26
  int32x2_t v34; // d8
  __int64 v35; // x22
  __int64 v36; // x8
  double v37; // d0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x20
  unsigned __int64 v41; // x24
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x24
  __int64 v45; // x8
  unsigned __int64 v46; // x25
  __int64 v47; // x21
  float v48; // s8
  float v49; // s1
  float v50; // s9
  float v51; // s2
  float v52; // s10
  float *v53; // x8
  float v54; // s11
  float v55; // s12
  float v56; // s14
  float v57; // s0
  float v58; // s2
  bool v59; // nf
  float v60; // s0
  float v61; // s0
  __int64 v62; // x20
  __int64 v63; // x8
  unsigned __int64 v64; // x21
  __int64 v65; // x25
  __int64 v66; // x19
  float v67; // s11
  float v68; // s2
  float v69; // s0
  float v70; // s1
  float v71; // s0
  __int64 v72; // x19
  float v73; // s0
  float v74; // s0
  __int64 v75; // x0

  if ( (unk_6E350C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    unk_6E350C6 = 1;
  }
  v11 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    v11 = ((__int64 (*)(void))unk_2D83AB4)();
  Balance = GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance(v11);
  v13 = (int *)(a1 + 292);
  if ( *(_DWORD *)(a1 + 292) == Balance )
    goto LABEL_45;
  v14 = (float)Balance;
  v15 = *(float *)(a1 + 296);
  v16 = vabds_f32((float)Balance, v15);
  v17 = (float)Balance - v15;
  if ( (float)(v16 * 6.0) >= 20.0 )
    v18 = v16 * 6.0;
  else
    v18 = 20.0;
  v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * v18;
  v20 = -v19;
  v21 = byte_6E346A5[0];
  if ( v17 >= 0.0 )
    v20 = v19;
  v22 = v15 + v20;
  if ( v16 <= v19 )
    v23 = v14;
  else
    v23 = v22;
  *(float *)(a1 + 296) = v23;
  if ( v21 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = v23;
  v25 = ((__int64 (__fastcall *)(double *, double))modf)(&a11, v23);
  if ( v23 >= 0.0 )
  {
    if ( v26 == 0.5 )
    {
      v28 = 1.0;
      v27 = a11;
LABEL_23:
      v29 = v27 + v28;
      if ( ((__int64)v27 & 1) != 0 )
        v27 = v29;
      goto LABEL_28;
    }
    v27 = floor(v24 + 0.5);
  }
  else
  {
    if ( v26 == -0.5 )
    {
      v27 = a11;
      v28 = -1.0;
      goto LABEL_23;
    }
    v27 = ceil(v24 + -0.5);
  }
LABEL_28:
  if ( v27 == INFINITY )
    v30 = 0x80000000;
  else
    v30 = (int)v27;
  if ( v30 > *v13 )
  {
    v31 = *(_QWORD *)(a1 + 112);
    if ( v31 == 0 )
      goto LABEL_94;
    v32 = *(_QWORD *)(v31 + 24);
    if ( (int)v32 >= 1 )
    {
      v33 = 0;
      v34.n64_u64[0] = vdup_n_s32(0x3FA66666u).n64_u64[0];
      while ( v33 < (unsigned int)v32 )
      {
        v35 = *(_QWORD *)(v31 + 32 + 8 * v33);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0);
        if ( (v25 & 1) != 0 )
        {
          if ( unk_6E34639 == 0 )
          {
            v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E34639 = 1;
          }
          if ( v35 == 0 )
            goto LABEL_94;
          v36 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v37 = vmul_f32(*(float32x2_t *)(v36 + 12), v34).n64_f64[0];
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
                  v35,
                  0,
                  v37,
                  *((float *)&v37 + 1),
                  *(float *)(v36 + 20) * 1.3);
        }
        LODWORD(v32) = *(_DWORD *)(v31 + 24);
        if ( (__int64)++v33 >= (int)v32 )
          goto LABEL_44;
      }
      goto LABEL_93;
    }
  }
LABEL_44:
  *v13 = v30;
LABEL_45:
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(a1 + 292, StringLiteral_N0, 0);
  v38 = *(_QWORD *)(a1 + 104);
  if ( v38 == 0 )
    goto LABEL_94;
  v39 = *(_QWORD *)(v38 + 24);
  if ( (int)v39 >= 1 )
  {
    v40 = v25;
    v41 = 0;
    while ( v41 < (unsigned int)v39 )
    {
      v42 = *(_QWORD *)(v38 + 32 + 8 * v41);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0);
      if ( (v25 & 1) != 0 )
      {
        if ( v42 == 0 )
          goto LABEL_94;
        v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 1352LL))(
                v42,
                *(_QWORD *)(*(_QWORD *)v42 + 1360LL));
        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v43, v40, 0);
        if ( (v25 & 1) != 0 )
          v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v42 + 1368LL))(
                  v42,
                  v40,
                  *(_QWORD *)(*(_QWORD *)v42 + 1376LL));
      }
      LODWORD(v39) = *(_DWORD *)(v38 + 24);
      if ( (__int64)++v41 >= (int)v39 )
        goto LABEL_56;
    }
    goto LABEL_93;
  }
LABEL_56:
  v44 = *(_QWORD *)(a1 + 112);
  if ( v44 == 0 )
  {
LABEL_94:
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    GrahamVR_Scrap_GrahamVRScrapMachine___ctor(v75);
    return;
  }
  v45 = *(_QWORD *)(v44 + 24);
  if ( (int)v45 >= 1 )
  {
    v46 = 0;
    while ( v46 < (unsigned int)v45 )
    {
      v47 = *(_QWORD *)(v44 + 32 + 8 * v46);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0);
      if ( (v25 & 1) != 0 )
      {
        if ( v47 == 0 )
          goto LABEL_94;
        v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v47, 0);
        v50 = v49;
        v52 = v51;
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        v53 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v54 = v53[3];
        v55 = v53[4];
        v56 = v53[5];
        v57 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 8.0;
        if ( v57 <= 1.0 )
          v58 = v57;
        else
          v58 = 1.0;
        v59 = v57 < 0.0;
        v60 = 0.0;
        if ( !v59 )
          v60 = v58;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v47,
          0,
          v48 + (float)((float)(v54 - v48) * v60),
          v50 + (float)((float)(v55 - v50) * v60),
          v52 + (float)((float)(v56 - v52) * v60));
        v61 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0).n128_f32[0];
        ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          0.0,
          (float)(v61 * -30.0) * 0.017453);
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v47, 0);
      }
      LODWORD(v45) = *(_DWORD *)(v44 + 24);
      if ( (__int64)++v46 >= (int)v45 )
        goto LABEL_73;
    }
    goto LABEL_93;
  }
LABEL_73:
  if ( *(_QWORD *)(a1 + 312) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 304) )
  {
    v25 = GrahamVR_Scrap_GrahamVRScrapMachine__DrawPurchase(a1);
  }
  v62 = *(_QWORD *)(a1 + 40);
  if ( v62 == 0 )
    goto LABEL_94;
  v63 = *(_QWORD *)(v62 + 24);
  if ( (int)v63 >= 1 )
  {
    v64 = 0;
    while ( v64 < (unsigned int)v63 )
    {
      v65 = *(_QWORD *)(v62 + 32 + 8 * v64);
      if ( v65 != 0 )
      {
        v66 = *(_QWORD *)(v65 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0);
        if ( (v25 & 1) != 0 )
        {
          v67 = *(float *)(v65 + 60);
          v68 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 2.5;
          v69 = -v68;
          v25 = *(_QWORD *)(v65 + 24);
          v70 = vabds_f32(0.0, v67);
          if ( (float)(0.0 - v67) >= 0.0 )
            v69 = v68;
          v71 = v67 + v69;
          if ( v70 <= v68 )
            v71 = 0.0;
          *(float *)(v65 + 60) = v71;
          if ( v25 == 0 )
            goto LABEL_94;
          v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
          v73 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v74 = ((__n128 (__fastcall *)(float))sinf)(v73 * 60.0).n128_f32[0];
          v25 = ((__int64 (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                  0,
                  0.0,
                  0.0,
                  (float)(*(float *)(v65 + 60) * (float)(v74 * 2.5)) * 0.017453);
          if ( v72 == 0 )
            goto LABEL_94;
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v72, 0);
        }
      }
      LODWORD(v63) = *(_DWORD *)(v62 + 24);
      if ( (__int64)++v64 >= (int)v63 )
        return;
    }
LABEL_93:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
    goto LABEL_94;
  }
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: public void .ctor()
// RVA 0x309E438-0x309E620
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___ctor(__int64 a1)
{
  __int64 v7; // x0
  __int64 v8; // x20

  if ( (unk_6E350C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine_Offer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine_Slot___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TMP_Text___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine_Tab___TypeInfo);
    unk_6E350C8 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_GrahamVR_Scrap_GrahamVRScrapMachine_Offer___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_GrahamVR_Scrap_GrahamVRScrapMachine_Slot___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_GrahamVR_Scrap_GrahamVRScrapMachine_Tab___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TMP_Text___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_UnityEngine_RectTransform___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  __asm { FMOV            V1.4S, #1.0 }
  v7 = M_System_Collections_Generic_List_int__TypeInfo;
  *(_OWORD *)(a1 + 136) = unk_1133640;
  *(_OWORD *)(a1 + 184) = unk_1133640;
  *(_OWORD *)(a1 + 152) = unk_1132C00;
  *(_OWORD *)(a1 + 200) = unk_1134E90;
  *(_OWORD *)(a1 + 120) = _Q1;
  *(_OWORD *)(a1 + 168) = _Q1;
  *(_OWORD *)(a1 + 216) = *(_OWORD *)&flt_1131A50[4];
  *(_OWORD *)(a1 + 232) = unk_11350F0;
  *(_QWORD *)(a1 + 256) = 0x3F99999A3E99999ALL;
  *(_DWORD *)(a1 + 288) = -1;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 336) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v8);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void <Start>b__38_0()
// RVA 0x309E620-0x309E628
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___Start_b__38_0(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  return GrahamVR_Scrap_GrahamVRScrapMachine__Turn(
           a1,
           -1,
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
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32);
}


// ===== GrahamVR.Scrap.GrahamVRScrapMachine :: private void <Start>b__38_1()
// RVA 0x309E628-0x309E630
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___Start_b__38_1(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  return GrahamVR_Scrap_GrahamVRScrapMachine__Turn(
           a1,
           1,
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
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32);
}


// ===== GrahamVRScrapMachine.Offer :: public void .ctor()
// RVA 0x309E630-0x309E638
void GrahamVR_Scrap_GrahamVRScrapMachine_Offer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapMachine.Slot :: public void .ctor()
// RVA 0x309E638-0x309E648
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine_Slot___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = -1;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapMachine.Tab :: public void .ctor()
// RVA 0x309E648-0x309E650
void GrahamVR_Scrap_GrahamVRScrapMachine_Tab___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapMachine.<> :: private static void .cctor()
// RVA 0x309E650-0x309E6B8
void GrahamVR_Scrap_GrahamVRScrapMachine___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E350C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo);
    unk_6E350C9 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRScrapMachine.<> :: public void .ctor()
// RVA 0x309E6B8-0x309E6C0
void GrahamVR_Scrap_GrahamVRScrapMachine___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapMachine.<> :: internal AudioSource <Turn>b__43_0(GrahamVRIAPSounds x)
// RVA 0x309E6C0-0x309E6D4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c___Turn_b__43_0(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_0(v11);
}


// ===== GrahamVRScrapMachine.<> :: internal AudioSource <Purchase>b__49_0(GrahamVRIAPSounds x)
// RVA 0x309E6D4-0x309E6E8
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_0(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_1(v11);
}


// ===== GrahamVRScrapMachine.<> :: internal AudioSource <Purchase>b__49_1(GrahamVRIAPSounds x)
// RVA 0x309E6E8-0x309E6FC
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_1(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_3(v11);
}


// ===== GrahamVRScrapMachine.<> :: internal AudioSource <Purchase>b__49_3(GrahamVRIAPSounds x)
// RVA 0x309E6FC-0x309E710
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_3(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_4(v11);
}


// ===== GrahamVRScrapMachine.<> :: internal AudioSource <Purchase>b__49_4(GrahamVRIAPSounds x)
// RVA 0x309E710-0x309E724
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c___Purchase_b__49_4(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 48);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0___Start_b__2(v11);
}


// ===== GrahamVRScrapMachine.<> :: internal void <Start>b__2()
// RVA 0x309E724-0x309E740
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_0___Start_b__2(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  __int64 v32; // x30
  __int64 v34; // x0

  if ( *(_QWORD *)(a1 + 24) != 0 )
    return GrahamVR_Scrap_GrahamVRScrapMachine__Pick(
             *(_QWORD *)(a1 + 24),
             *(_DWORD *)(a1 + 16),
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
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32);
  *(&a9 - 2) = v32;
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1___Start_b__3(v34);
}


// ===== GrahamVRScrapMachine.<> :: internal void <Start>b__3()
// RVA 0x309E740-0x309E764
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass38_1___Start_b__3(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        int a31,
        __int64 a32)
{
  __int64 v32; // x30
  __int64 v34; // x0
  __int64 v36; // x0

  v34 = *(_QWORD *)(a1 + 24);
  if ( v34 != 0 )
  {
    *(_QWORD *)(v34 + 280) = *(unsigned int *)(a1 + 16);
    return GrahamVR_Scrap_GrahamVRScrapMachine__Draw(
             v34,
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
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32);
  }
  else
  {
    *(&a9 - 2) = v32;
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0___Purchase_b__2(v36);
  }
}


// ===== GrahamVRScrapMachine.<> :: internal void <Purchase>b__2(bool bought, string error)
// RVA 0x309E764-0x309EC40
void __fastcall GrahamVR_Scrap_GrahamVRScrapMachine___c__DisplayClass49_0___Purchase_b__2(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x21
  __int64 Balance; // x0
  __int64 v15; // x21
  __int64 *v16; // x8
  __int64 v17; // x20
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // x0
  float *v25; // x8
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  int v29; // w9
  int v30; // w10
  __int64 v31; // x13
  __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x21
  float *v38; // x8
  __int64 v39; // x8
  __int64 v40; // x20
  unsigned int v41; // w21
  __int64 v42; // x0
  __int64 v43; // x8
  unsigned int v44; // w19
  __int64 v45; // x19
  __int64 v46; // x0

  if ( (unk_6E350CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ENJOY_YOUR_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MORE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MORE__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEED);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SCRAP);
    unk_6E350CA = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Balance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  if ( (Balance & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    if ( (a2 & 1) != 0 )
    {
      Balance = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        Balance = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
      }
      v16 = *(__int64 **)(Balance + 184);
      v17 = v16[5];
      if ( v17 == 0 )
      {
        if ( *(_DWORD *)(Balance + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v16 = *(__int64 **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
        }
        v18 = *v16;
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
          v17,
          v18,
          M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_4__,
          0);
        v19 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
        *(_QWORD *)(v19 + 40) = v17;
        Balance = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, v17);
      }
      if ( v15 != 0 )
      {
        GrahamVR_Scrap_GrahamVRScrapMachine__Sound(v15, v17);
        v20 = *(_QWORD *)(a1 + 32);
        if ( v20 != 0 )
        {
          Balance = *(_QWORD *)(a1 + 16);
          if ( Balance != 0 )
          {
            v21 = *(_QWORD *)(v20 + 16);
            Balance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(Balance, 0);
            if ( Balance != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Balance, 0);
              a9 = 0;
              a10 = 0;
              ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
                &a9,
                M_Method_System_Nullable_Vector3___ctor__);
              GrahamVR_GrahamVRPurchaseNotice__Success(v21, a9, a10);
              v22 = *(_QWORD *)(a1 + 32);
              if ( v22 != 0 )
              {
                Balance = *(_QWORD *)(v22 + 16);
                if ( Balance != 0 )
                {
                  v23 = *(_QWORD *)(a1 + 16);
                  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(Balance, 0);
                  Balance = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                              StringLiteral_ENJOY_YOUR_,
                              v24,
                              StringLiteral___31,
                              0);
                  v25 = *(float **)(a1 + 16);
                  if ( v25 != nullptr && v23 != 0 )
                  {
                    Balance = GrahamVR_Scrap_GrahamVRScrapMachine__Say(
                                v23,
                                Balance,
                                v25[54],
                                v25[55],
                                v25[56],
                                v25[57],
                                2.5);
                    v26 = *(_QWORD *)(a1 + 16);
                    if ( v26 != 0 )
                    {
                      v27 = GrahamVR_Scrap_GrahamVRScrapMachine__Dispense(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                        v26,
                        v27,
                        0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_53;
    }
    if ( v15 == 0 )
      goto LABEL_53;
    v28 = *(_QWORD *)(v15 + 40);
    if ( v28 == 0 )
      goto LABEL_53;
    v29 = *(_DWORD *)(v28 + 24);
    if ( v29 >= 1 )
    {
      v30 = 0;
      while ( v29 != v30 )
      {
        v31 = *(_QWORD *)(v28 + 8LL * v30 + 32);
        if ( v31 == 0 )
          goto LABEL_53;
        if ( *(_DWORD *)(v31 + 56) == *(_DWORD *)(a1 + 24) )
          *(_DWORD *)(v31 + 60) = 1065353216;
        if ( (v29 & ~(v29 >> 31)) == ++v30 )
          goto LABEL_32;
      }
      goto LABEL_54;
    }
LABEL_32:
    v32 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo;
    }
    v33 = *(__int64 **)(v32 + 184);
    v34 = v33[4];
    if ( v34 == 0 )
    {
      if ( *(_DWORD *)(v32 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v33 = *(__int64 **)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
      }
      v35 = *v33;
      v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v34,
        v35,
        M_Method_GrahamVR_Scrap_GrahamVRScrapMachine___c__Purchase_b__49_3__,
        0);
      v36 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRScrapMachine___c_TypeInfo + 184LL);
      *(_QWORD *)(v36 + 32) = v34;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 32, v34);
    }
    GrahamVR_Scrap_GrahamVRScrapMachine__Sound(v15, v34);
    if ( a3 == 0 )
      goto LABEL_53;
    v37 = *(_QWORD *)(a1 + 16);
    Balance = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Replace_0)(
                a3,
                StringLiteral__MORE__0,
                StringLiteral__MORE_,
                0);
    v38 = *(float **)(a1 + 16);
    if ( v38 == nullptr || v37 == 0 )
      goto LABEL_53;
    GrahamVR_Scrap_GrahamVRScrapMachine__Say(v37, Balance, v38[58], v38[59], v38[60], v38[61], 2.5);
    Balance = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a3, StringLiteral_NEED, 0);
    v39 = *(_QWORD *)(a1 + 32);
    if ( (Balance & 1) != 0 )
    {
      if ( v39 != 0 )
      {
        v40 = *(_QWORD *)(v39 + 16);
        v41 = *(_DWORD *)(v39 + 36);
        v42 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
          v42 = ((__int64 (*)(void))unk_2D83AB4)();
        Balance = GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance(v42);
        v43 = *(_QWORD *)(a1 + 16);
        if ( v43 != 0 )
        {
          v44 = Balance;
          Balance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v43, 0);
          if ( Balance != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Balance, 0);
            a9 = 0;
            a10 = 0;
            ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
              &a9,
              M_Method_System_Nullable_Vector3___ctor__);
            GrahamVR_GrahamVRPurchaseNotice__NotEnough(v40, v41, v44, a9, a10, StringLiteral_SP, StringLiteral_SCRAP, 0);
            return;
          }
        }
      }
      goto LABEL_53;
    }
    if ( v39 == 0
      || (Balance = *(_QWORD *)(a1 + 16)) == 0
      || (v45 = *(_QWORD *)(v39 + 16),
          (Balance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(Balance, 0)) == 0) )
    {
LABEL_53:
      Balance = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Balance);
LABEL_54:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Balance);
      GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_IDisposable_Dispose(v46);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Balance, 0);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    GrahamVR_GrahamVRPurchaseNotice__Failed(v45, 0, a9, a10);
  }
}


// ===== GrahamVRScrapMachine.<Dispense> :: private void System.IDisposable.Dispose()
// RVA 0x309EC40-0x309EC44
void GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRScrapMachine.<Dispense> :: private bool MoveNext()
// RVA 0x309EC44-0x309F0A8
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__MoveNext(__int64 a1)
{
  int v2; // w24
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x22
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x19
  __int64 v9; // x8
  __int64 v10; // x19
  __int64 v11; // x23
  __int64 v12; // x23
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x21
  float v16; // s8
  float v17; // s1
  float v18; // s9
  float v19; // s2
  float v20; // s10
  float v21; // s11
  float v22; // s1
  float v23; // s12
  float v24; // s2
  float v25; // s13
  float v26; // s3
  float v27; // s14
  __int64 v28; // x0
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s10
  float v34; // s11
  float v35; // s1
  float v36; // s12
  float v37; // s2
  float v38; // s13
  float v39; // s3
  float v40; // s14
  __int64 v41; // x22
  __int64 v42; // x21
  long double v43; // q0
  float v44; // s1
  float v45; // s2
  __int64 v47; // x0

  if ( (unk_6E350CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Scrap_Machine__No_Resources_prefab_);
    unk_6E350CB = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v8, 0, 0.35);
    *(_QWORD *)(a1 + 24) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v8);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           *(_QWORD *)(v3 + 24),
           M_Method_UnityEngine_Resources_Load_GameObject___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
    {
      if ( v4 != 0 )
      {
        v6 = *(_QWORD *)(v4 + 248);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
          v7 = *(_QWORD *)(v4 + 248);
        else
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
        v11 = *(_QWORD *)(v4 + 272);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
        {
          if ( v7 == 0 )
            goto LABEL_52;
          v12 = *(_QWORD *)(v4 + 272);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__PlayClipAtPoint)(v12, 0);
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
          goto LABEL_37;
        if ( v5 == 0 )
          goto LABEL_52;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v5,
                M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
        {
          v14 = *(_QWORD *)(a1 + 32);
          if ( v14 == 0 || v7 == 0 )
            goto LABEL_52;
          v15 = *(_QWORD *)(v14 + 24);
          v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          v18 = v17;
          v20 = v19;
          v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
          v23 = v22;
          v25 = v24;
          v27 = v26;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
                  v15,
                  0,
                  0,
                  0,
                  v16,
                  v18,
                  v20,
                  v21,
                  v23,
                  v25,
                  v27);
        }
        else
        {
LABEL_37:
          if ( v7 == 0 )
            goto LABEL_52;
          v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          v31 = v30;
          v33 = v32;
          v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
          v36 = v35;
          v38 = v37;
          v40 = v39;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                  v5,
                  M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                  v29,
                  v31,
                  v33,
                  v34,
                  v36,
                  v38,
                  v40);
        }
        v41 = v28;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v42 = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
        {
          if ( v41 == 0 )
            goto LABEL_52;
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  v41,
                  M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) == 0 )
          return v2 == 0;
        if ( v42 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v42, 0, 0);
          v43 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v7, 0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v42,
            0,
            *(float *)&v43 * *(float *)(v4 + 256),
            v44 * *(float *)(v4 + 256),
            v45 * *(float *)(v4 + 256));
          return v2 == 0;
        }
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
      if ( v9 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral__Scrap_Machine__No_Resources_prefab_,
                *(_QWORD *)(v9 + 24),
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v10, 0);
        return v2 == 0;
      }
    }
  }
LABEL_52:
  v47 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_Collections_Generic_IEnumerator_System_Object__get_Current(v47);
}


// ===== GrahamVRScrapMachine.<Dispense> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x309F0A8-0x309F0B0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScrapMachine.<Dispense> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x309F0B0-0x309F0E8
__int64 GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRScrapMachine.<Dispense> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x309F0E8-0x309F0F0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapMachine__Dispense_d__50__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


