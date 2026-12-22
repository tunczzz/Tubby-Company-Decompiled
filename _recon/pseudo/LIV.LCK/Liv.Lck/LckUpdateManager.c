// ===== Liv.Lck.LckUpdateManager :: public static void RegisterSingleLateUpdate(ILckLateUpdate lateUpdateSystem)
// RVA 0x4E179A0-0x4E17A90
void __fastcall Liv_Lck_LckUpdateManager__RegisterSingleLateUpdate(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x20

  if ( (byte_6E38B37[847] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckUpdateMa);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegisterSingleLateUpdate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_LateUpdateSystem_already_has_a_reference___0____Note_onl);
    byte_6E38B37[847] = 1;
  }
  v2 = *(_QWORD *)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  v3 = *(_QWORD *)(v2 + 8);
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
           StringLiteral_LCK_LateUpdateSystem_already_has_a_reference___0____Note_onl,
           v3,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogWarning(
      v4,
      StringLiteral_RegisterSingleLateUpdate,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckUpdateMa,
      0x30u);
    v2 = *(_QWORD *)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  }
  *(_QWORD *)(v2 + 8) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckUpdateManager :: public static void UnregisterSingleLateUpdate(ILckLateUpdate lateUpdateSystem)
// RVA 0x4E19424-0x4E1948C
_QWORD *__fastcall Liv_Lck_LckUpdateManager__UnregisterSingleLateUpdate(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *result; // x0
  __int64 v4; // t1

  if ( (byte_6E38B37[848] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    byte_6E38B37[848] = 1;
  }
  v2 = *(_QWORD *)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v2 + 8);
  result = (_QWORD *)(v2 + 8);
  if ( v4 == a1 )
  {
    *result = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Liv.Lck.LckUpdateManager :: public static void RegisterSingleEarlyUpdate(ILckEarlyUpdate earlyUpdateSystem)
// RVA 0x4E23318-0x4E23410
void __fastcall Liv_Lck_LckUpdateManager__RegisterSingleEarlyUpdate(__int64 a1)
{
  _QWORD *v2; // x8
  __int64 v3; // x20

  if ( (byte_6E38B37[845] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_EarlyUpdateSystem_already_has_a_reference___0____Note_on);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegisterSingleEarlyUpdate);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckUpdateMa);
    byte_6E38B37[845] = 1;
  }
  v2 = *(_QWORD **)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  if ( *v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Format)(
           StringLiteral_LCK_EarlyUpdateSystem_already_has_a_reference___0____Note_on,
           *v2,
           0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogWarning(
      v3,
      StringLiteral_RegisterSingleEarlyUpdate,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckUpdateMa,
      0x19u);
    v2 = *(_QWORD **)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  }
  *v2 = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.LckUpdateManager :: public static void UnregisterSingleEarlyUpdate(ILckEarlyUpdate earlyUpdateSystem)
// RVA 0x4E23410-0x4E23480
__int64 __fastcall Liv_Lck_LckUpdateManager__UnregisterSingleEarlyUpdate(__int64 result)
{
  __int64 v1; // x19
  _QWORD *v2; // x8

  v1 = result;
  if ( (byte_6E38B37[846] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    byte_6E38B37[846] = 1;
  }
  v2 = *(_QWORD **)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  if ( *v2 == v1 )
  {
    *v2 = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Liv.Lck.LckUpdateManager :: private static void Init()
// RVA 0x4E23480-0x4E23790
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_LckUpdateManager__Init(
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
        __int128 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int128 a34,
        __int128 a35,
        unsigned __int64 a36,
        __int128 a37,
        __int128 a38,
        __int64 a39,
        __int128 a40,
        __int128 a41,
        unsigned __int64 a42,
        __int128 a43,
        __int128 a44,
        unsigned __int64 a45,
        __int128 a46,
        __int128 a47,
        __int64 a48,
        __int128 a49)
{
  __int64 v49; // x19
  __int64 v50; // x19
  unsigned __int64 v51; // x8
  __int64 v52; // x19
  __int64 v53; // x2
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // x2
  __int128 v57; // q0
  __int128 v58; // q1

  if ( (byte_6E38B37[849] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckEarlyUpdate_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLateUpdate_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_AddSystem_EarlyUpdate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_AddSystem_PostLateUpdate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_OnEarlyUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_OnLateUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_RemoveSystem_LckEarlyUpdate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckUpdateManager_RemoveSystem_LckLateUpdate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LowLevel_PlayerLoopSystem_UpdateFunction_TypeInfo);
    byte_6E38B37[849] = 1;
  }
  a48 = 0;
  a45 = 0;
  a42 = 0;
  a39 = 0;
  a40 = 0u;
  a41 = 0u;
  a43 = 0u;
  a44 = 0u;
  a46 = 0u;
  a47 = 0u;
  a38 = 0u;
  a37 = 0u;
  a36 = 0;
  a34 = 0u;
  a35 = 0u;
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))UnityEngine_LowLevel_PlayerLoop__GetCurrentPlayerLoop)(&a29, 0);
  a48 = a33;
  a46 = *(_OWORD *)&a29;
  a47 = *(_OWORD *)&a31;
  ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, _QWORD))Liv_Lck_LckUpdateManager__RemoveSystem_object_)(
    &a26,
    &a46,
    M_Method_Liv_Lck_LckUpdateManager_RemoveSystem_LckEarlyUpdate___);
  a48 = a28;
  a46 = a26;
  a47 = a27;
  ((void (__fastcall *)(__int64 *__return_ptr, __int128 *, _QWORD))Liv_Lck_LckUpdateManager__RemoveSystem_object_)(
    &a21,
    &a46,
    M_Method_Liv_Lck_LckUpdateManager_RemoveSystem_LckLateUpdate___);
  a36 = 0;
  a46 = *(_OWORD *)&a21;
  a47 = *(_OWORD *)&a23;
  a48 = a25;
  a34 = 0u;
  a35 = 0u;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a34 + 8, 0);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_LowLevel_PlayerLoopSystem_UpdateFunction_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_LowLevel_PlayerLoopSystem_UpdateFunction___ctor)(
    v49,
    0,
    M_Method_Liv_Lck_LckUpdateManager_OnEarlyUpdate__,
    0);
  *(_QWORD *)&a35 = v49;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a35, v49);
  v50 = M_Liv_Lck_LckEarlyUpdate_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_QWORD *)&a34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v50, 0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a34, a34);
  v51 = a36;
  a36 = 0;
  a43 = a34;
  a44 = a35;
  a45 = v51;
  a34 = 0u;
  a35 = 0u;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a34 + 8, 0);
  v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_LowLevel_PlayerLoopSystem_UpdateFunction_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_LowLevel_PlayerLoopSystem_UpdateFunction___ctor)(
    v52,
    0,
    M_Method_Liv_Lck_LckUpdateManager_OnLateUpdate__,
    0);
  *(_QWORD *)&a35 = v52;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a35, v52);
  *(_QWORD *)&a34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                      M_Liv_Lck_LckLateUpdate_var,
                      0);
  ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a34, a34);
  v53 = M_Method_Liv_Lck_LckUpdateManager_AddSystem_EarlyUpdate___;
  a40 = a34;
  a41 = a35;
  v54 = a43;
  v55 = a44;
  a42 = a36;
  STACK[0x210] = a45;
  a49 = v54;
  *(_OWORD *)&STACK[0x200] = v55;
  ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, __int128 *, __int64))Liv_Lck_LckUpdateManager__AddSystem_EarlyUpdate_)(
    &a18,
    &a46,
    &a49,
    v53);
  v56 = M_Method_Liv_Lck_LckUpdateManager_AddSystem_PostLateUpdate___;
  a37 = a18;
  a38 = a19;
  v57 = a40;
  v58 = a41;
  a39 = a20;
  STACK[0x210] = a42;
  a49 = v57;
  *(_OWORD *)&STACK[0x200] = v58;
  ((void (__fastcall *)(__int64 *__return_ptr, __int128 *, __int128 *, __int64))Liv_Lck_LckUpdateManager__AddSystem_PostLateUpdate_)(
    &a13,
    &a37,
    &a49,
    v56);
  a10 = *(_OWORD *)&a13;
  a11 = *(_OWORD *)&a15;
  a12 = a17;
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_LowLevel_PlayerLoop__SetPlayerLoop)(&a10, 0);
}


// ===== Liv.Lck.LckUpdateManager :: private static void OnEarlyUpdate()
// RVA 0x4E23790-0x4E23850
void Liv_Lck_LckUpdateManager__OnEarlyUpdate()
{
  __int64 *v0; // x19
  __int64 v1; // x8
  __int64 v2; // x9
  int *v3; // x10
  __int64 v4; // x0

  if ( (byte_6E38B37[850] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckEarlyUpdate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    byte_6E38B37[850] = 1;
  }
  v0 = **(__int64 ***)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL);
  if ( v0 != nullptr )
  {
    v1 = *v0;
    v2 = *(unsigned __int16 *)(*v0 + 302);
    if ( *(_WORD *)(*v0 + 302) != 0 )
    {
      v3 = (int *)(*(_QWORD *)(v1 + 176) + 8LL);
      while ( *((_QWORD *)v3 - 1) != M_Liv_Lck_ILckEarlyUpdate_TypeInfo )
      {
        --v2;
        v3 += 4;
        if ( v2 == 0 )
          goto LABEL_8;
      }
      v4 = v1 + 16LL * *v3 + 312;
    }
    else
    {
LABEL_8:
      v4 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v0, M_Liv_Lck_ILckEarlyUpdate_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v4)(v0, *(_QWORD *)(v4 + 8));
  }
}


// ===== Liv.Lck.LckUpdateManager :: private static void OnLateUpdate()
// RVA 0x4E23850-0x4E23910
void Liv_Lck_LckUpdateManager__OnLateUpdate()
{
  __int64 *v0; // x19
  __int64 v1; // x8
  __int64 v2; // x9
  int *v3; // x10
  __int64 v4; // x0

  if ( (byte_6E38B37[851] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckLateUpdate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckUpdateManager_TypeInfo);
    byte_6E38B37[851] = 1;
  }
  v0 = *(__int64 **)(*(_QWORD *)(M_Liv_Lck_LckUpdateManager_TypeInfo + 184LL) + 8LL);
  if ( v0 != nullptr )
  {
    v1 = *v0;
    v2 = *(unsigned __int16 *)(*v0 + 302);
    if ( *(_WORD *)(*v0 + 302) != 0 )
    {
      v3 = (int *)(*(_QWORD *)(v1 + 176) + 8LL);
      while ( *((_QWORD *)v3 - 1) != M_Liv_Lck_ILckLateUpdate_TypeInfo )
      {
        --v2;
        v3 += 4;
        if ( v2 == 0 )
          goto LABEL_8;
      }
      v4 = v1 + 16LL * *v3 + 312;
    }
    else
    {
LABEL_8:
      v4 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v0, M_Liv_Lck_ILckLateUpdate_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v4)(v0, *(_QWORD *)(v4 + 8));
  }
}


