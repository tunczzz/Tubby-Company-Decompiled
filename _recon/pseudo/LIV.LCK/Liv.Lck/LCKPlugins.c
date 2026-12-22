// ===== Liv.Lck.LCKPlugins :: public static LCKPlugins get_Instance()
// RVA 0x4E26BDC-0x4E26D68
__int64 __fastcall Liv_Lck_LCKPlugins__get_Instance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0

  if ( (byte_6E38B37[893] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    byte_6E38B37[893] = 1;
  }
  v14 = M_Liv_Lck_LCKPlugins_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Liv_Lck_LCKPlugins_TypeInfo;
  }
  v15 = *(_QWORD **)(v14 + 184);
  if ( *v15 == 0 )
  {
    if ( *(_DWORD *)(v14 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = *(_QWORD **)(M_Liv_Lck_LCKPlugins_TypeInfo + 184LL);
    }
    v16 = v15[1];
    BYTE4(a12) = 0;
    a9 = 0;
    a10 = (char *)&a12 + 4;
    a14 = v16;
    a11 = &a14;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v17 = M_Liv_Lck_LCKPlugins_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Liv_Lck_LCKPlugins_TypeInfo;
    }
    if ( **(_QWORD **)(v17 + 184) == 0 )
    {
      v18 = ((__int64 (*)(void))unk_2D83BD0)();
      Liv_Lck_LCKPlugins___ctor();
      v19 = M_Liv_Lck_LCKPlugins_TypeInfo;
      if ( *(_DWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v19 = M_Liv_Lck_LCKPlugins_TypeInfo;
      }
      **(_QWORD **)(v19 + 184) = v18;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 184LL), v18);
    }
    if ( BYTE4(a12) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    v14 = M_Liv_Lck_LCKPlugins_TypeInfo;
  }
  if ( *(_DWORD *)(v14 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Liv_Lck_LCKPlugins_TypeInfo;
  }
  return **(_QWORD **)(v14 + 184);
}


// ===== Liv.Lck.LCKPlugins :: internal void RegisterPlugin(ILCKPlugin plugin)
// RVA 0x4E26D68-0x4E271D4
__int64 __fastcall Liv_Lck_LCKPlugins__RegisterPlugin(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x4
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x3
  __int64 v21; // x19
  __int64 v22; // x19
  __int64 v23; // x4
  __int64 v24; // x19
  __int64 *v25; // x0
  __int64 v26; // x1

  if ( (byte_6E38B37[896] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegisterPlugin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Attempted_to_register_null_plugin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plugin_of_type_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Registered_plugin__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_already_registered);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plugin_with_name__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___is_already_registered);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    byte_6E38B37[896] = 1;
  }
  if ( a2 != nullptr )
  {
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Object__GetType)(a2, 0);
    v8 = *a2;
    v9 = v7;
    v10 = *(unsigned __int16 *)(*a2 + 302);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_8;
      }
      v12 = v8 + 16LL * *v11 + 312;
    }
    else
    {
LABEL_8:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a2, M_Liv_Lck_ILCKPlugin_TypeInfo, 0);
    }
    v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(a2, *(_QWORD *)(v12 + 8));
    if ( *(_QWORD *)(a1 + 16) == 0 )
    {
LABEL_37:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_38:
      v25 = (__int64 *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
      return Liv_Lck_LCKPluginBase__Initialize(v25, v26);
    }
    v15 = v14;
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            *(_QWORD *)(a1 + 16),
            v9,
            M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__ContainsKey__);
    if ( (v14 & 1) != 0 )
    {
      if ( v9 != 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 440LL))(
                v9,
                *(_QWORD *)(*(_QWORD *)v9 + 448LL));
        v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Plugin_of_type_,
                v16,
                StringLiteral__is_already_registered,
                0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
        v19 = v18;
        v20 = 96;
        return Liv_Lck_LckLog__LogWarning(
                 v19,
                 StringLiteral_RegisterPlugin,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
                 v20,
                 v17);
      }
      goto LABEL_37;
    }
    v14 = *(_QWORD *)(a1 + 24);
    if ( v14 == 0 )
      goto LABEL_37;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            v14,
            v15,
            M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__ContainsKey__)
        & 1) != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_Plugin_with_name__,
              v15,
              StringLiteral___is_already_registered,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      v19 = v21;
      v20 = 102;
      return Liv_Lck_LckLog__LogWarning(
               v19,
               StringLiteral_RegisterPlugin,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
               v20,
               v17);
    }
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v14,
      v9,
      a2,
      M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__set_Item__);
    v14 = *(_QWORD *)(a1 + 24);
    if ( v14 == 0 )
      goto LABEL_37;
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v14,
      v15,
      a2,
      M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__set_Item__);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v14 == 0 )
      goto LABEL_37;
    v22 = v14;
    if ( *(_DWORD *)(v14 + 24) == 0 )
      goto LABEL_38;
    *(_QWORD *)(v14 + 32) = StringLiteral_Registered_plugin__;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_38;
    *(_QWORD *)(v22 + 40) = v15;
    v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v15);
    if ( *(_DWORD *)(v22 + 24) <= 2u )
      goto LABEL_38;
    *(_QWORD *)(v22 + 48) = StringLiteral____7;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v22 + 48);
    if ( v9 == 0 )
      goto LABEL_37;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 440LL))(v9, *(_QWORD *)(*(_QWORD *)v9 + 448LL));
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_38;
    *(_QWORD *)(v22 + 56) = v14;
    v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 56, v14);
    if ( *(_DWORD *)(v22 + 24) <= 4u )
      goto LABEL_38;
    *(_QWORD *)(v22 + 64) = StringLiteral___39;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 64);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v22, 0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__Log(
             v24,
             StringLiteral_RegisterPlugin,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
             109,
             v23);
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogError(
             StringLiteral_Attempted_to_register_null_plugin,
             StringLiteral_RegisterPlugin,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
             87,
             a5);
  }
}


// ===== Liv.Lck.LCKPlugins :: public bool HasPlugin(string pluginName)
// RVA 0x4E27744-0x4E2779C
__int64 __fastcall Liv_Lck_LCKPlugins__HasPlugin(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (byte_6E38B37[897] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__ContainsKey__);
    byte_6E38B37[897] = 1;
  }
  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x48A9450);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPlugins__GetPlugin(v2, v3);
}


// ===== Liv.Lck.LCKPlugins :: public ILCKPlugin GetPlugin(string pluginName)
// RVA 0x4E2779C-0x4E2780C
__int64 __fastcall Liv_Lck_LCKPlugins__GetPlugin(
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
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4

  if ( (byte_6E38B37[898] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__TryGetValue__);
    byte_6E38B37[898] = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  a10 = 0;
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
      v12,
      a2,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__TryGetValue__);
    return a10;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LCKPluginIntegration__InitializePlugins(v14, v15, v16, v17, v18);
  }
}


// ===== Liv.Lck.LCKPlugins :: public void Initialize(LckService lckService)
// RVA 0x4E278EC-0x4E27E50
__int64 __fastcall Liv_Lck_LCKPlugins__Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int128 a15,
        __int64 *a16)
{
  _QWORD *v16; // x28
  int v19; // w8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x4
  __int64 v24; // x24
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 *v27; // x27
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x4
  __int64 v35; // x4
  __int64 v36; // x0

  if ( (byte_6E38B37[895] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__ILCKPlugin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__ILCKPlugin__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__ILCKPlugin__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Type__ILCKPlugin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initializing__0__plugins);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCKPlugins_initialization_complete);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialized_plugin__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCKPlugins_already_initialized);
    byte_6E38B37[895] = 1;
  }
  a15 = 0u;
  v19 = *(unsigned __int8 *)(a1 + 32);
  a16 = nullptr;
  a14 = 0;
  if ( v19 != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_LCKPlugins_already_initialized,
             StringLiteral_Initialize,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
             56,
             a5);
  }
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 != 0 )
  {
    HIDWORD(a12) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                     v21,
                     M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Count__);
    v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Initializing__0__plugins,
            v22,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__Log(
      v24,
      StringLiteral_Initialize,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
      60,
      v23);
    v25 = *(_QWORD *)(a1 + 16);
    if ( v25 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
              v25,
              M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Values__);
      if ( v26 != 0 )
      {
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
          &a10,
          v26,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Type__ILCKPlugin__GetEnumerator__);
        a15 = a10;
        a16 = a11;
        *(_QWORD *)&a10 = 0;
        *((_QWORD *)&a10 + 1) = &a15;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                   &a15,
                   M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__ILCKPlugin__MoveNext__)
               & 1) != 0 )
        {
          v27 = a16;
          if ( a16 == nullptr )
            goto LABEL_25;
          v28 = *a16;
          v29 = *(unsigned __int16 *)(*a16 + 302);
          if ( *(_WORD *)(*a16 + 302) != 0 )
          {
            v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
            while ( *((_QWORD *)v30 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
            {
              --v29;
              v30 += 4;
              if ( v29 == 0 )
                goto LABEL_19;
            }
            v31 = v28 + 16LL * (*v30 + 2) + 312;
          }
          else
          {
LABEL_19:
            v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    a16,
                    M_Liv_Lck_ILCKPlugin_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v31)(v27, a2, *(_QWORD *)(v31 + 8));
          v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Object__GetType)(v27, 0);
          if ( v32 == 0 )
          {
LABEL_25:
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_33;
          }
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 440LL))(
                  v32,
                  *(_QWORD *)(*(_QWORD *)v32 + 448LL));
          v16 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                            StringLiteral_Initialized_plugin__,
                            v33,
                            0);
          if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Liv_Lck_LckLog__Log(
            v16,
            StringLiteral_Initialize,
            StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
            67,
            v34);
        }
        a2 = a10;
        ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
          *((_QWORD *)&a10 + 1),
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__ILCKPlugin__Dispose__);
        if ( a2 != 0 )
        {
LABEL_32:
          ((void (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_33:
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v16;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v36 = M_Liv_Lck_LckLog_TypeInfo;
        *(_BYTE *)(a1 + 32) = 1;
        if ( *(_DWORD *)(v36 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return Liv_Lck_LckLog__Log(
                 StringLiteral_LCKPlugins_initialization_complete,
                 StringLiteral_Initialize,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
                 76,
                 v35);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_32;
}


// ===== Liv.Lck.LCKPlugins :: public IEnumerable<ILCKPlugin> GetAllPlugins()
// RVA 0x4E28344-0x4E28394
__int64 __fastcall Liv_Lck_LCKPlugins__GetAllPlugins(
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
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  if ( (byte_6E38B37[899] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Values__);
    byte_6E38B37[899] = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x48A9080);
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPluginIntegration__LogPluginInfo(v13, v14, v15, v16, v17, v18, v19, v20, a9, a10, a11, a12);
}


// ===== Liv.Lck.LCKPlugins :: private void .ctor()
// RVA 0x4E28CA0-0x4E28D84
__int64 __fastcall Liv_Lck_LCKPlugins___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 result; // x0

  if ( (byte_6E38B37[894] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ILCKPlugin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__ILCKPlugin__TypeInfo);
    byte_6E38B37[894] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__ILCKPlugin__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ILCKPlugin__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin___ctor__);
  *(_QWORD *)(a1 + 24) = v3;
  v4 = a1 + 24;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4, v3);
  *(_BYTE *)(v4 + 8) = 0;
  return result;
}


// ===== Liv.Lck.LCKPlugins :: public void UnregisterPlugin(ILCKPlugin plugin)
// RVA 0x4E28D84-0x4E29028
__int64 __fastcall Liv_Lck_LCKPlugins__UnregisterPlugin(__int64 result, __int64 *a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 v7; // x9
  int *v8; // x10
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x4
  __int64 v15; // x19
  __int64 v16; // x0

  v3 = result;
  if ( (byte_6E38B37[900] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILCKPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnregisterPlugin);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unregistered_plugin__);
    byte_6E38B37[900] = 1;
  }
  if ( a2 != nullptr )
  {
    v4 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Object__GetType)(a2, 0);
    v5 = *a2;
    v6 = v4;
    v7 = *(unsigned __int16 *)(*a2 + 302);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v8 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v8 - 1) != M_Liv_Lck_ILCKPlugin_TypeInfo )
      {
        --v7;
        v8 += 4;
        if ( v7 == 0 )
          goto LABEL_8;
      }
      v9 = v5 + 16LL * *v8 + 312;
    }
    else
    {
LABEL_8:
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a2, M_Liv_Lck_ILCKPlugin_TypeInfo, 0);
    }
    v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v9)(a2, *(_QWORD *)(v9 + 8));
    if ( *(_QWORD *)(v3 + 16) == 0 )
      goto LABEL_24;
    v11 = v10;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
      *(_QWORD *)(v3 + 16),
      v6,
      M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__Remove__);
    v10 = *(_QWORD *)(v3 + 24);
    if ( v10 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
      v10,
      v11,
      M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__Remove__);
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v10 == 0 )
      goto LABEL_24;
    v12 = v10;
    if ( *(_DWORD *)(v10 + 24) != 0 )
    {
      *(_QWORD *)(v10 + 32) = StringLiteral_Unregistered_plugin__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 32);
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v12 + 40) = v11;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v11);
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_QWORD *)(v12 + 48) = StringLiteral____7;
          v10 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 48);
          if ( v6 == 0 )
          {
LABEL_24:
            v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
            return Liv_Lck_LCKPlugins__Clear(v16);
          }
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(
                  v6,
                  *(_QWORD *)(*(_QWORD *)v6 + 448LL));
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v12 + 56) = v13;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 56, v13);
            if ( *(_DWORD *)(v12 + 24) > 4u )
            {
              *(_QWORD *)(v12 + 64) = StringLiteral___39;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 64);
              v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v12, 0);
              if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
              return Liv_Lck_LckLog__Log(
                       v15,
                       StringLiteral_UnregisterPlugin,
                       StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
                       190,
                       v14);
            }
          }
        }
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_24;
  }
  return result;
}


// ===== Liv.Lck.LCKPlugins :: public void Clear()
// RVA 0x4E29028-0x4E2911C
__int64 __fastcall Liv_Lck_LCKPlugins__Clear(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x4
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[901] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cleared_all_registered_plugins);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs);
    byte_6E38B37[901] = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
          v2,
          M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__Clear__),
        (v3 = *(_QWORD *)(a1 + 24)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v3,
      M_Method_System_Collections_Generic_Dictionary_string__ILCKPlugin__Clear__);
    v5 = M_Liv_Lck_LckLog_TypeInfo;
    *(_BYTE *)(a1 + 32) = 0;
    if ( *(_DWORD *)(v5 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__Log(
             StringLiteral_Cleared_all_registered_plugins,
             StringLiteral_Clear,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LCKPlugins_cs,
             201,
             v4);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LCKPlugins__get_PluginCount(v7);
  }
}


// ===== Liv.Lck.LCKPlugins :: public int get_PluginCount()
// RVA 0x4E2911C-0x4E2916C
__int64 __fastcall Liv_Lck_LCKPlugins__get_PluginCount(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[902] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Count__);
    byte_6E38B37[902] = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x48A8F14);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPlugins__get_IsInitialized(v2);
}


// ===== Liv.Lck.LCKPlugins :: public bool get_IsInitialized()
// RVA 0x4E2916C-0x4E29174
__int64 __fastcall Liv_Lck_LCKPlugins__get_IsInitialized(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Liv.Lck.LCKPlugins :: private static void .cctor()
// RVA 0x4E29174-0x4E291E8
void Liv_Lck_LCKPlugins___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[903] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LCKPlugins_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[903] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LCKPlugins_TypeInfo + 184LL) + 8LL) = v0;
  JUMPOUT(0x2D838E4);
}


