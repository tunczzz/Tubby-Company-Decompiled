// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void OnEnable()
// RVA 0x2F2DC38-0x2F2DDD0
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v10; // x0

  if ( (byte_6E346A5[188] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnButtonResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnServerPrize__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_StartRoll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[188] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 == 0
      || (v4 = *(_QWORD *)(v3 + 72),
          v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo),
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v5,
            a1,
            M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_StartRoll__,
            0),
          v4 == 0)
      || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v4, v5, 0),
          v6 = *(_QWORD *)(a1 + 32),
          v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v7,
            a1,
            M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnButtonResult__,
            0),
          v6 == 0) )
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(v10);
    }
    GrahamVR_Networking_GrahamVRIAPButton__add_RandomOpened(v6, v7);
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v8,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnServerPrize__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_RandomBundleOpened(v8);
  GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(a1);
  return GrahamVR_Networking_GrahamVRRandomBundleStand__StartIdleShuffle(a1);
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void HideAllDisplays()
// RVA 0x2F2DDD0-0x2F2DF54
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(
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
  _QWORD *v14; // x20
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E346A5[197] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[197] = 1;
  }
  v16 = *(_QWORD *)(a1 + 48);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
        v17 = a14;
        if ( a14 != 0 )
        {
          v18 = *(_QWORD *)(a14 + 24);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
            break;
        }
      }
      v19 = *(_QWORD *)(v17 + 24);
      if ( v19 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, 0, 0);
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v22 = v21;
  if ( v23 != 1 )
    goto LABEL_18;
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_18:
    ((void (__fastcall *)(__int64 *))unk_296AFC0)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_Networking_GrahamVRRandomBundleStand__StartIdleShuffle(v26);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void StartIdleShuffle()
// RVA 0x2F2DF54-0x2F2DF8C
void __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__StartIdleShuffle(__int64 a1)
{
  __int64 v2; // x0

  GrahamVR_Networking_GrahamVRRandomBundleStand__StopIdleShuffle();
  v2 = GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine(a1);
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                            a1,
                            v2,
                            0);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void OnDisable()
// RVA 0x2F2DF8C-0x2F2E154
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__OnDisable(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x20
  _QWORD *v10; // x19
  __int64 result; // x0
  __int64 v12; // x0

  if ( (byte_6E346A5[189] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnButtonResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnServerPrize__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_StartRoll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[189] = 1;
  }
  v2 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = a1[4];
    if ( v3 == 0 )
      goto LABEL_14;
    v4 = *(_QWORD *)(v3 + 72);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
      v5,
      a1,
      M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_StartRoll__,
      0);
    if ( v4 == 0
      || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__RemoveListener)(v4, v5, 0),
          v6 = a1[4],
          v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
            v7,
            a1,
            M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnButtonResult__,
            0),
          v6 == 0)
      || (GrahamVR_Networking_GrahamVRIAPButton__remove_RandomOpened(v6, v7), (v8 = a1[4]) == 0) )
    {
LABEL_14:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRRandomBundleStand__OnServerPrize(v12);
    }
    *(_BYTE *)(v8 + 136) = 0;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
    v9,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand_OnServerPrize__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_RandomBundleOpened(v9);
  ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  a1[14] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 14, 0);
  a1[13] = 0;
  v10 = a1 + 13;
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v10, 0);
  *((_BYTE *)v10 - 24) = 0;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void OnServerPrize(string bundleId)
// RVA 0x2F2E154-0x2F2E19C
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__OnServerPrize(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 result; // x0
  int v5; // w8

  *(_QWORD *)(a1 + 88) = a2;
  v3 = a1 + 88;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v5 = *(unsigned __int8 *)(v3 - 8);
  *(_BYTE *)(v3 + 8) = 1;
  if ( v5 == 0 )
    return GrahamVR_Networking_GrahamVRRandomBundleStand__StartRoll(a1);
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: public void StartRoll()
// RVA 0x2F2E19C-0x2F2E240
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__StartRoll(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = result;
  if ( (byte_6E346A5[190] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Count__);
    byte_6E346A5[190] = 1;
  }
  if ( *(_BYTE *)(v1 + 80) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 48);
    if ( v2 != 0 )
    {
      if ( *(_DWORD *)(v2 + 24) != 0 )
      {
        GrahamVR_Networking_GrahamVRRandomBundleStand__StopIdleShuffle(v1);
        if ( *(_BYTE *)(v1 + 96) == 0 )
        {
          *(_QWORD *)(v1 + 88) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 88, 0);
        }
        v3 = GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine(v1);
        *(_QWORD *)(v1 + 112) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                                  v1,
                                  v3,
                                  0);
        JUMPOUT(0x2D838E4);
      }
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRRandomBundleStand__OnButtonResult(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void OnButtonResult(string bundleId)
// RVA 0x2F2E240-0x2F2E278
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__OnButtonResult(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x19

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) != 0 )
  {
    *(_QWORD *)(a1 + 88) = 0;
    v4 = a1 + 88;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4, 0);
    *(_BYTE *)(v4 + 8) = 1;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void StopIdleShuffle()
// RVA 0x2F2E278-0x2F2E2BC
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__StopIdleShuffle(__int64 result)
{
  __int64 v1; // x19

  if ( *(_QWORD *)(result + 104) != 0 )
  {
    v1 = result;
    ((void (*)(void))UnityEngine_MonoBehaviour__StopCoroutine_0)();
    *(_QWORD *)(v1 + 104) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private IEnumerator RollRoutine()
// RVA 0x2F2E2BC-0x2F2E328
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[191] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20_TypeInfo);
    byte_6E346A5[191] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: public void .ctor(int <>1__state)
// RVA 0x2F2E328-0x2F2E350
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private void ShowRandom()
// RVA 0x2F2E350-0x2F2E568
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__ShowRandom(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x19
  unsigned int v21; // w0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 result; // x0
  __int64 v26; // x0

  if ( (byte_6E346A5[192] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__ShowRandom_b__21_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo);
    byte_6E346A5[192] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
  }
  v3 = *(__int64 **)(v2 + 184);
  v4 = v3[3];
  if ( v4 == 0 )
  {
    if ( *(_DWORD *)(v2 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
    }
    v5 = *v3;
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v4,
      v5,
      M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__ShowRandom_b__21_0__,
      0);
    v6 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 24) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, v4);
  }
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 == 0 )
    goto LABEL_20;
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
  v10 = v9;
  v12 = v11;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  GrahamVR_Networking_GrahamVRIAPSounds__Play(
    v4,
    v8 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    v10 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    v12 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(a1, v13, v14, v15, v16, v17, v18, v19);
  v20 = *(_QWORD *)(a1 + 48);
  if ( v20 == 0 )
    goto LABEL_20;
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(0, *(unsigned int *)(v20 + 24), 0);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
          v20,
          v21,
          M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__);
  if ( v22 == 0 )
    goto LABEL_20;
  v23 = v22;
  v24 = *(_QWORD *)(v22 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(v23 + 24) != 0 )
      JUMPOUT(0x62F1A18);
LABEL_20:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRRandomBundleStand__RollBundle(v26);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: public GrahamVRRandomBundleStand.GambleBundle RollBundle()
// RVA 0x2F2E568-0x2F2EBA8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollBundle(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  _QWORD *v17; // x25
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 v29; // x8
  unsigned __int64 v30; // x29
  int v31; // w26
  __int64 v32; // x23
  __int64 v33; // x12
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x10
  __int64 v41; // x0
  __int64 v42; // x20
  float v43; // s8
  __int64 v44; // x0
  float v45; // s0
  float v46; // s8
  float v47; // s10
  __int64 v48; // x0
  __int64 v49; // x20
  float v50; // s0
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v54; // x0
  __int64 v55; // x21
  int v56; // w1
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x1

  if ( (byte_6E346A5[193] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[193] = 1;
  }
  a13 = 0u;
  a14 = 0;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v19,
    M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle___ctor__);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v20,
    M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle___ctor__);
  v21 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
  v23 = 0;
  if ( (v22 & 1) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 40);
    if ( v24 == 0 )
      goto LABEL_70;
    v23 = *(_QWORD *)(v24 + 32);
  }
  v22 = *(_QWORD *)(a1 + 48);
  a17 = v20;
  if ( v22 == 0 )
    goto LABEL_70;
  v17 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v22,
    M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
LABEL_10:
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__)
            & 1) == 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
          v42 = a17;
          goto LABEL_39;
        }
        v25 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0);
      }
      while ( (v26 & 1) == 0 );
      if ( v25 == 0 )
        goto LABEL_65;
      if ( v23 == 0 )
        goto LABEL_66;
      if ( GrahamVR_Networking_GrahamVRBundleCatalog__Find(v23, *(_QWORD *)(v25 + 16)) == 0 )
        goto LABEL_10;
      v27 = GrahamVR_Networking_GrahamVRBundleCatalog__Find(v23, *(_QWORD *)(v25 + 16));
      if ( v27 == 0 )
        goto LABEL_67;
      v28 = *(_QWORD *)(v27 + 48);
      if ( v28 != 0 )
      {
        v29 = *(_QWORD *)(v28 + 24);
        if ( v29 != 0 )
          break;
      }
    }
    if ( (int)v29 >= 1 )
    {
      v30 = 0;
      v31 = 0;
      do
      {
        if ( v30 >= (unsigned int)v29 )
        {
          v44 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_64:
          v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_65:
          v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_66:
          v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_67:
          v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_68:
          v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_69:
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
          goto LABEL_70;
        }
        v32 = *(_QWORD *)(v28 + 32 + 8 * v30);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v27 = GrahamVR_Networking_GrahamVRPlayFab__Owns(v32);
        LODWORD(v29) = *(_DWORD *)(v28 + 24);
        ++v30;
        v31 += v27 & 1;
      }
      while ( (__int64)v30 < (int)v29 );
      if ( v31 != 0 )
        break;
    }
    if ( v19 == 0 )
      goto LABEL_69;
    v38 = *(_QWORD *)(v19 + 16);
    v39 = M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__Add__;
    ++*(_DWORD *)(v19 + 28);
    if ( v38 == 0 )
      goto LABEL_69;
    v40 = *(int *)(v19 + 24);
    if ( (unsigned int)v40 >= *(_DWORD *)(v38 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v19,
        v25,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 32) + 192LL) + 112LL));
    }
    else
    {
      v41 = v38 + 8 * v40;
      *(_DWORD *)(v19 + 24) = v40 + 1;
      *(_QWORD *)(v41 + 32) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v25);
    }
  }
  if ( v31 >= (int)v29 )
    goto LABEL_10;
  v33 = a17;
  if ( a17 != 0 )
  {
    v34 = *(_QWORD *)(a17 + 16);
    v35 = M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__Add__;
    ++*(_DWORD *)(a17 + 28);
    if ( v34 != 0 )
    {
      v36 = *(int *)(v33 + 24);
      if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v33,
          v25,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL));
      }
      else
      {
        v37 = v34 + 8 * v36;
        *(_DWORD *)(v33 + 24) = v36 + 1;
        *(_QWORD *)(v37 + 32) = v25;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v25);
      }
      goto LABEL_10;
    }
  }
  while ( 1 )
  {
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
    v55 = v54;
    v42 = a17;
    if ( v56 != 1 )
      goto LABEL_74;
    v57 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v54);
    a10 = v57;
    ((void (*)(void))__cxa_end_catch)();
    v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a11,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    if ( v57 != 0 )
    {
      v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v57);
LABEL_74:
      ((void (__fastcall *)(__int64 *))unk_296AFC0)(&a10);
      v58 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v55);
      v59 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v58);
      return GrahamVR_Networking_GrahamVRBundleCatalog__Find(v59, v60);
    }
LABEL_39:
    if ( v19 != 0 )
    {
      if ( *(int *)(v19 + 24) <= 0 )
        v19 = v42;
      if ( v19 != 0 )
        break;
    }
LABEL_70:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
  }
  if ( *(_DWORD *)(v19 + 24) == 0 )
    return 0;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v19,
    M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
  v43 = 0.0;
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v44 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a13,
            *v17);
    if ( (v44 & 1) == 0 )
      break;
    if ( a14 == 0 )
      goto LABEL_64;
    v45 = *(float *)(a14 + 32);
    if ( v45 < 0.0 )
      v45 = 0.0;
    v43 = v43 + v45;
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a13,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
  if ( v43 <= 0.0 )
  {
    v51 = (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
                          0,
                          *(unsigned int *)(v19 + 24),
                          0);
    v52 = M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__;
  }
  else
  {
    v46 = ((float (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, v43);
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v19,
      M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    v47 = 0.0;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      v48 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              *v17);
      if ( (v48 & 1) == 0 )
        break;
      v49 = a14;
      if ( a14 == 0 )
        goto LABEL_68;
      v50 = *(float *)(a14 + 32);
      if ( v50 < 0.0 )
        v50 = 0.0;
      v47 = v47 + v50;
      if ( v46 <= v47 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
        return v49;
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    v52 = M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__;
    v51 = (unsigned int)(*(_DWORD *)(v19 + 24) - 1);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))System_Collections_Generic_List_object___get_Item)(
           v19,
           v51,
           v52);
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private GrahamVRRandomBundleStand.GambleBundle Find(string id)
// RVA 0x2F2EC8C-0x2F2EDF0
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__Find(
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
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E346A5[194] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    byte_6E346A5[194] = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v16 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    return v16;
  v17 = *(_QWORD *)(a1 + 48);
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__MoveNext__)
           & 1) != 0 )
    {
      v16 = a14;
      if ( a14 != 0
        && (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(a14 + 16), a2, 0)
          & 1) != 0 )
      {
        goto LABEL_11;
      }
    }
    v16 = 0;
LABEL_11:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    return v16;
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  v20 = v19;
  if ( v21 == 1 )
  {
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRRandomBundleStand_GambleBundle__Dispose__);
    if ( v22 == 0 )
      return 0;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
  }
  ((void (__fastcall *)(__int64 *))unk_296AFC0)(&a10);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
  return GrahamVR_Networking_GrahamVRRandomBundleStand__BundleName(v24);
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private string BundleName(string id)
// RVA 0x2F2EDF0-0x2F2EECC
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__BundleName(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char v5; // w0
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0

  if ( (byte_6E346A5[195] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[195] = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 == 0 )
      goto LABEL_16;
    v6 = *(_QWORD *)(v7 + 32);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_16;
    v8 = GrahamVR_Networking_GrahamVRBundleCatalog__Find(v6, a2);
    if ( v8 != 0 )
    {
      v9 = v8;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v8 + 24), 0) & 1) == 0 )
        a2 = *(_QWORD *)(v9 + 24);
    }
  }
  if ( a2 != 0 )
    JUMPOUT(0x506C158);
LABEL_16:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine(v10);
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: private IEnumerator IdleShuffleRoutine()
// RVA 0x2F2EECC-0x2F2EF38
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[196] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27_TypeInfo);
    byte_6E346A5[196] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: public void .ctor(int <>1__state)
// RVA 0x2F2EF38-0x2F2EF60
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRRandomBundleStand :: public void .ctor()
// RVA 0x2F2EF60-0x2F2F000
void __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[198] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__TypeInfo);
    byte_6E346A5[198] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle___ctor__);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  *(_OWORD *)(a1 + 56) = unk_1132960;
  *(_QWORD *)(a1 + 72) = 0x40C0000041700000LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRRandomBundleStand.GambleBundle :: public void .ctor()
// RVA 0x2F2F000-0x2F2F010
void __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand_GambleBundle___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1092616192;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRRandomBundleStand.<> :: private static void .cctor()
// RVA 0x2F2F010-0x2F2F078
void GrahamVR_Networking_GrahamVRRandomBundleStand___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[199] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo);
    byte_6E346A5[199] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRRandomBundleStand.<> :: public void .ctor()
// RVA 0x2F2F078-0x2F2F080
void GrahamVR_Networking_GrahamVRRandomBundleStand___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRRandomBundleStand.<> :: internal AudioSource <RollRoutine>b__20_0(GrahamVRIAPSounds s)
// RVA 0x2F2F080-0x2F2F094
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand___c___RollRoutine_b__20_0(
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
    return *(_QWORD *)(a2 + 72);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRRandomBundleStand___c___RollRoutine_b__20_1(v11);
}


// ===== GrahamVRRandomBundleStand.<> :: internal AudioSource <RollRoutine>b__20_1(GrahamVRIAPSounds s)
// RVA 0x2F2F094-0x2F2F0A8
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand___c___RollRoutine_b__20_1(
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
    return *(_QWORD *)(a2 + 56);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRRandomBundleStand___c___ShowRandom_b__21_0(v11);
}


// ===== GrahamVRRandomBundleStand.<> :: internal AudioSource <ShowRandom>b__21_0(GrahamVRIAPSounds s)
// RVA 0x2F2F0A8-0x2F2F0BC
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand___c___ShowRandom_b__21_0(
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
    return *(_QWORD *)(a2 + 64);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_IDisposable_Dispose(v11);
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: private void System.IDisposable.Dispose()
// RVA 0x2F2F0BC-0x2F2F0C0
void GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: private bool MoveNext()
// RVA 0x2F2F0C0-0x2F2F22C
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  float v16; // s8
  __int64 v17; // x20
  __int64 v18; // x19
  __int64 v20; // x0

  if ( (byte_6E346A5[200] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRRandomBundleStand_GambleBundle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E346A5[200] = 1;
  }
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 32);
  if ( v9 != 1 )
  {
    if ( v9 != 0 )
      return 0;
    *(_DWORD *)(a1 + 40) = 0;
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v10 != 0 )
  {
    GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(v10, a2, a3, a4, a5, a6, a7, a8);
    v11 = *(_QWORD *)(v10 + 48);
    if ( v11 != 0 )
    {
      if ( *(int *)(v11 + 24) < 1 )
      {
LABEL_16:
        v16 = *(float *)(v10 + 68);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v17, 0, v16);
        *(_QWORD *)(a1 + 24) = v17;
        v18 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v17);
        *(_DWORD *)(v18 - 8) = 1;
        return 1;
      }
      v12 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v12 != 0 )
      {
        v13 = v12;
        v14 = *(_QWORD *)(v12 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) == 0 )
          goto LABEL_15;
        v15 = *(_QWORD *)(v13 + 24);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v15, 1, 0);
LABEL_15:
          ++*(_DWORD *)(a1 + 40);
          goto LABEL_16;
        }
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F2F22C-0x2F2F234
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F2F234-0x2F2F26C
__int64 GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRRandomBundleStand.<IdleShuffleRoutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F2F26C-0x2F2F274
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__IdleShuffleRoutine_d__27__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: private void System.IDisposable.Dispose()
// RVA 0x2F2F274-0x2F2F278
void GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: private bool MoveNext()
// RVA 0x2F2F278-0x2F2F934
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  __int64 v10; // x20
  __int64 result; // x0
  float v12; // s0
  __int64 v13; // x19
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x8
  float v20; // s8
  __int64 v21; // x20
  __int64 v22; // x19
  int v23; // s1
  float v24; // s0
  float v25; // s2
  float v26; // s0
  float v27; // s1
  __int64 v28; // x0
  float v29; // s8
  __int64 v30; // x20
  __int64 v31; // x19
  int v32; // w8
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x22
  int v40; // w8
  __int64 v41; // x23
  __int64 v42; // x23
  __int64 v43; // x8
  __int64 v44; // x23
  __int64 v45; // x8
  __int64 v46; // x23
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 *v49; // x8
  __int64 v50; // x22
  __int64 v51; // x23
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x22
  __int64 v55; // x8
  __int64 v56; // x22
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 *v59; // x8
  __int64 v60; // x23
  __int64 v61; // x0
  float v62; // s8
  float v63; // s1
  float v64; // s9
  float v65; // s2
  float v66; // s10
  __int64 v67; // x0
  __int64 v68; // x21
  __int64 v69; // x8
  float v70; // s8
  __int64 v71; // x20
  __int64 v72; // x0

  if ( (byte_6E346A5[201] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__RollRoutine_b__20_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__RollRoutine_b__20_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ROLLING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OPENS_ON_NEXT_LOGIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_YOU_GOT_);
    byte_6E346A5[201] = 1;
  }
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 32);
  result = 0;
  if ( v9 > 1 )
  {
    if ( v9 != 2 )
    {
      if ( v9 != 3 )
        return result;
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 != 0 )
      {
        v13 = *(_QWORD *)(v10 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
        {
          result = *(_QWORD *)(v10 + 40);
          if ( result == 0 )
            goto LABEL_96;
          GrahamVR_Networking_GrahamVRBundleInfoPanel__Refresh((_QWORD *)result);
        }
        *(_QWORD *)(v10 + 112) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v10 + 112, 0);
        GrahamVR_Networking_GrahamVRRandomBundleStand__StartIdleShuffle(v10);
        return 0;
      }
LABEL_96:
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(v72);
    }
    *(_DWORD *)(a1 + 16) = -1;
    if ( v10 == 0 )
      goto LABEL_96;
    v24 = *(float *)(a1 + 44);
  }
  else
  {
    if ( v9 != 0 )
    {
      if ( v9 != 1 )
        return result;
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 == 0 )
        goto LABEL_96;
      v12 = *(float *)(a1 + 40) + *(float *)(v10 + 60);
      *(float *)(a1 + 40) = v12;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 == 0 )
        goto LABEL_96;
      v14 = *(_QWORD *)(v10 + 32);
      *(_BYTE *)(v10 + 80) = 1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
      if ( (result & 1) != 0 )
      {
        v15 = *(_QWORD *)(v10 + 32);
        if ( v15 == 0 )
          goto LABEL_96;
        *(_BYTE *)(v15 + 136) = 1;
      }
      v16 = *(_QWORD *)(v10 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
      if ( (result & 1) != 0 )
      {
        v17 = *(_QWORD *)(v10 + 40);
        if ( v17 == 0 )
          goto LABEL_96;
        v18 = *(_QWORD *)(v17 + 64);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0);
        if ( (result & 1) != 0 )
        {
          v19 = *(_QWORD *)(v10 + 40);
          if ( v19 == 0 )
            goto LABEL_96;
          result = *(_QWORD *)(v19 + 64);
          if ( result == 0 )
            goto LABEL_96;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)result + 1368LL))(
            result,
            StringLiteral_ROLLING___,
            *(_QWORD *)(*(_QWORD *)result + 1376LL));
        }
      }
      v12 = 0.0;
      *(_DWORD *)(a1 + 40) = 0;
    }
    if ( *(_BYTE *)(v10 + 96) == 0 && v12 < *(float *)(v10 + 72) )
    {
      GrahamVR_Networking_GrahamVRRandomBundleStand__ShowRandom(v10);
      v20 = *(float *)(v10 + 60);
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v21, 0, v20);
      *(_QWORD *)(a1 + 24) = v21;
      v22 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22, v21);
      *(_DWORD *)(v22 - 8) = 1;
      return 1;
    }
    v23 = *(_DWORD *)(v10 + 60);
    v24 = 0.0;
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 48) = v23;
  }
  if ( v24 < *(float *)(v10 + 56) )
  {
    GrahamVR_Networking_GrahamVRRandomBundleStand__ShowRandom(v10);
    v25 = 1.0;
    v26 = *(float *)(a1 + 44) + *(float *)(a1 + 48);
    v27 = v26 / *(float *)(v10 + 56);
    if ( v27 <= 1.0 )
      v25 = v26 / *(float *)(v10 + 56);
    v28 = M_UnityEngine_WaitForSeconds_TypeInfo;
    if ( v27 < 0.0 )
      v25 = 0.0;
    v29 = *(float *)(v10 + 60) + (float)((float)(*(float *)(v10 + 64) - *(float *)(v10 + 60)) * v25);
    *(float *)(a1 + 44) = v26;
    *(float *)(a1 + 48) = v29;
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v28);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v30, 0, v29);
    *(_QWORD *)(a1 + 24) = v30;
    v31 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31, v30);
    v32 = 2;
    goto LABEL_94;
  }
  GrahamVR_Networking_GrahamVRRandomBundleStand__HideAllDisplays(v10, a2, a3, a4, a5, a6, a7, a8);
  v39 = GrahamVR_Networking_GrahamVRRandomBundleStand__Find(v10, *(_QWORD *)(v10 + 88), v33, v34, v35, v36, v37, v38);
  v40 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( v39 != 0 )
  {
    v41 = *(_QWORD *)(v39 + 24);
    if ( v40 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
    {
      result = *(_QWORD *)(v39 + 24);
      if ( result == 0 )
        goto LABEL_96;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(result, 1, 0);
    }
    v42 = *(_QWORD *)(v10 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0);
    if ( (result & 1) != 0 )
    {
      v43 = *(_QWORD *)(v10 + 40);
      if ( v43 == 0 )
        goto LABEL_96;
      v44 = *(_QWORD *)(v43 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0);
      if ( (result & 1) != 0 )
      {
        v45 = *(_QWORD *)(v10 + 40);
        if ( v45 == 0 )
          goto LABEL_96;
        v46 = *(_QWORD *)(v45 + 64);
        v47 = GrahamVR_Networking_GrahamVRRandomBundleStand__BundleName(v10, *(_QWORD *)(v39 + 16));
        result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                   StringLiteral_YOU_GOT_,
                   v47,
                   0);
        if ( v46 == 0 )
          goto LABEL_96;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 1368LL))(
          v46,
          result,
          *(_QWORD *)(*(_QWORD *)v46 + 1376LL));
      }
    }
    v48 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v48 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
    }
    v49 = *(__int64 **)(v48 + 184);
    v50 = v49[1];
    if ( v50 == 0 )
    {
      if ( *(_DWORD *)(v48 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
      }
      v51 = *v49;
      v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v50,
        v51,
        M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__RollRoutine_b__20_0__,
        0);
      v52 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
      *(_QWORD *)(v52 + 8) = v50;
      v53 = v52 + 8;
LABEL_84:
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53, v50);
    }
  }
  else
  {
    v54 = *(_QWORD *)(v10 + 40);
    if ( v40 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0);
    if ( (result & 1) != 0 )
    {
      v55 = *(_QWORD *)(v10 + 40);
      if ( v55 == 0 )
        goto LABEL_96;
      v56 = *(_QWORD *)(v55 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0);
      if ( (result & 1) != 0 )
      {
        v57 = *(_QWORD *)(v10 + 40);
        if ( v57 == 0 )
          goto LABEL_96;
        result = *(_QWORD *)(v57 + 64);
        if ( result == 0 )
          goto LABEL_96;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)result + 1368LL))(
          result,
          StringLiteral_OPENS_ON_NEXT_LOGIN,
          *(_QWORD *)(*(_QWORD *)result + 1376LL));
      }
    }
    v58 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v58 = M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo;
    }
    v59 = *(__int64 **)(v58 + 184);
    v50 = v59[2];
    if ( v50 == 0 )
    {
      if ( *(_DWORD *)(v58 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v59 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
      }
      v60 = *v59;
      v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v50,
        v60,
        M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand___c__RollRoutine_b__20_1__,
        0);
      v61 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRRandomBundleStand___c_TypeInfo + 184LL);
      *(_QWORD *)(v61 + 16) = v50;
      v53 = v61 + 16;
      goto LABEL_84;
    }
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
  if ( result == 0 )
    goto LABEL_96;
  v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(result, 0);
  v64 = v63;
  v66 = v65;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  GrahamVR_Networking_GrahamVRIAPSounds__Play(
    v50,
    v62 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    v64 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    v66 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  *(_BYTE *)(v10 + 96) = 0;
  *(_QWORD *)(v10 + 88) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v10 + 88, 0);
  v67 = M_UnityEngine_Object_TypeInfo;
  v68 = *(_QWORD *)(v10 + 32);
  *(_BYTE *)(v10 + 80) = 0;
  if ( *(_DWORD *)(v67 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v68, 0);
  if ( (result & 1) != 0 )
  {
    v69 = *(_QWORD *)(v10 + 32);
    if ( v69 == 0 )
      goto LABEL_96;
    *(_BYTE *)(v69 + 136) = 0;
  }
  v70 = *(float *)(v10 + 76);
  v71 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v71, 0, v70);
  *(_QWORD *)(a1 + 24) = v71;
  v31 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31, v71);
  v32 = 3;
LABEL_94:
  result = 1;
  *(_DWORD *)(v31 - 8) = v32;
  return result;
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F2F934-0x2F2F93C
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F2F93C-0x2F2F974
__int64 GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRRandomBundleStand.<RollRoutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F2F974-0x2F2F97C
__int64 __fastcall GrahamVR_Networking_GrahamVRRandomBundleStand__RollRoutine_d__20__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


