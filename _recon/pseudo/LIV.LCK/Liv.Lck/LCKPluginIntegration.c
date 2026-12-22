// ===== Liv.Lck.LCKPluginIntegration :: public static void InitializePlugins(LckService lckService)
// RVA 0x4E2780C-0x4E278EC
__int64 __fastcall Liv_Lck_LCKPluginIntegration__InitializePlugins(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( (byte_6E38B37[888] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InitializePlugins);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_initialize_plugins_with_null_LCK_service);
    byte_6E38B37[888] = 1;
  }
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( Liv_Lck_LCKPlugins__get_Instance() == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return Liv_Lck_LCKPlugins__Initialize();
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogError(
             StringLiteral_Cannot_initialize_plugins_with_null_LCK_service,
             StringLiteral_InitializePlugins,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
             20,
             a5);
  }
}


// ===== Liv.Lck.LCKPluginIntegration :: public static void ShutdownPlugins()
// RVA 0x4E27E50-0x4E28344
__int64 __fastcall Liv_Lck_LCKPluginIntegration__ShutdownPlugins(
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
        int a13,
        __int64 a14)
{
  _QWORD *v14; // x27
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x26
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x26
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x26
  __int64 v35; // x8
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  int v40; // w1
  __int64 v41; // x19
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x19
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (byte_6E38B37[889] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    byte_6E38B37[889] = 1;
  }
  a14 = 0;
  a13 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Liv_Lck_LCKPlugins__get_Instance() == 0 || (v15 = ((__int64 (*)(void))Liv_Lck_LCKPlugins__GetAllPlugins)()) == 0 )
  {
LABEL_41:
    ((void (*)(void))unk_2D83BE0)();
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v14;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v16 = *(_QWORD *)v15;
  v17 = v15;
  v18 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
  {
    v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo )
    {
      --v18;
      v19 += 4;
      if ( v18 == 0 )
        goto LABEL_11;
    }
    v20 = v16 + 16LL * *v19 + 312;
  }
  else
  {
LABEL_11:
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
            v15,
            M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo,
            0);
  }
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))v20)(v17, *(_QWORD *)(v20 + 8));
  a14 = v21;
  a10 = 0;
  a11 = &a14;
  if ( v21 != 0 )
  {
    v14 = &M_System_Collections_IEnumerator_TypeInfo;
    v22 = v21;
    while ( 1 )
    {
      v23 = *(_QWORD *)v22;
      v24 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
      {
        v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v25 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v24;
          v25 += 4;
          if ( v24 == 0 )
            goto LABEL_19;
        }
        v26 = v23 + 16LL * *v25 + 312;
      }
      else
      {
LABEL_19:
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v22,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8));
      if ( (v27 & 1) == 0 )
        break;
      v28 = a14;
      if ( a14 == 0 )
        goto LABEL_40;
      v29 = *(_QWORD *)a14;
      v30 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v31 - 1) != M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo )
        {
          --v30;
          v31 += 4;
          if ( v30 == 0 )
            goto LABEL_27;
        }
        v32 = v29 + 16LL * *v31 + 312;
      }
      else
      {
LABEL_27:
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo,
                0);
      }
      v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v32)(v28, *(_QWORD *)(v32 + 8));
      v34 = v33;
      if ( v33 == 0 )
        goto LABEL_41;
      v35 = *(_QWORD *)v33;
      v36 = *(unsigned __int16 *)(*(_QWORD *)v33 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v33 + 302LL) != 0 )
      {
        v37 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_34;
        }
        v38 = v35 + 16LL * (*v37 + 3) + 312;
      }
      else
      {
LABEL_34:
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v33, M_Liv_Lck_ILCKPlugin_TypeInfo, 3);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
      v22 = a14;
      if ( a14 == 0 )
        goto LABEL_39;
    }
  }
  else
  {
LABEL_39:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    if ( v40 != 1 )
      goto LABEL_54;
    a10 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    ((void (*)(void))__cxa_end_catch)();
  }
  v41 = *a11;
  if ( *a11 != 0 )
  {
    v42 = *(_QWORD *)v41;
    v43 = *(unsigned __int16 *)(*(_QWORD *)v41 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v41 + 302LL) != 0 )
    {
      v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
      while ( *((_QWORD *)v44 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v43;
        v44 += 4;
        if ( v43 == 0 )
          goto LABEL_49;
      }
      v45 = v42 + 16LL * *v44 + 312;
    }
    else
    {
LABEL_49:
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(*a11, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v45)(v41, *(_QWORD *)(v45 + 8));
  }
  result = a10;
  if ( a10 != 0 )
  {
    v39 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_54:
    v47 = v39;
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
    v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
    return Liv_Lck_LCKPlugins__GetAllPlugins(v49);
  }
  return result;
}


// ===== Liv.Lck.LCKPluginIntegration :: public static void LogPluginInfo()
// RVA 0x4E28394-0x4E28A04
__int64 __fastcall Liv_Lck_LCKPluginIntegration__LogPluginInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 *a11,
        __int64 a12)
{
  _QWORD *AllPlugins; // x19
  __int64 Instance; // x0
  __int64 v14; // x0
  __int64 v15; // x4
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x0
  __int64 v51; // x4
  __int64 v52; // x19
  __int64 *v53; // x8
  __int64 v54; // x20
  __int64 v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x19
  int v61; // w1
  __int64 v62; // x0
  __int64 v63; // x0

  AllPlugins = &M_Liv_Lck_LCKPlugins_TypeInfo;
  if ( (byte_6E38B37[890] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Count_ILCKPlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LogPluginInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Registered_plugins___0___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__v);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    byte_6E38B37[890] = 1;
  }
  a12 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LCKPlugins__get_Instance();
  if ( Instance != 0 )
  {
    AllPlugins = (_QWORD *)Liv_Lck_LCKPlugins__GetAllPlugins(Instance);
    LODWORD(a10) = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Linq_Enumerable__Count_object_)(
                     AllPlugins,
                     M_Method_System_Linq_Enumerable_Count_ILCKPlugin___);
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD **))unk_2D83ABC)(unk_6E4F650, &a10);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Registered_plugins___0___,
            v14,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Instance = Liv_Lck_LckLog__Log(
                 v16,
                 StringLiteral_LogPluginInfo,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
                 72,
                 v15);
    if ( AllPlugins != nullptr )
    {
      v17 = *AllPlugins;
      v18 = *(unsigned __int16 *)(*AllPlugins + 302LL);
      if ( *(_WORD *)(*AllPlugins + 302LL) != 0 )
      {
        v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_13;
        }
        v20 = v17 + 16LL * *v19 + 312;
      }
      else
      {
LABEL_13:
        v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))unk_2DBCD4C)(
                AllPlugins,
                M_System_Collections_Generic_IEnumerable_ILCKPlugin__TypeInfo,
                0);
      }
      a12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v20)(AllPlugins, *(_QWORD *)(v20 + 8));
      a10 = nullptr;
      a11 = &a12;
      while ( 1 )
      {
        AllPlugins = (_QWORD *)a12;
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
              goto LABEL_21;
          }
          v24 = v21 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_21:
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v24)(AllPlugins, *(_QWORD *)(v24 + 8));
        if ( (result & 1) == 0 )
        {
          AllPlugins = nullptr;
          v53 = &a12;
          goto LABEL_57;
        }
        AllPlugins = (_QWORD *)a12;
        if ( a12 == 0 )
          goto LABEL_70;
        v26 = *(_QWORD *)a12;
        v27 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
        {
          v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v28 - 1) != M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo )
          {
            --v27;
            v28 += 4;
            if ( v27 == 0 )
              goto LABEL_29;
          }
          v29 = v26 + 16LL * *v28 + 312;
        }
        else
        {
LABEL_29:
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a12,
                  M_System_Collections_Generic_IEnumerator_ILCKPlugin__TypeInfo,
                  0);
        }
        v30 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v29)(AllPlugins, *(_QWORD *)(v29 + 8));
        v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
        AllPlugins = (_QWORD *)v31;
        if ( v31 == 0 )
          goto LABEL_71;
        if ( *(_DWORD *)(v31 + 24) == 0 )
          goto LABEL_69;
        *(_QWORD *)(v31 + 32) = StringLiteral______7;
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v31 + 32);
        if ( v30 == 0 )
          goto LABEL_73;
        v33 = *(_QWORD *)v30;
        v34 = *(unsigned __int16 *)(*(_QWORD *)v30 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v30 + 302LL) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_38;
          }
          v36 = v33 + 16LL * *v35 + 312;
        }
        else
        {
LABEL_38:
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v30, M_Liv_Lck_ILCKPlugin_TypeInfo, 0);
        }
        v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v30, *(_QWORD *)(v36 + 8));
        v38 = v37;
        if ( (AllPlugins[3] & 0xFFFFFFFE) == 0 )
          goto LABEL_72;
        AllPlugins[5] = v37;
        v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 5);
        if ( *((_DWORD *)AllPlugins + 6) <= 2u )
          goto LABEL_68;
        AllPlugins[6] = StringLiteral__v;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 6);
        v40 = *(_QWORD *)v30;
        v41 = *(unsigned __int16 *)(*(_QWORD *)v30 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v30 + 302LL) != 0 )
        {
          v42 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
          while ( *((_QWORD *)v42 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
          {
            --v41;
            v42 += 4;
            if ( v41 == 0 )
              goto LABEL_46;
          }
          v43 = v40 + 16LL * (*v42 + 1) + 312;
        }
        else
        {
LABEL_46:
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v30, M_Liv_Lck_ILCKPlugin_TypeInfo, 1);
        }
        v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v30, *(_QWORD *)(v43 + 8));
        v45 = v44;
        if ( (AllPlugins[3] & 0xFFFFFFFC) == 0 )
          goto LABEL_75;
        AllPlugins[7] = v44;
        v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 7);
        if ( *((_DWORD *)AllPlugins + 6) <= 4u )
          goto LABEL_77;
        AllPlugins[8] = StringLiteral____7;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 8);
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v30, 0);
        if ( v47 == 0 )
          goto LABEL_74;
        v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 440LL))(
                v47,
                *(_QWORD *)(*(_QWORD *)v47 + 448LL));
        v49 = v48;
        if ( *((_DWORD *)AllPlugins + 6) <= 5u )
          goto LABEL_78;
        AllPlugins[9] = v48;
        v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 9);
        if ( *((_DWORD *)AllPlugins + 6) <= 6u )
          goto LABEL_76;
        AllPlugins[10] = StringLiteral___39;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(AllPlugins + 10);
        v52 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_String__Concat_6)(AllPlugins, 0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Liv_Lck_LckLog__Log(
          v52,
          StringLiteral_LogPluginInfo,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPluginIntegration_c,
          76,
          v51);
      }
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_68:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v39);
LABEL_69:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
LABEL_70:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_71:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_72:
      v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v37, v38);
LABEL_73:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_74:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_75:
      v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v44, v45);
LABEL_76:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
LABEL_77:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v46);
LABEL_78:
      Instance = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v48, v49);
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(Instance);
  while ( 1 )
  {
    v59 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(AllPlugins);
    v60 = v59;
    if ( v61 != 1 )
      break;
    AllPlugins = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v59);
    a10 = AllPlugins;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v53 = a11;
LABEL_57:
    v54 = *v53;
    if ( *v53 != 0 )
    {
      v55 = *(_QWORD *)v54;
      v56 = *(unsigned __int16 *)(*(_QWORD *)v54 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v54 + 302LL) != 0 )
      {
        v57 = (int *)(*(_QWORD *)(v55 + 176) + 8LL);
        while ( *((_QWORD *)v57 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v56;
          v57 += 4;
          if ( v56 == 0 )
            goto LABEL_62;
        }
        v58 = v55 + 16LL * *v57 + 312;
      }
      else
      {
LABEL_62:
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v54, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
    }
    if ( AllPlugins == nullptr )
      return result;
  }
  ((void (__fastcall *)(_QWORD **))unk_296A10C)(&a10);
  v62 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v60);
  v63 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v62);
  return Liv_Lck_LCKPluginManager__Start(v63);
}


