// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddSingleton<TService, TImplementation>()   [LckDiCollection.AddSingleton<object, object>]
// RVA 0x352EAF0-0x352ED5C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddSingleton_object__object_(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x23
  __int64 v12; // x0
  int v13; // w1
  _QWORD **v14; // x20
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x2
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v2 = *(__int64 **)(a2 + 56);
    if ( v2 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v2 = *(__int64 **)(a2 + 56);
    }
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *v2;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(**(_QWORD **)(a2 + 56), 0);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
         *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
         0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor(v10, v8, 1, v9);
  if ( v5 != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
             v5,
             v7,
             v10,
             M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v13 != 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v12);
    ((void (__fastcall *)(__int64))unk_296A100)(v29);
    JUMPOUT(0x352ED5C);
  }
  v14 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v12);
  v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v15, **v14) & 1) == 0 )
  {
LABEL_18:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v14;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v14 = (_QWORD **)*v14;
  ((void (*)(void))__cxa_end_catch)();
  v16 = **(_QWORD **)(a2 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
  if ( v17 == 0
    || (v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 440LL))(
                v17,
                *(_QWORD *)(*(_QWORD *)v17 + 448LL)),
        v14 == nullptr) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v19 = v18;
  v20 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v14)[49])(v14, (*v14)[50]);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_singleton_);
  v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
  v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v21,
          v19,
          v22,
          v20,
          0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddSingleton);
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
  return Liv_Lck_LckLog__LogError(v23, v24, v25, 53, 0, v26, v27, v28);
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddSingleton<TService>(TService instance)   [LckDiCollection.AddSingleton<object>]
// RVA 0x352EFC8-0x352F21C
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddSingleton_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v3; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x24
  __int64 v11; // x23
  __int64 v13; // x0
  int v14; // w1
  _QWORD **v15; // x20
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x20
  __int64 v26; // x2
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0

  v3 = *(__int64 **)(a3 + 56);
  if ( v3 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v3 = *(__int64 **)(a3 + 56);
    if ( v3 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v3 = *(__int64 **)(a3 + 56);
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *v3;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(**(_QWORD **)(a3 + 56), 0);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_0(v11, v10, a2);
  if ( v7 != 0 )
    return System_Collections_Generic_Dictionary_object__object___set_Item(
             v7,
             v9,
             v11,
             M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v14 != 1 )
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v13);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonFactory_object_(v31);
  }
  v15 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v13);
  v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v16, **v15) & 1) == 0 )
  {
LABEL_18:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v15;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v15 = (_QWORD **)*v15;
  ((void (*)(void))__cxa_end_catch)();
  v17 = **(_QWORD **)(a3 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( v18 == 0
    || (v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 440LL))(
                v18,
                *(_QWORD *)(*(_QWORD *)v18 + 448LL)),
        v15 == nullptr) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v20 = v19;
  v21 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v15)[49])(v15, (*v15)[50]);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_singleton_instance_);
  v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
  v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v22,
          v20,
          v23,
          v21,
          0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddSingleton);
  v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
  return Liv_Lck_LckLog__LogError(v24, v25, v26, 84, 0, v27, v28, v29);
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddSingletonFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiCollection.AddSingletonFactory<object>]
// RVA 0x352F21C-0x352F4EC
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonFactory_object_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x21
  __int64 v16; // x0
  int v17; // w1
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x20
  __int64 v26; // x2
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0

  v3 = *(_QWORD *)(a3 + 56);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckServiceProvider__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v3 = *(_QWORD *)(a3 + 56);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v3 = *(_QWORD *)(a3 + 56);
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)v3 + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  v7 = ((__int64 (*)(void))unk_2D83BD0)();
  v8 = Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass4_0_object____ctor(
         v7,
         *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  if ( v7 != 0 )
  {
    *(_QWORD *)(v7 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 16, a2);
    v9 = a1[2];
    v10 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v10, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
            *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL),
            0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckServiceProvider__object__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v13,
      v7,
      *(_QWORD *)(*(_QWORD *)(a3 + 56) + 32LL),
      0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_1(v14, v12, 1, v13);
    if ( v9 != 0 )
      return System_Collections_Generic_Dictionary_object__object___set_Item(
               v9,
               v11,
               v14,
               M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v17 != 1 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v16);
      v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
      return Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonForward_object__object_(v31);
    }
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v16);
    v18 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v18, *(_QWORD *)*a1) & 1) == 0 )
    {
LABEL_21:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    a1 = (_QWORD *)*a1;
    ((void (*)(void))__cxa_end_catch)();
    v19 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
    if ( v8 != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 440LL))(v8, *(_QWORD *)(*(_QWORD *)v8 + 448LL));
      if ( a1 != nullptr )
      {
        v20 = v8;
        v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 392LL))(a1, *(_QWORD *)(*a1 + 400LL));
        v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_singleton_factory_);
        v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
        v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                v22,
                v20,
                v23,
                v21,
                0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddSingletonFactory);
        v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
        return Liv_Lck_LckLog__LogError(v24, v25, v26, 69, 0, v27, v28, v29);
      }
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v8);
  goto LABEL_21;
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddSingletonForward<TService, TForwardTo>()   [LckDiCollection.AddSingletonForward<object, object>]
// RVA 0x352F4EC-0x352F754
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddSingletonForward_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x23
  __int64 v12; // x0
  int v13; // w1
  _QWORD **v14; // x20
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x2
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x0

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v2 = *(__int64 **)(a2 + 56);
    if ( v2 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v2 = *(__int64 **)(a2 + 56);
    }
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *v2;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(**(_QWORD **)(a2 + 56), 0);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
         *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
         0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_2(v10, v8, v9);
  if ( v5 != 0 )
    return System_Collections_Generic_Dictionary_object__object___set_Item(
             v5,
             v7,
             v10,
             M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v13 != 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v12);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Liv_Lck_DependencyInjection_LckDiCollection__AddTransient_object____Il2CppFullySharedGenericType_(v30);
  }
  v14 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v12);
  v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v15, **v14) & 1) == 0 )
  {
LABEL_18:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v14;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v14 = (_QWORD **)*v14;
  ((void (*)(void))__cxa_end_catch)();
  v16 = **(_QWORD **)(a2 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
  if ( v17 == 0
    || (v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 440LL))(
                v17,
                *(_QWORD *)(*(_QWORD *)v17 + 448LL)),
        v14 == nullptr) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v19 = v18;
  v20 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v14)[49])(v14, (*v14)[50]);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_singleton_forward_for_);
  v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
  v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v21,
          v19,
          v22,
          v20,
          0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddSingletonForward);
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
  return Liv_Lck_LckLog__LogError(v23, v24, v25, 99, 0, v26, v27, v28);
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddTransient<TService, TImplementation>()   [LckDiCollection.AddTransient<object, __Il2CppFullySharedGenericType>]
// RVA 0x352F754-0x352F9C0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddTransient_object____Il2CppFullySharedGenericType_(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x24
  __int64 v10; // x23
  __int64 v12; // x0
  int v13; // w1
  _QWORD **v14; // x20
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x2
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x0

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v2 = *(__int64 **)(a2 + 56);
    if ( v2 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v2 = *(__int64 **)(a2 + 56);
    }
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *v2;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(**(_QWORD **)(a2 + 56), 0);
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
         *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL),
         0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
  Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor(v10, v8, 0, v9);
  if ( v5 != 0 )
    return System_Collections_Generic_Dictionary_object__object___set_Item(
             v5,
             v7,
             v10,
             M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v13 != 1 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v12);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return Liv_Lck_DependencyInjection_LckDiCollection__AddTransientFactory_object_(v30);
  }
  v14 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v12);
  v15 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v15, **v14) & 1) == 0 )
  {
LABEL_18:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v14;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v14 = (_QWORD **)*v14;
  ((void (*)(void))__cxa_end_catch)();
  v16 = **(_QWORD **)(a2 + 56);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v16, 0);
  if ( v17 == 0
    || (v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 440LL))(
                v17,
                *(_QWORD *)(*(_QWORD *)v17 + 448LL)),
        v14 == nullptr) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v19 = v18;
  v20 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v14)[49])(v14, (*v14)[50]);
  v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_transient_);
  v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
  v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v21,
          v19,
          v22,
          v20,
          0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddTransient);
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
  return Liv_Lck_LckLog__LogError(v23, v24, v25, 22, 0, v26, v27, v28);
}


// ===== Liv.Lck.DependencyInjection.LckDiCollection :: public void AddTransientFactory<TService>(Func<LckServiceProvider, TService> factory)   [LckDiCollection.AddTransientFactory<object>]
// RVA 0x352F9C0-0x352FC90
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection__AddTransientFactory_object_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x21
  __int64 v16; // x0
  int v17; // w1
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x20
  __int64 v26; // x2
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0

  v3 = *(_QWORD *)(a3 + 56);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckServiceProvider__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    v3 = *(_QWORD *)(a3 + 56);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
      v3 = *(_QWORD *)(a3 + 56);
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)v3 + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  v7 = ((__int64 (*)(void))unk_2D83BD0)();
  v8 = Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass2_0_object____ctor(
         v7,
         *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  if ( v7 != 0 )
  {
    *(_QWORD *)(v7 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 16, a2);
    v9 = a1[2];
    v10 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v10, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
            *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL),
            0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckServiceProvider__object__TypeInfo);
    System_Func_object__object____ctor(v13, v7, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 32LL), 0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckDiServiceRegistration_TypeInfo);
    Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_1(v14, v12, 0, v13);
    if ( v9 != 0 )
      return System_Collections_Generic_Dictionary_object__object___set_Item(
               v9,
               v11,
               v14,
               M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__set_Item__);
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v17 != 1 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v16);
      v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
      return Liv_Lck_DependencyInjection_LckDiContainer__AddSingleton_object__object_(v31);
    }
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v16);
    v18 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v18, *(_QWORD *)*a1) & 1) == 0 )
    {
LABEL_21:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    a1 = (_QWORD *)*a1;
    ((void (*)(void))__cxa_end_catch)();
    v19 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 24LL);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v19, 0);
    if ( v8 != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 440LL))(v8, *(_QWORD *)(*(_QWORD *)v8 + 448LL));
      if ( a1 != nullptr )
      {
        v20 = v8;
        v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 392LL))(a1, *(_QWORD *)(*a1 + 400LL));
        v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_adding_transient_factory_);
        v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral____73);
        v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                v22,
                v20,
                v23,
                v21,
                0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_AddTransientFactory);
        v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti);
        return Liv_Lck_LckLog__LogError(v24, v25, v26, 38, 0, v27, v28, v29);
      }
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v8);
  goto LABEL_21;
}


// ===== LckDiCollection.<>c__DisplayClass2_0<TService> :: public void .ctor()   [LckDiCollection.<>c__DisplayClass2_0<object>..ctor]
// RVA 0x379460C-0x3794614
void Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass2_0_object____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckDiCollection.<>c__DisplayClass2_0<TService> :: internal object <AddTransientFactory>b__0(LckServiceProvider p)   [LckDiCollection.<>c__DisplayClass2_0<object>.<AddTransientFactory>b__0]
// RVA 0x3794614-0x3794634
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass2_0_object____AddTransientFactory_b__0(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x3794634);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 24))(
           *(_QWORD *)(v10 + 64),
           a2,
           *(_QWORD *)(v10 + 40));
}


// ===== LckDiCollection.<>c__DisplayClass4_0<TService> :: public void .ctor()   [LckDiCollection.<>c__DisplayClass4_0<object>..ctor]
// RVA 0x379A4F8-0x379A500
void Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass4_0_object____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckDiCollection.<>c__DisplayClass4_0<TService> :: internal object <AddSingletonFactory>b__0(LckServiceProvider p)   [LckDiCollection.<>c__DisplayClass4_0<object>.<AddSingletonFactory>b__0]
// RVA 0x379A500-0x379A520
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiCollection___c__DisplayClass4_0_object____AddSingletonFactory_b__0(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x379A520);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 24))(
           *(_QWORD *)(v10 + 64),
           a2,
           *(_QWORD *)(v10 + 40));
}


