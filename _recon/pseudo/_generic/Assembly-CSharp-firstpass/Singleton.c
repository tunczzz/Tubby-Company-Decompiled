// ===== RootMotion.Singleton<T> :: public static T get_instance()   [Singleton<object>.get_instance]
// RVA 0x41809D8-0x4180A18
__int64 __fastcall RootMotion_Singleton_object___get_instance(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v1 + 309) & 1) == 0 )
    v1 = ((__int64 (*)(void))unk_2DBCA18)();
  v2 = *(_QWORD *)(*(_QWORD *)(v1 + 192) + 16LL);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  return **(_QWORD **)(v2 + 184);
}


// ===== RootMotion.Singleton<T> :: public static void Clear()   [Singleton<object>.Clear]
// RVA 0x4180A18-0x4180A58
__int64 __fastcall RootMotion_Singleton_object___Clear(__int64 a1)
{
  __int64 v1; // x0
  __int64 result; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v1 + 309) & 1) == 0 )
    v1 = ((__int64 (*)(void))unk_2DBCA18)();
  result = *(_QWORD *)(*(_QWORD *)(v1 + 192) + 16LL);
  if ( (*(_WORD *)(result + 309) & 1) == 0 )
    result = ((__int64 (*)(void))unk_2DBCA18)();
  **(_QWORD **)(result + 184) = 0;
  return result;
}


// ===== RootMotion.Singleton<T> :: protected virtual void Awake()   [Singleton<object>.Awake]
// RVA 0x4180A58-0x4180C40
__int64 __fastcall RootMotion_Singleton_object___Awake(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (unk_6E36AFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error__already_initialized);
    unk_6E36AFA = 1;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  v5 = **(_QWORD **)(v4 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
  {
LABEL_12:
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 8LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 8LL));
    if ( a1 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(a1, v8);
      if ( v9 != 0 )
        goto LABEL_18;
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a1, v8);
    }
    v9 = 0;
LABEL_18:
    v10 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
    v11 = *(_QWORD *)(v10 + 16);
    if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2DBCA18)();
      v10 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
    }
    **(_QWORD **)(v11 + 184) = v9;
    if ( (*(_WORD *)(*(_QWORD *)(v10 + 16) + 309LL) & 1) == 0 )
    {
      ((void (*)(void))unk_2DBCA18)();
      v10 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL);
    }
    v12 = *(_QWORD *)(v10 + 8);
    if ( (*(_WORD *)(v12 + 309) & 1) == 0 )
      v12 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v12);
    if ( a1 != 0 && ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(a1, v12) == 0 )
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a1, v12);
    JUMPOUT(0x2D838E4);
  }
  if ( a1 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
           v6,
           StringLiteral_error__already_initialized,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogError_0)(v7, a1, 0);
    goto LABEL_12;
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Singleton_object____ctor(v13);
}


// ===== RootMotion.Singleton<T> :: protected void .ctor()   [Singleton<object>..ctor]
// RVA 0x4180C40-0x4180C48
void RootMotion_Singleton_object____ctor()
{
  JUMPOUT(0x62F49EC);
}


