// ===== Liv.Lck.LckModuleLoader :: public static void RegisterModule(Action<LckDiContainer> configure, string name)
// RVA 0x4E2B4DC-0x4E2B658
__int64 __fastcall Liv_Lck_LckModuleLoader__RegisterModule(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (byte_6E38B37[929] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckModuleLoader_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Action_LckDiContainer___Add__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegisterModule);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckModuleLoader_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Registered_module___);
    byte_6E38B37[929] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
         StringLiteral_LCK__Registered_module___,
         a2,
         0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v4,
    StringLiteral_RegisterModule,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckModuleLoader_cs,
    0x10u);
  v5 = M_Liv_Lck_LckModuleLoader_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckModuleLoader_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_Liv_Lck_LckModuleLoader_TypeInfo;
  }
  v6 = **(_QWORD **)(v5 + 184);
  if ( v6 != 0 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    ++*(_DWORD *)(v6 + 28);
    if ( v7 != 0 )
    {
      v8 = *(int *)(v6 + 24);
      if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
      {
        *(_DWORD *)(v6 + 24) = v8 + 1;
        *(_QWORD *)(v7 + 8 * v8 + 32) = a1;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckModuleLoader__Configure(v9);
}


// ===== Liv.Lck.LckModuleLoader :: internal static void Configure(LckDiContainer container)
// RVA 0x4E2B658-0x4E2B7C8
__int64 __fastcall Liv_Lck_LckModuleLoader__Configure(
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
        __int64 a13,
        __int64 a14)
{
  _QWORD *v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  v15 = &M_Liv_Lck_LckModuleLoader_TypeInfo;
  if ( (byte_6E38B37[930] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckModuleLoader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Action_LckDiContainer___GetEnumerator__);
    byte_6E38B37[930] = 1;
  }
  v16 = M_Liv_Lck_LckModuleLoader_TypeInfo;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckModuleLoader_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Liv_Lck_LckModuleLoader_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( v17 != 0 )
  {
    v15 = &M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_Action_LckDiContainer___GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_Action_LckDiContainer___Dispose__);
      if ( a14 == 0 )
        break;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(a14 + 24))(*(_QWORD *)(a14 + 64), a1, *(_QWORD *)(a14 + 40));
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  v20 = v19;
  if ( v21 != 1 )
    goto LABEL_16;
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a10 = v22;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v15);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CB1B20)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return Liv_Lck_LckModuleLoader___cctor(v24);
  }
  return result;
}


// ===== Liv.Lck.LckModuleLoader :: private static void .cctor()
// RVA 0x4E2B7C8-0x4E2B860
void Liv_Lck_LckModuleLoader___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[931] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckModuleLoader_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Action_LckDiContainer____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Action_LckDiContainer___TypeInfo);
    byte_6E38B37[931] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Action_LckDiContainer___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_Action_LckDiContainer____ctor__);
  **(_QWORD **)(M_Liv_Lck_LckModuleLoader_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


