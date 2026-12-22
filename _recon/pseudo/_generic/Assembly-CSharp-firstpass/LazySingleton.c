// ===== RootMotion.LazySingleton<T> :: public static bool get_hasInstance()   [LazySingleton<object>.get_hasInstance]
// RVA 0x397D7D0-0x397D864
void __fastcall RootMotion_LazySingleton_object___get_hasInstance(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E35812 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35812 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 192) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F1388);
}


// ===== RootMotion.LazySingleton<T> :: public static T get_instance()   [LazySingleton<object>.get_instance]
// RVA 0x397D864-0x397DA60
__int64 __fastcall RootMotion_LazySingleton_object___get_instance(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0

  if ( (unk_6E35813 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35813 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 16LL);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = **(_QWORD **)(v3 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
      v5 = ((__int64 (*)(void))unk_2DBCA18)();
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 24LL);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
    if ( v7 == 0
      || (v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 360LL))(
                 v7,
                 *(_QWORD *)(*(_QWORD *)v7 + 368LL)),
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo),
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v9, v8, 0),
          v9 == 0) )
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_LazySingleton_object___Awake(v21);
    }
    v10 = *(_QWORD *)(a1 + 32);
    if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
      v10 = ((__int64 (*)(void))unk_2DBCA18)();
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v9,
            *(_QWORD *)(*(_QWORD *)(v10 + 192) + 32LL));
    v12 = *(_QWORD *)(a1 + 32);
    v13 = v11;
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 192) + 16LL);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (*)(void))unk_2DBCA18)();
    v15 = *(__int64 **)(v14 + 184);
    v16 = *(_QWORD *)(a1 + 32);
    *v15 = v13;
    if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
      v16 = ((__int64 (*)(void))unk_2DBCA18)();
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 192) + 16LL);
    if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
      v17 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(v17 + 184), v13);
  }
  v18 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
    v18 = ((__int64 (*)(void))unk_2DBCA18)();
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 192) + 16LL);
  if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
    v19 = ((__int64 (*)(void))unk_2DBCA18)();
  return **(_QWORD **)(v19 + 184);
}


// ===== RootMotion.LazySingleton<T> :: protected virtual void Awake()   [LazySingleton<object>.Awake]
// RVA 0x397DA60-0x397DB64
void __fastcall RootMotion_LazySingleton_object___Awake(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x21

  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 8LL));
  if ( a1 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(a1, v4);
    if ( v5 != 0 )
      goto LABEL_7;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a1, v4);
  }
  v5 = 0;
LABEL_7:
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
  v7 = *(_QWORD *)(v6 + 16);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
  {
    v7 = ((__int64 (*)(void))unk_2DBCA18)();
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
  }
  **(_QWORD **)(v7 + 184) = v5;
  if ( (*(_WORD *)(*(_QWORD *)(v6 + 16) + 309LL) & 1) == 0 )
  {
    ((void (*)(void))unk_2DBCA18)();
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
  }
  v8 = *(_QWORD *)(v6 + 8);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v8);
  if ( a1 != 0 && ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(a1, v8) == 0 )
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a1, v8);
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.LazySingleton<T> :: protected void .ctor()   [LazySingleton<object>..ctor]
// RVA 0x397DB64-0x397DB6C
void RootMotion_LazySingleton_object____ctor()
{
  JUMPOUT(0x62F49EC);
}


