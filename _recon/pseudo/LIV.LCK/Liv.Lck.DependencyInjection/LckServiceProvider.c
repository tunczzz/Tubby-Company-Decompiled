// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: internal void .ctor(Dictionary<Type, LckDiServiceRegistration> registrations)
// RVA 0x4E502B8-0x4E502E8
void __fastcall Liv_Lck_DependencyInjection_LckServiceProvider___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: public void Dispose()
// RVA 0x4E50A3C-0x4E50E88
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_DependencyInjection_LckServiceProvider__Dispose(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int128 a15,
        __int64 a16)
{
  _QWORD *v16; // x26
  _QWORD *v17; // x20
  __int64 v18; // x19
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0

  v17 = (_QWORD *)(byte_6E38B37 + 1225);
  v18 = result;
  if ( (byte_6E38B37[1550] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__LckDiServiceRegistration__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__LckDiServiceRegistration__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__LckDiServiceRegistration__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Type__LckDiServiceRegistration__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dispose);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disposing_LCK_Service_Provider_and_all_disposable_singleton_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
    byte_6E38B37[1550] = 1;
  }
  v19 = *(unsigned __int8 *)(v18 + 24);
  a15 = 0u;
  a16 = 0;
  a14 = 0;
  if ( v19 == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__Log(
      StringLiteral_Disposing_LCK_Service_Provider_and_all_disposable_singleton_,
      StringLiteral_Dispose,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2,
      134,
      0);
    v20 = *(_QWORD *)(v18 + 16);
    if ( v20 != 0
      && (v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
                  v20,
                  M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__get_Values__)) != 0 )
    {
      ((void (__fastcall *)(_QWORD **__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a10,
        v20,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Type__LckDiServiceRegistration__GetEnumerator__);
      v17 = &M_System_Exception_TypeInfo;
      a15 = *(_OWORD *)&a10;
      a16 = a12;
      a10 = nullptr;
      a11 = &a15;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                 &a15,
                 M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__LckDiServiceRegistration__MoveNext__)
             & 1) != 0 )
      {
        if ( a16 == 0 )
        {
          v20 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_25;
        }
        if ( *(_DWORD *)(a16 + 24) == 1 && *(_QWORD *)(a16 + 40) != 0 )
        {
          v21 = ((__int64 (*)(void))unk_2D83AB8)();
          v16 = (_QWORD *)v21;
          if ( v21 != 0 )
          {
            v22 = *(_QWORD *)v21;
            v23 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
            {
              v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
              while ( *((_QWORD *)v24 - 1) != M_System_IDisposable_TypeInfo )
              {
                --v23;
                v24 += 4;
                if ( v23 == 0 )
                  goto LABEL_18;
              }
              v25 = v22 + 16LL * *v24 + 312;
            }
            else
            {
LABEL_18:
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v21,
                      M_System_IDisposable_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(_QWORD *, _QWORD))v25)(v16, *(_QWORD *)(v25 + 8));
          }
        }
      }
      v17 = a10;
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
                 a11,
                 M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Type__LckDiServiceRegistration__Dispose__);
      if ( v17 == nullptr )
      {
        *(_BYTE *)(v18 + 24) = 1;
        return result;
      }
    }
    else
    {
LABEL_25:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83BD8)(v17);
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v16;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  return result;
}


// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: public object GetService(Type serviceType)
// RVA 0x4E511F4-0x4E51340
__int64 Liv_Lck_DependencyInjection_LckServiceProvider__GetService()
{
  return Liv_Lck_DependencyInjection_LckServiceProvider__ProvideService();
}


// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: private object ProvideService(Type serviceType)
// RVA 0x4E514B8-0x4E51968
__int64 __fastcall Liv_Lck_DependencyInjection_LckServiceProvider__ProvideService(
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
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v19; // x21
  __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x19
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  int v40; // w1
  _QWORD **v41; // x20
  __int64 v42; // x0
  int v43; // w23
  __int64 v44; // x19
  __int64 v45; // x21
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0

  if ( (byte_6E38B37[1548] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ProvideService);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Error___0__has_no_public_constructors_);
    byte_6E38B37[1548] = 1;
  }
  v14 = *(_QWORD *)(a1 + 16);
  a12 = 0;
  a11 = 0;
  if ( v14 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v14,
          a2,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_Type__LckDiServiceRegistration__TryGetValue__);
  if ( (v15 & 1) == 0 )
  {
LABEL_28:
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL));
    v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error__Service_of_type_);
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__has_not_been_registered_);
    v29 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v27, v26, v28, 0);
    v30 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(__int64))unk_2969EB0)(v30);
    v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_ProvideService);
    v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
    Liv_Lck_LckLog__LogError(v29, v31, v32, 51, 0);
    ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
    v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL));
    v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Service_of_type_);
    v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__has_not_been_registered_);
    a2 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v34, v33, v35, 0);
    v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v36);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v37, a2, 0);
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_DependencyInjection_LckServiceProvider_ProvideService__);
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v37, v38);
  }
  else if ( a12 != 0 )
  {
    v16 = *(_QWORD *)(a12 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v16, 0, 0);
    if ( (v17 & 1) != 0 )
    {
      if ( a12 != 0 )
        return Liv_Lck_DependencyInjection_LckServiceProvider__ProvideService(a1, *(_QWORD *)(a12 + 56));
      goto LABEL_30;
    }
    if ( a12 == 0 )
    {
LABEL_31:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_32:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_33;
    }
    v19 = *(_QWORD *)(a12 + 40);
    if ( v19 != 0 )
      return v19;
    v21 = *(_QWORD *)(a12 + 48);
    if ( v21 != 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v21 + 24))(
              *(_QWORD *)(v21 + 64),
              a1,
              *(_QWORD *)(v21 + 40));
      v22 = a12;
      if ( a12 != 0 )
      {
        if ( *(_DWORD *)(a12 + 24) == 1 )
        {
          *(_QWORD *)(a12 + 40) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v19);
        }
        return v19;
      }
      goto LABEL_32;
    }
    v23 = *(_QWORD *)(a12 + 32);
    if ( v23 == 0 )
    {
LABEL_33:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
      goto LABEL_34;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 1656LL))(
            v23,
            52,
            *(_QWORD *)(*(_QWORD *)v23 + 1664LL));
    if ( v24 == 0 )
    {
LABEL_34:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
      goto LABEL_35;
    }
    if ( *(int *)(v24 + 24) > 0 )
      return Liv_Lck_DependencyInjection_LckServiceProvider__CreateInstance(a1);
    if ( a12 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format)(
              StringLiteral_LCK_Error___0__has_no_public_constructors_,
              *(_QWORD *)(a12 + 32),
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__LogError(
        v25,
        StringLiteral_ProvideService,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2,
        80,
        0);
      return 0;
    }
LABEL_35:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    if ( v40 == 1 )
    {
      v41 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
      v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v42, **v41) & 1) != 0 )
      {
        v43 = a11;
        v41 = (_QWORD **)*v41;
        *(&a10 + a11) = (__int64)v41;
        a11 = v43 + 1;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
        v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 448LL));
        ((void (__fastcall *)(_QWORD **))unk_296F2D4)(v41);
        v45 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v41)[49])(v41, (*v41)[50]);
        v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error__Failed_to_provide_service_);
        v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception___0);
        v48 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                v46,
                v44,
                v47,
                v45,
                0);
        v49 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo);
        ((void (__fastcall *)(__int64))unk_2969EB0)(v49);
        v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_ProvideService);
        v51 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
        Liv_Lck_LckLog__LogError(v48, v50, v51, 88, 0);
        a11 = v43;
        ((void (__fastcall *)(_QWORD **))unk_2D83BD8)(v41);
      }
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v41;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
    v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
    return Liv_Lck_DependencyInjection_LckServiceProvider__CreateInstance(v53);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_30:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  goto LABEL_31;
}


// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: private object CreateInstance(ConstructorInfo[] constructors, LckDiServiceRegistration registration)
// RVA 0x4E51968-0x4E52074
__int64 __fastcall Liv_Lck_DependencyInjection_LckServiceProvider__CreateInstance(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x0
  int v17; // w8
  unsigned int v18; // w29
  __int64 v19; // x24
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x1
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x0
  __int64 v51; // x20
  __int64 v53; // x0
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x19
  __int64 v57; // x22
  __int64 v58; // x2
  __int64 v59; // x21
  __int64 v60; // x19
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0

  if ( (byte_6E38B37[1549] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_First_ConstructorInfo___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderByDescending_ConstructorInfo__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ConstructorInfo__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckServiceProvider___c__CreateInstance_b__6_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Successfully_instantiated_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Error__Failed_to_resolve_parameter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CreateInstance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___for__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___of_type__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____34);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    byte_6E38B37[1549] = 1;
  }
  v6 = M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo;
  }
  v7 = *(__int64 **)(v6 + 184);
  v8 = v7[1];
  if ( v8 == 0 )
  {
    if ( *(_DWORD *)(v6 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = *(__int64 **)(M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo + 184LL);
    }
    v9 = *v7;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ConstructorInfo__int__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
      v8,
      v9,
      M_Method_Liv_Lck_DependencyInjection_LckServiceProvider___c__CreateInstance_b__6_0__,
      0);
    v10 = *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo + 184LL);
    *(_QWORD *)(v10 + 8) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 8, v8);
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderByDescending_object__int_)(
          a2,
          v8,
          M_Method_System_Linq_Enumerable_OrderByDescending_ConstructorInfo__int___);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__First_object_)(
          v11,
          M_Method_System_Linq_Enumerable_First_ConstructorInfo___);
  if ( v12 == 0 )
    goto LABEL_72;
  v13 = v12;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 600LL))(v12, *(_QWORD *)(*(_QWORD *)v12 + 608LL));
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_object__TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v15,
          M_Method_System_Collections_Generic_List_object___ctor__);
  if ( v14 == 0 )
    goto LABEL_48;
  v17 = *(_DWORD *)(v14 + 24);
  if ( v17 < 1 )
  {
LABEL_22:
    if ( v15 == 0 )
      goto LABEL_49;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
            v15,
            M_Method_System_Collections_Generic_List_object__ToArray__);
    v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Reflection_ConstructorInfo__Invoke)(v13, v31, 0);
    if ( a3 != 0 )
    {
      v33 = v32;
      if ( *(_DWORD *)(a3 + 24) == 1 )
      {
        *(_QWORD *)(a3 + 40) = v32;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 40, v32);
      }
      v34 = *(_QWORD *)(a3 + 32);
      if ( v34 != 0 )
      {
        v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 440LL))(
                v34,
                *(_QWORD *)(*(_QWORD *)v34 + 448LL));
        v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Successfully_instantiated_,
                v35,
                StringLiteral___44,
                0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Liv_Lck_LckLog__Log(
          v36,
          StringLiteral_CreateInstance,
          StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2,
          120,
          0);
        return v33;
      }
    }
    else
    {
LABEL_50:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
    }
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
    goto LABEL_52;
  }
  v18 = 0;
  while ( 1 )
  {
    if ( v18 >= v17 )
      goto LABEL_46;
    v19 = *(_QWORD *)(v14 + 8LL * (int)v18 + 32);
    if ( v19 == 0 )
      goto LABEL_47;
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 488LL))(
            v19,
            *(_QWORD *)(*(_QWORD *)v19 + 496LL));
    v27 = Liv_Lck_DependencyInjection_LckServiceProvider__ProvideService((__int64)a1, v20, v21, v22, v23, v24, v25, v26);
    if ( v27 == 0 )
      break;
    if ( v15 == 0 || (v28 = *(_QWORD *)(v15 + 16), ++*(_DWORD *)(v15 + 28), v28 == 0) )
    {
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_47:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_48:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_49:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      goto LABEL_50;
    }
    v29 = *(int *)(v15 + 24);
    if ( (unsigned int)v29 >= *(_DWORD *)(v28 + 24) )
    {
      v16 = ((__int64 (__fastcall *)(__int64))System_Collections_Generic_List_object___AddWithResize)(v15);
    }
    else
    {
      v30 = v28 + 8 * v29;
      *(_DWORD *)(v15 + 24) = v29 + 1;
      *(_QWORD *)(v30 + 32) = v27;
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v30 + 32);
    }
    v17 = *(_DWORD *)(v14 + 24);
    if ( (int)++v18 >= v17 )
      goto LABEL_22;
  }
  v37 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  v38 = v37;
  if ( v37 == 0 )
  {
LABEL_52:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
  }
  else if ( *(_DWORD *)(v37 + 24) != 0 )
  {
    *(_QWORD *)(v37 + 32) = StringLiteral_LCK_Error__Failed_to_resolve_parameter__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 32);
    v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 472LL))(
            v19,
            *(_QWORD *)(*(_QWORD *)v19 + 480LL));
    v40 = v39;
    if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_54:
      v41 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v39, v40);
      goto LABEL_55;
    }
    *(_QWORD *)(v38 + 40) = v39;
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v38 + 40);
    if ( *(_DWORD *)(v38 + 24) <= 2u )
    {
LABEL_55:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v41);
      goto LABEL_56;
    }
    *(_QWORD *)(v38 + 48) = StringLiteral___of_type__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v38 + 48);
    v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 488LL))(
            v19,
            *(_QWORD *)(*(_QWORD *)v19 + 496LL));
    if ( v42 == 0 )
    {
LABEL_56:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
      goto LABEL_57;
    }
    v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 440LL))(
            v42,
            *(_QWORD *)(*(_QWORD *)v42 + 448LL));
    v44 = v43;
    if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFC) == 0 )
    {
LABEL_57:
      v45 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v43, v44);
      goto LABEL_58;
    }
    *(_QWORD *)(v38 + 56) = v43;
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v38 + 56);
    if ( *(_DWORD *)(v38 + 24) <= 4u )
    {
LABEL_58:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
      goto LABEL_59;
    }
    *(_QWORD *)(v38 + 64) = StringLiteral___for__;
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v38 + 64);
    if ( a3 == 0 )
    {
LABEL_59:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
      goto LABEL_60;
    }
    v47 = *(_QWORD *)(a3 + 32);
    if ( v47 == 0 )
    {
LABEL_60:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
      goto LABEL_61;
    }
    v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 440LL))(
            v47,
            *(_QWORD *)(*(_QWORD *)v47 + 448LL));
    v49 = v48;
    if ( *(_DWORD *)(v38 + 24) <= 5u )
    {
LABEL_61:
      v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v48, v49);
      goto LABEL_62;
    }
    *(_QWORD *)(v38 + 72) = v48;
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v38 + 72);
    if ( *(_DWORD *)(v38 + 24) > 6u )
    {
      *(_QWORD *)(v38 + 80) = StringLiteral____34;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v38 + 80);
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v38, 0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__LogError(
        v51,
        StringLiteral_CreateInstance,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2,
        107,
        0);
      return 0;
    }
LABEL_62:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
    if ( v54 == 1 )
    {
      a1 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
      v55 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v55, *(_QWORD *)*a1) & 1) == 0 )
        goto LABEL_73;
      a1 = (_QWORD *)*a1;
      ((void (*)(void))__cxa_end_catch)();
      if ( a3 != 0 && a1 != nullptr )
      {
        v56 = *(_QWORD *)(a3 + 32);
        v57 = a1[5];
        v59 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error___0__failed_to_instantiate__Exception___1_);
        if ( v57 == 0
          || (v58 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 392LL))(
                      v57,
                      *(_QWORD *)(*(_QWORD *)v57 + 400LL))) == 0 )
        {
          v58 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1 + 392LL))(a1, *(_QWORD *)(*a1 + 400LL), v58);
        }
        v60 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Format_0)(v59, v56, v58, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v61 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_CreateInstance);
        v62 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
        Liv_Lck_LckLog__LogError(v60, v61, v62, 125, 0);
        return 0;
      }
LABEL_72:
      ((void (*)(void))unk_2D83BE0)();
LABEL_73:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v63 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
    v64 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v63);
    return Liv_Lck_DependencyInjection_LckServiceProvider___c___cctor(v64);
  }
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
  goto LABEL_54;
}


// ===== LckServiceProvider.<> :: private static void .cctor()
// RVA 0x4E52074-0x4E520DC
void Liv_Lck_DependencyInjection_LckServiceProvider___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1551] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo);
    byte_6E38B37[1551] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckServiceProvider___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckServiceProvider.<> :: public void .ctor()
// RVA 0x4E520DC-0x4E520E4
void Liv_Lck_DependencyInjection_LckServiceProvider___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckServiceProvider.<> :: internal int <CreateInstance>b__6_0(ConstructorInfo c)
// RVA 0x4E520E4-0x4E52118
__int64 __fastcall Liv_Lck_DependencyInjection_LckServiceProvider___c___CreateInstance_b__6_0(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 600LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 608LL));
    if ( v2 != 0 )
      return *(unsigned int *)(v2 + 24);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Collections_AudioBuffer__get_Count(v4);
}


