// ===== Liv.Lck.DependencyInjection.LckServiceProvider :: public T GetService<T>()   [LckServiceProvider.GetService<object>]
// RVA 0x3539354-0x35395A0
__int64 __fastcall Liv_Lck_DependencyInjection_LckServiceProvider__GetService_object_(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w1
  _QWORD **v20; // x20
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v35; // x0
  __int64 v36; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  if ( *(_BYTE *)(a1 + 24) == 0 )
  {
    v2 = &unk_6E4F608;
    v5 = **(_QWORD **)(a2 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5, 0);
    v12 = Liv_Lck_DependencyInjection_LckServiceProvider__ProvideService(a1, v6, 0, v7, v8, v9, v10, v11);
    v13 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
    if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL));
    if ( v12 == 0 )
      return 0;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v12, v13);
    if ( result != 0 )
      return result;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v12, v13);
  }
  v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ObjectDisposedException_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LckServiceProvider);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ObjectDisposedException___ctor_0)(v16, v17, 0);
  v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v16, a2);
  if ( v19 != 1 )
  {
    v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
    v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
    return Liv_Lck_LckUpdateManager__AddSystem_EarlyUpdate_(v36);
  }
  v20 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
  v21 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v21, **v20) & 1) == 0 )
  {
LABEL_23:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v20;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v20 = (_QWORD **)*v20;
  ((void (*)(void))__cxa_end_catch)();
  v22 = **(_QWORD **)(a2 + 56);
  if ( *(_DWORD *)(v2[28] + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
  if ( v23 == 0
    || (v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 440LL))(
                v23,
                *(_QWORD *)(*(_QWORD *)v23 + 448LL)),
        v20 == nullptr) )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  v25 = v24;
  v26 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v20)[49])(v20, (*v20)[50]);
  v27 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error__Failed_to_get_service_of_type_);
  v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception___0);
  v29 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v27,
          v25,
          v28,
          v26,
          0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v30 = ((__int64 (__fastcall *)(__int64 *))unk_2D8394C)(&StringLiteral_GetService);
  v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_2);
  Liv_Lck_LckLog__LogError(v29, v30, v31, 29, 0, v32, v33, v34);
  return 0;
}


