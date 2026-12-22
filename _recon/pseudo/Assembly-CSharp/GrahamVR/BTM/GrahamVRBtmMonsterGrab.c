// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public static GrahamVRBtmMonsterGrab get_Instance()
// RVA 0x2F753E0-0x2F75428
__int64 GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_Instance()
{
  if ( (unk_6E3495B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo);
    unk_6E3495B = 1;
  }
  return **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo + 184LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static void set_Instance(GrahamVRBtmMonsterGrab value)
// RVA 0x2F75428-0x2F75480
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__set_Instance(__int64 a1)
{
  if ( (unk_6E3495C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo);
    unk_6E3495C = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public bool get_LocalIsCarried()
// RVA 0x2F75480-0x2F75508
__int64 GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_LocalIsCarried()
{
  __int64 v0; // x0

  if ( (unk_6E3495D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    unk_6E3495D = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494A == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    unk_6E3494A = 1;
  }
  v0 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  return **(unsigned __int8 **)(v0 + 184);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Awake()
// RVA 0x2F75508-0x2F7573C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E3495E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__bool__int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BtmGrabEarly___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BtmGrabLate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BtmGrabEarly___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BtmGrabLate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRipped__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3495E = 1;
  }
  if ( unk_6E349EB == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo);
    unk_6E349EB = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_TypeInfo + 184LL),
    a1);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__bool__int__int__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int__bool__int__int____ctor)(
    v2,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRipped__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_BTM_GrahamVRBtmDismember__add_Ripped(v2);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BtmGrabEarly___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v4 == 0 )
    {
LABEL_16:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnDestroy(v7);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v4,
      M_Method_UnityEngine_GameObject_AddComponent_BtmGrabEarly___);
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BtmGrabLate___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0) != 0 )
      JUMPOUT(0x34B4E34);
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnDestroy()
// RVA 0x2F7573C-0x2F757E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3495F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__bool__int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRipped__);
    unk_6E3495F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__bool__int__int__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int__bool__int__int____ctor)(
    v2,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRipped__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_BTM_GrahamVRBtmDismember__remove_Ripped(v2);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnEnable()
// RVA 0x2F757E0-0x2F75A30
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnEnable(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x2
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x2
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2

  if ( (unk_6E34960 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_IsHeld__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundOver__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundStart__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34960 = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    *(_QWORD *)(a1 + 144) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v3);
  }
  v4 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) == 0 )
  {
LABEL_14:
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
      v15,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_IsHeld__,
      0);
    v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    }
    **(_QWORD **)(v16 + 184) = v15;
    JUMPOUT(0x2D838E4);
  }
  v5 = *(_QWORD *)(a1 + 144);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int____ctor)(
         v6,
         a1,
         M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnKilled__,
         0);
  if ( v5 != 0 )
  {
    GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerKilled(v5, v6, v8);
    v9 = *(_QWORD *)(a1 + 144);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v10,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundOver__,
           0);
    if ( v9 != 0 )
    {
      GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v9, v10, v11);
      v12 = *(_QWORD *)(a1 + 144);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
             v13,
             a1,
             M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundStart__,
             0);
      if ( v12 != 0 )
      {
        GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(v12, v13, v14);
        goto LABEL_14;
      }
    }
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerKilled(v17, v18, v19);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private bool IsHeld(int actor)
// RVA 0x2F75C40-0x2F75C98
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__IsHeld(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34961 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
    unk_6E34961 = 1;
  }
  if ( *(_QWORD *)(a1 + 80) != 0 )
    JUMPOUT(0x47FB360);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnDisable(v2);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnDisable()
// RVA 0x2F75C98-0x2F75EC8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x2
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x2
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2

  if ( (unk_6E34962 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_IsHeld__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundOver__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundStart__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34962 = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 144);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int____ctor)(
           v4,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnKilled__,
           0);
    if ( v3 == 0 )
      goto LABEL_17;
    GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerKilled(v3, v4, v6);
    v7 = *(_QWORD *)(a1 + 144);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v8,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundOver__,
           0);
    if ( v7 == 0
      || (GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v7, v8, v9),
          v10 = *(_QWORD *)(a1 + 144),
          v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo),
          v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
                 v11,
                 a1,
                 M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_OnRoundStart__,
                 0),
          v10 == 0) )
    {
LABEL_17:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerKilled(v18, v19, v20);
    }
    GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v10, v11, v12);
  }
  v13 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
    v15,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab_IsHeld__,
    0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__op_Equality)(v14, v15, 0) & 1) != 0 )
  {
    v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_GrahamVR_GrahamVRForkliftSeat_TypeInfo;
    }
    **(_QWORD **)(v16 + 184) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 184LL), 0);
  }
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__ClearAll(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void ClearAll()
// RVA 0x2F760D8-0x2F767EC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__ClearAll(
        _QWORD *a1,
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
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22)
{
  __int64 v22; // x21
  __int64 v23; // x24
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x8
  int v29; // w2
  int v30; // w9
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  int v34; // w2
  int v35; // w9
  __int64 v36; // x23
  int v37; // w8
  __int64 v38; // x25
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int128 v42; // q0
  __int64 v43; // x21
  __int64 i; // x0
  int v45; // w1
  __int64 v46; // x1
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x8
  __int64 v53; // x2
  int v54; // w9
  __int64 v55; // x0
  int v57; // w21
  __int64 v58; // x25
  __int64 v59; // x0
  __int64 v60; // x0

  if ( (unk_6E34980 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Vanish__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Vanish__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Vanish__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34980 = 1;
  }
  v25 = a1[10];
  a21 = 0u;
  a22 = 0;
  a19 = 0u;
  a20 = 0;
  a17 = 0u;
  a18 = 0;
  a15 = 0u;
  a16 = 0;
  if ( v25 == 0 )
    goto LABEL_51;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
          v25,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
    v26,
    v22,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor___0);
  if ( v26 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v26,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
  v23 = 115556352;
  a21 = *(_OWORD *)&a12;
  a22 = a14;
  a12 = 0;
  a13 = &a21;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a21,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__MoveNext__)
         & 1) != 0 )
  {
    v22 = a22;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop(
      a1,
      v22,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a21,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__Dispose__);
  v27 = a1[10];
  if ( v27 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
    v27,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Clear__);
  v28 = a1[11];
  if ( v28 == 0 )
    goto LABEL_51;
  v29 = *(_DWORD *)(v28 + 24);
  v30 = *(_DWORD *)(v28 + 28) + 1;
  *(_DWORD *)(v28 + 24) = 0;
  *(_DWORD *)(v28 + 28) = v30;
  if ( v29 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v28 + 16), 0);
  v31 = a1[12];
  if ( v31 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v31,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__GetEnumerator__);
  a20 = a14;
  a19 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a19;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a19,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__MoveNext__)
         & 1) != 0 )
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(a20, 0);
  v32 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a19,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__Dispose__);
  v33 = a1[12];
  if ( v33 == 0 )
    goto LABEL_51;
  v34 = *(_DWORD *)(v33 + 24);
  v35 = *(_DWORD *)(v33 + 28) + 1;
  *(_DWORD *)(v33 + 24) = 0;
  *(_DWORD *)(v33 + 28) = v35;
  if ( v34 >= 1 )
    v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v33 + 16), 0);
  v36 = a1[13];
  if ( v36 == 0 )
    goto LABEL_51;
  v37 = *(_DWORD *)(v36 + 24);
  if ( v37 >= 1 )
  {
    v38 = 0;
    do
    {
      if ( (unsigned int)v38 >= v37 )
        goto LABEL_54;
      v22 = *(_QWORD *)(v36 + 32 + 8 * v38);
      if ( v22 == 0 )
        goto LABEL_51;
      *(_DWORD *)(v22 + 28) = -1;
      *(_QWORD *)(v22 + 32) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22 + 32, 0);
      *(_BYTE *)(v22 + 40) = 0;
      v32 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v22);
      v37 = *(_DWORD *)(v36 + 24);
      ++v38;
    }
    while ( (int)v38 < v37 );
  }
  GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unshift(a1);
  v39 = a1[17];
  if ( v39 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v39,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__GetEnumerator__);
  a18 = a14;
  a17 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a17;
LABEL_29:
  v40 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
          &a17,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Vanish__MoveNext__);
  if ( (v40 & 1) == 0 )
  {
    v22 = a10;
    goto LABEL_42;
  }
  if ( a18 == 0 )
    goto LABEL_52;
  v41 = *(_QWORD *)(a18 + 24);
  if ( v41 == 0 )
    goto LABEL_53;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a12);
  v42 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a15;
  a15 = v42;
  a16 = a14;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
        goto LABEL_29;
      }
      v43 = a16;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v43, 0) & 1) == 0 );
    if ( v43 == 0 )
      break;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v43, 1, 0);
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32) )
  {
    v57 = v45;
    v58 = i;
    ((void (__fastcall *)(__int64 *))unk_296B400)(&a12);
    if ( v57 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296B9C0)(&a10);
LABEL_59:
      v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
      v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Update(v60);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
LABEL_42:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Vanish__Dispose__);
    if ( v22 != 0 )
    {
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
      ((void (__fastcall *)(__int64 *))unk_296B930)(&a12);
      goto LABEL_59;
    }
    v52 = a1[17];
    if ( v52 != 0 )
      break;
LABEL_51:
    ((void (*)(void))unk_2D83BE0)();
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_52:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_53:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_54:
    ;
  }
  v53 = *(unsigned int *)(v52 + 24);
  v54 = *(_DWORD *)(v52 + 28) + 1;
  *(_DWORD *)(v52 + 24) = 0;
  *(_DWORD *)(v52 + 28) = v54;
  if ( (int)v53 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v52 + 16), 0);
  if ( *(_BYTE *)(v23 + 991) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    *(_BYTE *)(v23 + 991) = 1;
  }
  v55 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    v55 = ((__int64 (*)(void))unk_2D83AB4)();
  return GrahamVR_BTM_BtmLocalFreeze__Release(v55, v46, v53, v47, v48, v49, v50, v51);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Update()
// RVA 0x2F767EC-0x2F76B18
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  char v5; // w23
  __int64 v6; // x20
  unsigned int LocalActor; // w0
  __int64 Grabbers; // x0
  __int64 v9; // x24
  int v10; // w8
  unsigned int v11; // w25
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x2
  __int64 v15; // x21
  float v16; // s10
  float32x2_t v17; // d11
  float32x2_t v18; // d0
  unsigned __int32 v19; // s1
  float v20; // s2
  float v21; // s13
  float32x2_t v22; // d12
  double v23; // d0
  int v24; // s1
  int v25; // s2
  __int64 v26; // x20
  unsigned int v27; // w0
  float v28; // s8
  float v29; // s0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  float v37; // s0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1

  if ( (unk_6E34963 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34963 = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
    if ( (result & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 144);
      if ( v4 == 0 )
        goto LABEL_47;
      if ( (*(_BYTE *)(v4 + 120) & 1) != 0 )
      {
        v6 = *(_QWORD *)(v4 + 160);
        LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
        v5 = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v6, LocalActor) ^ 1;
      }
      else
      {
        v5 = 1;
      }
      Grabbers = GrahamVR_BTM_GrahamVRBtmMonsterGrab__FindGrabbers(a1);
      v9 = *(_QWORD *)(a1 + 104);
      if ( v9 == 0 )
        goto LABEL_47;
      v10 = *(_DWORD *)(v9 + 24);
      if ( v10 >= 1 )
      {
        v11 = 0;
        while ( v11 < v10 )
        {
          v12 = *(_QWORD *)(v9 + 8LL * (int)v11 + 32);
          v13 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(Grabbers);
          if ( v12 == 0 )
            goto LABEL_47;
          v15 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(v13, *(unsigned __int8 *)(v12 + 20), v14);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
          {
            if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) <= 0.0 )
            {
              if ( v15 == 0 )
                goto LABEL_47;
            }
            else
            {
              if ( v15 == 0 )
                goto LABEL_47;
              v16 = *(float *)(v12 + 64);
              v17.n64_u64[0] = *(unsigned __int64 *)(v12 + 56);
              v18.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
              v18.n64_u32[1] = v19;
              v21 = v20 - *(float *)(v12 + 52);
              v22.n64_u64[0] = vsub_f32(v18, *(float32x2_t *)(v12 + 44)).n64_u64[0];
              v23 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              *(float *)(v12 + 64) = v16 + (float)((float)((float)(v21 / *(float *)&v23) - v16) * 0.5);
              *(float32x2_t *)(v12 + 56) = vadd_f32(
                                             v17,
                                             vmul_f32(
                                               vsub_f32(vdiv_f32(v22, vdup_lane_s32(*(int32x2_t *)&v23, 0)), v17),
                                               (float32x2_t)0x3F0000003F000000LL));
            }
            *(float *)(v12 + 44) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
            *(_DWORD *)(v12 + 48) = v24;
            *(_DWORD *)(v12 + 52) = v25;
          }
          if ( (v5 & 1) != 0 )
            Grabbers = GrahamVR_BTM_GrahamVRBtmMonsterGrab__LetGoAll(a1, v12);
          else
            Grabbers = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Tick(a1, v12, v15);
          v10 = *(_DWORD *)(v9 + 24);
          if ( (int)++v11 >= v10 )
            goto LABEL_30;
        }
        goto LABEL_48;
      }
LABEL_30:
      GrahamVR_BTM_GrahamVRBtmMonsterGrab__UpdateVanished(a1);
      if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3494A == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
        unk_6E3494A = 1;
      }
      result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      }
      if ( **(_BYTE **)(result + 184) == 0 )
        goto LABEL_39;
      v26 = *(_QWORD *)(a1 + 80);
      v27 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
      if ( v26 == 0 )
      {
LABEL_47:
        Grabbers = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_48:
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Grabbers);
        return GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v39, v40);
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
                 v26,
                 v27,
                 M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
      if ( (result & 1) != 0 )
      {
LABEL_39:
        *(_DWORD *)(a1 + 156) = -1082130432;
        return result;
      }
      v28 = *(float *)(a1 + 156);
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v28 < 0.0 )
      {
        *(float *)(a1 + 156) = v29;
        return result;
      }
      if ( (float)(v29 - *(float *)(a1 + 156)) > 1.0 )
      {
        v37 = ((float (__fastcall *)(_QWORD))unk_2EB189C)(0);
        v38 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
          v38 = ((__int64 (__fastcall *)(float))unk_2D83AB4)(v37);
        result = GrahamVR_BTM_BtmLocalFreeze__Release(v38, v30, v31, v32, v33, v34, v35, v36);
        goto LABEL_39;
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void FindGrabbers()
// RVA 0x2F76B34-0x2F76D28
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__FindGrabbers(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x20
  float v9; // s0
  int v10; // w8
  int v11; // w8
  __int64 v12; // x20
  unsigned int v13; // w25
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  int v17; // w10
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E3496B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3496B = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 152) )
    goto LABEL_16;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_33:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v20);
  }
  v4 = *(_QWORD *)(v3 + 32);
  if ( v4 == 0 )
    goto LABEL_32;
  v5 = *(_QWORD *)(v4 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) == 0 )
    goto LABEL_16;
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 == 0 )
  {
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_33;
  v7 = *(_QWORD *)(v6 + 40);
  if ( v7 == 0 )
    goto LABEL_32;
  v8 = *(_QWORD *)(v7 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
  if ( (result & 1) != 0 )
    return result;
LABEL_16:
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v10 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(float *)(a1 + 152) = v9 + 1.0;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
             1,
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
  if ( result == 0 )
    goto LABEL_32;
  v11 = *(_DWORD *)(result + 24);
  v12 = result;
  if ( v11 >= 1 )
  {
    v13 = 0;
    while ( v13 < v11 )
    {
      v14 = v12 + 8LL * (int)v13;
      v15 = *(_QWORD *)(v14 + 32);
      if ( v15 == 0 )
        goto LABEL_32;
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v14 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
      if ( (result & 1) == 0 )
      {
        v17 = *(_DWORD *)(v15 + 60);
        v18 = *(_QWORD *)(a1 + 104);
        if ( v18 == 0 )
          goto LABEL_32;
        if ( (unsigned int)(v17 != 0) >= *(_DWORD *)(v18 + 24) )
          goto LABEL_33;
        v19 = *(_QWORD *)(v18 + 8LL * (v17 != 0) + 32);
        if ( v19 == 0 )
          goto LABEL_32;
        *(_QWORD *)(v19 + 72) = v15;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 72, v15);
      }
      v11 = *(_DWORD *)(v12 + 24);
      if ( (int)++v13 >= v11 )
        return result;
    }
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public static Transform HandOf(int actor, bool left)
// RVA 0x2F76DAC-0x2F76EE4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(unsigned int a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 PlayerByActorId; // x21
  char v7; // w8
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (unk_6E34981 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34981 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  PlayerByActorId = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
  {
    if ( v5 == 0 )
      goto LABEL_24;
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v5, a1, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  result = 0;
  if ( (v7 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( PlayerByActorId != 0 )
      {
        v9 = PlayerByActorId + 56;
        return *(_QWORD *)v9;
      }
    }
    else if ( PlayerByActorId != 0 )
    {
      v9 = PlayerByActorId + 64;
      return *(_QWORD *)v9;
    }
LABEL_24:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Tick(v10, v11, v12);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Tick(GrahamVRBtmMonsterGrab.Hand h, Transform me)
// RVA 0x2F76EE4-0x2F772E8
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Tick(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // w22
  float v7; // s8
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  float v16; // s0
  float v17; // s13
  int v18; // w21
  float v19; // s11
  float v20; // s9
  float v21; // s10
  __int64 v22; // x20
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x1

  if ( (unk_6E34964 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34964 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_54;
  v6 = *(_DWORD *)(a2 + 16);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = GrahamVR_GrahamVRPCInput__Grip(v6, 0);
  if ( v7 > 0.55 && *(_BYTE *)(a2 + 21) == 0 )
    *(float *)(a2 + 24) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( (*(_DWORD *)(a2 + 28) & 0x80000000) != 0 )
  {
    if ( *(_QWORD *)(a2 + 32) != 0 )
    {
      if ( v7 <= 0.55 )
        GrahamVR_BTM_GrahamVRBtmMonsterGrab__EndPull(a1, a2);
      else
        GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullFeel(a1, a2);
      goto LABEL_13;
    }
    if ( *(_BYTE *)(a2 + 40) == 0 )
    {
      if ( v7 <= 0.55 )
        goto LABEL_13;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) == 0
        || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a2 + 24)) >= *(float *)(a1 + 44) )
      {
        goto LABEL_13;
      }
      v23 = *(_QWORD *)(a2 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) != 0 )
      {
        v24 = *(_QWORD *)(a2 + 72);
        if ( v24 == 0 )
          goto LABEL_54;
        if ( *(_BYTE *)(v24 + 120) != 0 )
          goto LABEL_13;
      }
      if ( (GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryPull(a1, a2, a3) & 1) == 0 )
        GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryGrab(a1, a2, a3);
      goto LABEL_13;
    }
    if ( v7 > 0.55 )
      goto LABEL_13;
    *(_BYTE *)(a2 + 40) = 0;
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3494B == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
      unk_6E3494B = 1;
    }
    v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) == 0 )
      goto LABEL_13;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3494B == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
      unk_6E3494B = 1;
    }
    v15 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
    }
    v17 = *(float *)(a1 + 52);
    v16 = *(float *)(a1 + 56);
    v18 = *(unsigned __int8 *)(a2 + 20);
    v19 = *(float *)(a2 + 64) * v16;
    v20 = *(float *)(a2 + 56) * v16;
    v21 = *(float *)(a2 + 60) * v16;
    v22 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
    if ( byte_6E3446D[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[5] = 1;
    }
    if ( (float)((float)(v19 * v19) + (float)((float)(v20 * v20) + (float)(v21 * v21))) > (float)(v17 * v17)
      && *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
    }
    if ( v22 != 0 )
    {
      GrahamVR_BTM_GrahamVRBtmDismember__DropPiece(v22, v18 != 0, 0, v10, v11, v12, v13, v14);
      goto LABEL_13;
    }
  }
  else if ( *(_QWORD *)(a1 + 80) != 0
         && (((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___TryGetValue)() & 1) == 0 )
  {
    *(_DWORD *)(a2 + 28) = -1;
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
LABEL_13:
    *(_BYTE *)(a2 + 21) = v7 > 0.55;
    return;
  }
LABEL_54:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_BTM_GrahamVRBtmMonsterGrab__LetGoAll(v25, v26);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void LetGoAll(GrahamVRBtmMonsterGrab.Hand h)
// RVA 0x2F772E8-0x2F77350
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__LetGoAll(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    v3 = result;
    if ( (*(_DWORD *)(a2 + 28) & 0x80000000) == 0 )
      result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Release(result, a2);
    if ( *(_QWORD *)(a2 + 32) != 0 )
      result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__EndPull(v3, a2);
    if ( *(_BYTE *)(a2 + 40) != 0 )
    {
      *(_BYTE *)(a2 + 40) = 0;
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__UpdateVanished(v4);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void UpdateVanished()
// RVA 0x2F77350-0x2F77668
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__UpdateVanished(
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
        __int64 a14)
{
  __int64 v15; // x8
  int v16; // w20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x8
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s2
  bool v28; // w25
  __int64 v29; // x22
  __int64 v30; // x0
  __int128 v31; // q0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7

  if ( (unk_6E3497F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3497F = 1;
  }
  v15 = *(_QWORD *)(a1 + 136);
  a13 = 0u;
  a14 = 0;
  if ( v15 == 0 )
  {
LABEL_37:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64 *))unk_296B400)(&a10);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
    GrahamVR_BTM_BtmLocalFreeze__Release(v37, v38, v39, v40, v41, v42, v43, v44);
    return;
  }
  v16 = *(_DWORD *)(v15 + 24) - 1;
  if ( v16 >= 0 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(a1 + 136);
      if ( v17 == 0 )
        goto LABEL_37;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v17,
              (unsigned int)v16,
              M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__get_Item__);
      if ( v18 == 0 )
        goto LABEL_37;
      v19 = v18;
      v20 = *(_QWORD *)(v18 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
        goto LABEL_17;
      v21 = *(_QWORD *)(v19 + 16);
      if ( v21 == 0 )
        goto LABEL_37;
      v22 = *(_QWORD *)(v21 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
      {
        v23 = *(_QWORD *)(v19 + 16);
        if ( v23 == 0 )
          goto LABEL_37;
        v24 = *(_QWORD *)(v23 + 40);
        if ( v24 == 0 )
          goto LABEL_37;
        v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
        v28 = (float)((float)((float)((float)(v25 - *(float *)(v19 + 32)) * (float)(v25 - *(float *)(v19 + 32)))
                            + (float)((float)(v26 - *(float *)(v19 + 36)) * (float)(v26 - *(float *)(v19 + 36))))
                    + (float)((float)(v27 - *(float *)(v19 + 40)) * (float)(v27 - *(float *)(v19 + 40)))) > 16.0;
      }
      else
      {
LABEL_17:
        v28 = false;
      }
      v29 = *(_QWORD *)(v19 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (v28 | ((((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0) & 1) == 0)) != 0
        || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(v19 + 44) )
      {
        v30 = *(_QWORD *)(v19 + 24);
        if ( v30 == 0 )
          goto LABEL_37;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v30,
          M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
        v31 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        a13 = v31;
        a14 = a12;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
               & 1) != 0 )
        {
          v32 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
          {
            if ( v32 == 0 )
              goto LABEL_37;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v32, 1, 0);
          }
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
        v33 = *(_QWORD *)(a1 + 136);
        if ( v33 == 0 )
          goto LABEL_37;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v33,
          (unsigned int)v16,
          M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__RemoveAt__);
      }
      if ( v16-- <= 0 )
        return;
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static void Busy(GrahamVRBtmMonsterGrab.Hand h)
// RVA 0x2F779B8-0x2F77A60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unk_6E34965 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34965 = 1;
  }
  if ( a1 == 0 )
  {
LABEL_13:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Release(v5, v6);
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( (*(_DWORD *)(a1 + 28) & 0x80000000) != 0 && *(_QWORD *)(a1 + 32) == 0 )
    {
      if ( v4 != 0 )
UnityEngine_Behaviour$$set_enabled:
        JUMPOUT(0x62ECFC4);
    }
    else if ( v4 != 0 )
    {
      goto UnityEngine_Behaviour$$set_enabled;
    }
    goto LABEL_13;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Release(GrahamVRBtmMonsterGrab.Hand h)
// RVA 0x2F77A60-0x2F77D48
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Release(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        float a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  unsigned int v20; // w20
  __int64 result; // x0
  long double v22; // q0
  long double v23; // q1
  long double v24; // q3
  float v25; // s8
  float32x2_t v26; // d9
  __int64 v27; // x0
  unsigned __int64 v28; // d1
  __int64 v29; // x8
  float v30; // s8
  float v31; // s2
  float v32; // s4
  float32x2_t v33; // d0
  float v34; // s9
  unsigned int LocalActor; // w0
  __int64 v36; // x19
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1
  float v44; // [xsp+0h] [xbp+0h]
  float v45; // [xsp+0h] [xbp+0h]
  long double v46; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34967 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Released);
    unk_6E34967 = 1;
  }
  if ( a2 != 0 )
  {
    v20 = *(_DWORD *)(a2 + 28);
    *(_DWORD *)(a2 + 28) = -1;
    result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
    if ( (v20 & 0x80000000) != 0 )
      return result;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v25 = *(float *)(a2 + 56);
    v26.n64_u64[0] = *(unsigned __int64 *)(a2 + 60);
    v27 = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      v27 = ((__int64 (*)(void))unk_2D83AB4)();
    v28 = vmul_f32(v26, v26).n64_u64[0];
    if ( sqrtf((float)((float)(v25 * v25) + *(float *)&v28) + *((float *)&v28 + 1)) >= 1.5 )
    {
      v32 = *(float *)(a1 + 52);
      v31 = *(float *)(a1 + 56);
      *(float32x2_t *)&v24 = vmul_n_f32(*(float32x2_t *)(a2 + 56), v31);
      v30 = *(float *)(a2 + 64) * v31;
      v46 = v24;
      if ( byte_6E3446D[5] == 0 )
      {
        v44 = *(float *)(a1 + 52);
        v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        v32 = v44;
        *(_QWORD *)&v24 = *(_QWORD *)&v46;
        byte_6E3446D[5] = 1;
      }
      v33.n64_u64[0] = vmul_f32(*(float32x2_t *)&v24, *(float32x2_t *)&v24).n64_u64[0];
      v34 = (float)(v30 * v30) + vaddv_f32(v33);
      if ( v34 > (float)(v32 * v32) )
      {
        v27 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v45 = v32;
          v27 = ((__int64 (*)(void))unk_2D83AB4)();
          v32 = v45;
          *(_QWORD *)&v24 = *(_QWORD *)&v46;
        }
        v33.n64_f32[0] = sqrtf(v34);
        *(float32x2_t *)&v23 = vmul_n_f32(vdiv_f32(*(float32x2_t *)&v24, vdup_lane_s32(v33, 0)), v32);
        v46 = v23;
        v30 = v32 * (float)(v30 / v33.n64_f32[0]);
      }
    }
    else
    {
      if ( byte_6E343DF[0] == 0 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v29 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      *(_QWORD *)&v22 = *(_QWORD *)v29;
      v30 = *(float *)(v29 + 8);
      v46 = v22;
    }
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v27);
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Released(a1, v20, LocalActor, v46, *((float *)&v46 + 1), v30);
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    HIDWORD(a26) = v20;
    v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a26 + 4);
    if ( v37 != 0 )
    {
      v39 = v38;
      if ( v38 != 0 )
      {
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v38, *(_QWORD *)(*(_QWORD *)v37 + 64LL));
        if ( v38 == 0 )
          goto LABEL_31;
      }
      if ( *(_DWORD *)(v37 + 24) == 0 )
        goto LABEL_30;
      *(_QWORD *)(v37 + 32) = v39;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v39);
      a22 = v30;
      a21 = *(_QWORD *)&v46;
      v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a21);
      v40 = v38;
      if ( v38 != 0 )
      {
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v38, *(_QWORD *)(*(_QWORD *)v37 + 64LL));
        if ( v38 == 0 )
          goto LABEL_31;
      }
      if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFE) == 0 )
      {
LABEL_30:
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
LABEL_31:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v38);
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v41, 0);
        return GrahamVR_BTM_GrahamVRBtmMonsterGrab__EndPull(v42, v43);
      }
      *(_QWORD *)(v37 + 40) = v40;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 40, v40);
      if ( v36 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                 v36,
                 StringLiteral_RPC_Released,
                 1,
                 v37,
                 0);
    }
  }
  v38 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_30;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void EndPull(GrahamVRBtmMonsterGrab.Hand h)
// RVA 0x2F77D48-0x2F77E84
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__EndPull(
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
  __int64 v12; // x21
  __int64 result; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (unk_6E34969 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Unpull);
    unk_6E34969 = 1;
  }
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0;
    ((void (*)(void))unk_2D838E4)();
    result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
    if ( v12 == 0 )
      return result;
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__StopPull(a1, *(unsigned int *)(v12 + 16), *(unsigned __int8 *)(v12 + 28));
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    BYTE4(a10) = *(_BYTE *)(a2 + 20);
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v15 != 0 )
    {
      v17 = v16;
      if ( v16 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_14;
      }
      if ( *(_DWORD *)(v15 + 24) == 0 )
      {
LABEL_13:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_14:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
        return GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullFeel(v19, v20);
      }
      *(_QWORD *)(v15 + 32) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
      if ( v14 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                 v14,
                 StringLiteral_RPC_Unpull,
                 1,
                 v15,
                 0);
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_13;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void PullFeel(GrahamVRBtmMonsterGrab.Hand h)
// RVA 0x2F77E84-0x2F78348
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullFeel(
        _QWORD *a1,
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
  __int64 v13; // x19
  long double v14; // q0
  long double v15; // q2
  float v16; // s0
  float v17; // s1
  __int64 result; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  unsigned int v25; // w22
  __int64 v26; // x22
  int v27; // w23
  __int64 LocalMonster; // x0
  float v29; // s0
  __int64 v30; // x8
  float v31; // s8
  float v32; // s0
  __int64 v33; // x0
  int v34; // w22
  long double v35; // q0
  long double v36; // q2
  int v37; // w20
  __int64 v38; // x20
  int v39; // w8
  __int64 v40; // x20
  int v41; // w8
  __int64 v42; // x21
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  long double v50; // q0
  long double v51; // q2
  __int64 v52; // x21
  int v53; // w8
  __int64 v54; // x22
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  __int64 v62; // x0
  __int64 v63; // x1
  __int64 v64; // x2

  if ( (unk_6E3496A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3496A = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_82;
  v12 = a1[12];
  if ( v12 == 0 )
    goto LABEL_82;
  v13 = *(_QWORD *)(a2 + 32);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
          v12,
          v13,
          M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__Contains__)
      & 1) == 0 )
  {
    *(_QWORD *)(a2 + 32) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 32, 0);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(a2);
  }
  if ( v13 == 0 )
    goto LABEL_82;
  *(_QWORD *)&v15 = 0;
  v16 = (float)(*(float *)(v13 + 40) * 1.6) + 0.12;
  v17 = 1.0;
  if ( v16 <= 1.0 )
    v17 = (float)(*(float *)(v13 + 40) * 1.6) + 0.12;
  if ( v16 >= 0.0 )
    *(float *)&v14 = v17;
  else
    *(float *)&v14 = 0.0;
  result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(*(unsigned int *)(a2 + 16), v14, 0.03, v15);
  if ( *(_BYTE *)(v13 + 44) == 0 )
  {
    if ( *(_BYTE *)(v13 + 64) != 0 )
    {
      v25 = *(_DWORD *)(v13 + 20);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v25, 0, v19, v20, v21, v22, v23, v24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
      if ( (result & 1) == 0 )
        return result;
      v27 = *(_DWORD *)(v13 + 24);
      LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
      if ( LocalMonster != 0 )
      {
        v29 = 0.5;
        if ( *(float *)(LocalMonster + 144) >= 0.5 )
          v29 = *(float *)(LocalMonster + 144);
      }
      else
      {
        v29 = 1.0;
      }
      if ( v26 != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmGoreBody__ReadyToTear(v26, v27, v29);
        if ( (result & 1) == 0 )
          return result;
        v52 = a1[13];
        *(_BYTE *)(v13 + 44) = 1;
        if ( v52 != 0 )
        {
          v53 = *(_DWORD *)(v52 + 24);
          if ( v53 >= 1 )
          {
            v54 = 0;
            while ( (unsigned int)v54 < v53 )
            {
              v55 = *(_QWORD *)(v52 + 32 + 8 * v54);
              if ( v55 == 0 )
                goto LABEL_82;
              LODWORD(v50) = 1.0;
              result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(*(unsigned int *)(v55 + 16), v50, 0.3, v51);
              v53 = *(_DWORD *)(v52 + 24);
              if ( (int)++v54 >= v53 )
                goto LABEL_69;
            }
            goto LABEL_83;
          }
LABEL_69:
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3494B == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
            unk_6E3494B = 1;
          }
          v56 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v56 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          }
          v57 = *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v57, 0);
          if ( (result & 1) == 0 )
            return result;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v58 = ((__int64 (__fastcall *)(_QWORD))loc_2F746FC)(0);
          if ( v58 != 0 )
            return GrahamVR_BTM_GrahamVRBtmDismember__RequestRip(
                     v58,
                     *(unsigned int *)(v13 + 20),
                     *(unsigned int *)(v13 + 24),
                     *(unsigned __int8 *)(a2 + 20) ^ 1u,
                     0,
                     v59,
                     v60,
                     v61);
        }
      }
LABEL_82:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_83:
      v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryPull(v62, v63, v64);
    }
    v30 = 64;
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 4 )
      v30 = 68;
    v31 = *(float *)((char *)a1 + v30);
    result = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
    if ( result != 0 )
    {
      v32 = 0.5;
      if ( *(float *)(result + 144) >= 0.5 )
        v32 = *(float *)(result + 144);
    }
    else
    {
      v32 = 1.0;
    }
    if ( *(float *)(v13 + 40) < (float)(v31 / v32) )
      return result;
    v33 = a1[10];
    *(_BYTE *)(v13 + 44) = 1;
    if ( v33 == 0 )
      goto LABEL_82;
    v34 = *(unsigned __int8 *)(a2 + 20);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v33,
               *(unsigned int *)(v13 + 20),
               &a10,
               M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    if ( (result & 1) != 0 )
    {
      if ( a10 == 0 )
        goto LABEL_82;
      v37 = *(_DWORD *)(a10 + 20);
      result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
      if ( v37 == (_DWORD)result )
      {
        v38 = a10;
        if ( a10 == 0 )
          goto LABEL_82;
        result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__PartOfRole(*(unsigned int *)(a10 + 24));
        v39 = *(_DWORD *)(v13 + 24);
        if ( (_DWORD)result == v39 && v39 != 5 )
          v34 = *(unsigned __int8 *)(v38 + 28);
      }
    }
    v40 = a1[13];
    if ( v40 != 0 )
    {
      v41 = *(_DWORD *)(v40 + 24);
      if ( v41 >= 1 )
      {
        v42 = 0;
        while ( (unsigned int)v42 < v41 )
        {
          v43 = *(_QWORD *)(v40 + 32 + 8 * v42);
          if ( v43 == 0 )
            goto LABEL_82;
          LODWORD(v35) = 1.0;
          result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(*(unsigned int *)(v43 + 16), v35, 0.3, v36);
          v41 = *(_DWORD *)(v40 + 24);
          if ( (int)++v42 >= v41 )
            goto LABEL_47;
        }
        goto LABEL_83;
      }
LABEL_47:
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3494B == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
        unk_6E3494B = 1;
      }
      v44 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v44 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
      }
      v45 = *(_QWORD *)(*(_QWORD *)(v44 + 184) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v45, 0);
      if ( (result & 1) == 0 )
        return result;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = ((__int64 (__fastcall *)(_QWORD))loc_2F746FC)(0);
      if ( v46 != 0 )
        return GrahamVR_BTM_GrahamVRBtmDismember__RequestRip(
                 v46,
                 *(unsigned int *)(v13 + 20),
                 *(unsigned int *)(v13 + 24),
                 v34 ^ 1u,
                 0,
                 v47,
                 v48,
                 v49);
    }
    goto LABEL_82;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private bool TryPull(GrahamVRBtmMonsterGrab.Hand h, Transform me)
// RVA 0x2F78348-0x2F78954
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryPull(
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
        unsigned __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x24
  __int64 LocalActor; // x0
  float v26; // s8
  __int64 LocalMonster; // x0
  float v28; // s0
  float v29; // s9
  unsigned int v30; // w27
  unsigned int v31; // w26
  float v32; // s8
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 PlayerByActorId; // x27
  __int64 v36; // x0
  __int64 v37; // x0
  unsigned int v38; // w0
  __int64 v39; // x0
  __int64 v40; // x28
  __int64 v41; // x0
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // w28
  __int64 v49; // x0
  __int64 v50; // x23
  __int64 v51; // x24
  __int64 v52; // x22
  __int64 v53; // x22
  __int64 v54; // x21
  unsigned int v55; // w21
  long double v56; // q0
  long double v57; // q2
  __int64 v59; // x0
  __int64 v60; // x23
  int v61; // w1
  __int64 v62; // x23
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x1
  __int64 v66; // x2

  if ( (unk_6E34968 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmMonsterGrab_Held__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRBtmMonsterGrab_Held__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Pull);
    unk_6E34968 = 1;
  }
  a19 = 0;
  HIDWORD(a16) = 0;
  v22 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL);
  a17 = 0u;
  a18 = 0u;
  if ( v22 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v24 = **(_QWORD **)(v23 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) != 0 )
    return 0;
  LocalActor = *(_QWORD *)(a1 + 80);
  if ( LocalActor != 0 )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
                         LocalActor,
                         M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Count__) != 0 )
    {
      v26 = *(float *)(a1 + 40);
      LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
      if ( LocalMonster != 0 )
      {
        v28 = 0.5;
        if ( *(float *)(LocalMonster + 140) >= 0.5 )
          v28 = *(float *)(LocalMonster + 140);
      }
      else
      {
        v28 = 1.0;
      }
      LocalActor = *(_QWORD *)(a1 + 80);
      a10 = a1;
      if ( LocalActor != 0 )
      {
        v29 = v26 * v28;
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
          &a13,
          LocalActor,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
        v30 = -1;
        v31 = -1;
        a17 = a13;
        a18 = a14;
        a19 = a15;
        *(_QWORD *)&a13 = 0;
        *((_QWORD *)&a13 + 1) = &a17;
LABEL_21:
        v32 = v29;
        a11 = __PAIR64__(v30, v31);
        while ( 1 )
        {
          v33 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                  &a17,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__MoveNext__);
          if ( (v33 & 1) == 0 )
          {
            v49 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
                    &a17,
                    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__);
            goto LABEL_54;
          }
          v34 = *((_QWORD *)&a18 + 1);
          if ( *((_QWORD *)&a18 + 1) == 0 )
            break;
          if ( *(_BYTE *)(*((_QWORD *)&a18 + 1) + 80LL) == 0 )
          {
            if ( v24 == 0 )
              goto LABEL_71;
            v31 = a18;
            PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v24, (unsigned int)a18, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
            if ( (v36 & 1) != 0 )
            {
              if ( a3 == 0 )
                goto LABEL_72;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
              v37 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__NearestRole(PlayerByActorId, (char *)&a16 + 4);
              v38 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__PartOfRole(v37);
              if ( (v38 & 0x80000000) == 0 )
              {
                v29 = *((float *)&a16 + 1);
                if ( *((float *)&a16 + 1) < v32 )
                {
                  v30 = v38;
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( unk_6E3494B == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                    unk_6E3494B = 1;
                  }
                  v39 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v39 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                  }
                  v40 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 8LL);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0);
                  if ( (v41 & 1) == 0 )
                    goto LABEL_49;
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( unk_6E3494B == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                    unk_6E3494B = 1;
                  }
                  v46 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v46 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                  }
                  v47 = *(_QWORD *)(*(_QWORD *)(v46 + 184) + 8LL);
                  if ( v47 == 0 )
                    goto LABEL_76;
                  v41 = GrahamVR_BTM_GrahamVRBtmDismember__Has(v47, v31, v30, 0, v42, v43, v44, v45);
                  if ( (v41 & 1) == 0 )
                  {
LABEL_49:
                    v48 = *(_DWORD *)(v34 + 20);
                    if ( v48 != (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v41) )
                      goto LABEL_21;
                    if ( a2 == 0 )
                      goto LABEL_74;
                    if ( *(unsigned __int8 *)(v34 + 28) != *(unsigned __int8 *)(a2 + 20) )
                      goto LABEL_21;
                  }
                }
              }
            }
          }
        }
        v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_71:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_72:
        LocalActor = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
      }
      goto LABEL_73;
    }
    return 0;
  }
LABEL_73:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(LocalActor);
LABEL_74:
  LocalActor = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_75:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(LocalActor);
LABEL_76:
  LocalActor = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
  while ( 1 )
  {
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(LocalActor);
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v59, 0);
    if ( v61 != 1 )
      break;
    v62 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
    *(_QWORD *)&a13 = v62;
    ((void (*)(void))__cxa_end_catch)();
    v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
            *((_QWORD *)&a13 + 1),
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__);
    if ( v62 != 0 )
    {
      v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v62);
      break;
    }
LABEL_54:
    if ( (a11 & 0x80000000) != 0 )
      return 0;
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v49);
    if ( a2 == 0 )
      goto LABEL_73;
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__StartPull(
      a10,
      (unsigned int)a11,
      (unsigned int)LocalActor,
      *(unsigned __int8 *)(a2 + 20),
      HIDWORD(a11));
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a10, 0);
    v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    LODWORD(a13) = a11;
    LocalActor = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a13);
    if ( v51 == 0 )
      goto LABEL_73;
    v52 = LocalActor;
    if ( LocalActor != 0 )
    {
      LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                     LocalActor,
                     *(_QWORD *)(*(_QWORD *)v51 + 64LL));
      if ( LocalActor == 0 )
        continue;
    }
    if ( *(_DWORD *)(v51 + 24) == 0 )
      goto LABEL_75;
    *(_QWORD *)(v51 + 32) = v52;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 32, v52);
    BYTE4(a12) = *(_BYTE *)(a2 + 20);
    LocalActor = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
    v53 = LocalActor;
    if ( LocalActor != 0 )
    {
      LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                     LocalActor,
                     *(_QWORD *)(*(_QWORD *)v51 + 64LL));
      if ( LocalActor == 0 )
        continue;
    }
    if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_75;
    *(_QWORD *)(v51 + 40) = v53;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 40, v53);
    LODWORD(a12) = HIDWORD(a11);
    LocalActor = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    v54 = LocalActor;
    if ( LocalActor != 0 )
    {
      LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                     LocalActor,
                     *(_QWORD *)(*(_QWORD *)v51 + 64LL));
      if ( LocalActor == 0 )
        continue;
    }
    if ( *(_DWORD *)(v51 + 24) <= 2u )
      goto LABEL_75;
    *(_QWORD *)(v51 + 48) = v54;
    LocalActor = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 48, v54);
    if ( v50 != 0 )
    {
      v55 = 1;
      *(__n128 *)&v56 = ((__n128 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                          v50,
                          StringLiteral_RPC_Pull,
                          1,
                          v51,
                          0);
      LODWORD(v56) = *(_DWORD *)(a10 + 60);
      GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(*(unsigned int *)(a2 + 16), v56, 0.12, v57);
      return v55;
    }
    goto LABEL_73;
  }
  ((void (__fastcall *)(__int128 *))unk_296B8D0)(&a13);
  v63 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v60);
  v64 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v63);
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryGrab(v64, v65, v66);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void TryGrab(GrahamVRBtmMonsterGrab.Hand h, Transform me)
// RVA 0x2F78954-0x2F790F0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__TryGrab(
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
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v20; // x0
  __int64 v21; // x24
  __int64 result; // x0
  float v23; // s8
  long double v24; // q0
  __int64 v25; // x8
  __int64 v26; // x29
  __int64 v27; // x8
  float v28; // s8
  unsigned __int64 v29; // x19
  __int64 v30; // x0
  unsigned int v31; // w26
  __int64 v32; // x0
  __int64 v33; // x27
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 PlayerByActorId; // x27
  unsigned int v37; // w27
  __int64 v38; // x0
  __int64 v39; // x24
  __int64 v40; // x0
  __int64 ActiveIk; // x26
  __int64 v42; // x25
  __int64 v43; // x26
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x0
  float v47; // s0
  float v48; // s9
  float v49; // s1
  float v50; // s10
  float v51; // s2
  float v52; // s8
  unsigned int LocalActor; // w0
  unsigned int v54; // w24
  unsigned int v55; // w25
  long double v56; // q0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  __int64 v60; // x24
  __int64 v61; // x25
  __int64 v62; // x23
  __int64 v63; // x0
  __int64 v64; // x23
  __int64 v65; // x23
  __int64 v66; // x22
  __int64 v67; // x22
  int v68; // s1
  unsigned int v69; // s2
  unsigned int v70; // s3
  __int64 v71; // x21
  long double v72; // q0
  long double v73; // q2
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // [xsp+0h] [xbp+0h]
  unsigned int v77; // [xsp+8h] [xbp+8h]
  unsigned int v78; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34966 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Grabbed);
    unk_6E34966 = 1;
  }
  HIDWORD(a18) = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
  if ( (result & 1) == 0 )
  {
    v23 = *(float *)(a1 + 40);
    result = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
    if ( result != 0 )
    {
      LODWORD(v24) = 0.5;
      if ( *(float *)(result + 140) >= 0.5 )
        LODWORD(v24) = *(_DWORD *)(result + 140);
    }
    else
    {
      LODWORD(v24) = 1.0;
    }
    v25 = *(_QWORD *)(a1 + 144);
    v76 = a2;
    if ( v25 == 0 )
      goto LABEL_99;
    v26 = *(_QWORD *)(v25 + 152);
    if ( v26 == 0 )
      goto LABEL_99;
    v27 = *(_QWORD *)(v26 + 24);
    if ( (int)v27 >= 1 )
    {
      v28 = v23 * *(float *)&v24;
      v77 = -1;
      v29 = 0;
      v78 = -1;
      while ( v29 < (unsigned int)v27 )
      {
        v30 = *(_QWORD *)(a1 + 80);
        if ( v30 == 0 )
          goto LABEL_99;
        v31 = *(_DWORD *)(v26 + 32 + 4 * v29);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
                   v30,
                   v31,
                   M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
        if ( (result & 1) == 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3494B == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
            unk_6E3494B = 1;
          }
          v32 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v32 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          }
          v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) == 0 )
            goto LABEL_41;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3494B == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
            unk_6E3494B = 1;
          }
          v34 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v34 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
          }
          v35 = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
          if ( v35 == 0 )
            goto LABEL_99;
          result = GrahamVR_BTM_GrahamVRBtmDismember__Doomed(v35);
          if ( (result & 1) == 0 )
          {
LABEL_41:
            if ( v21 == 0 )
              goto LABEL_99;
            PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, v31, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
            if ( (result & 1) != 0 )
            {
              if ( a3 == 0 )
                goto LABEL_99;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
              v37 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__NearestRole(PlayerByActorId, (char *)&a18 + 4);
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForklift_TypeInfo);
              result = GrahamVR_GrahamVRForklift__IsDriver(v31, 0);
              LODWORD(v24) = HIDWORD(a18);
              if ( (result & 1) != 0 )
              {
                *(float *)&v24 = *((float *)&a18 + 1) * 0.45;
                *((float *)&a18 + 1) = *((float *)&a18 + 1) * 0.45;
              }
              if ( (v37 & 0x80000000) == 0 && *(float *)&v24 < v28 )
              {
                v28 = *(float *)&v24;
                v77 = v37;
                v78 = v31;
              }
            }
          }
        }
        LODWORD(v27) = *(_DWORD *)(v26 + 24);
        if ( (__int64)++v29 >= (int)v27 )
          goto LABEL_56;
      }
      goto LABEL_100;
    }
    v77 = -1;
    v78 = -1;
LABEL_56:
    if ( (v78 & 0x80000000) == 0 )
    {
      if ( v21 == 0 )
        goto LABEL_99;
      v38 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, v78, 0);
      if ( v38 == 0 )
        goto LABEL_99;
      v39 = v38;
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v38, 0);
      ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v42 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0) & 1) != 0 )
      {
        if ( ActiveIk == 0 )
          goto LABEL_99;
        v42 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__RoleBone(*(_QWORD *)(ActiveIk + 64), v77);
      }
      v43 = *(_QWORD *)(v39 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v43, 0);
      if ( (result & 1) != 0 )
      {
        v44 = *(_QWORD *)(v39 + 40);
        if ( v44 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) != 0 )
          {
            if ( v42 == 0 )
              goto LABEL_99;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
            v45 = a3;
            if ( a3 == 0 )
              goto LABEL_99;
          }
          else
          {
            if ( a3 == 0 )
              goto LABEL_99;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
            v45 = a3;
          }
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v45, 0);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v46 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          v48 = v47;
          v50 = v49;
          v52 = v51;
          LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v46);
          if ( a2 != 0 )
          {
            v54 = LocalActor;
            v55 = *(unsigned __int8 *)(a2 + 20);
            v56 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v45, 0);
            GrahamVR_BTM_GrahamVRBtmMonsterGrab__Grabbed(
              a1,
              v78,
              v54,
              v55,
              v77,
              v48,
              v50,
              v52,
              *(float *)&v56,
              v57,
              v58,
              v59);
            v60 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
            v61 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
            LODWORD(a18) = v78;
            result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
            if ( v61 != 0 )
            {
              v62 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( *(_DWORD *)(v61 + 24) == 0 )
                goto LABEL_100;
              *(_QWORD *)(v61 + 32) = v62;
              v63 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 32, v62);
              HIDWORD(a16) = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v63);
              result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
              v64 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_100;
              *(_QWORD *)(v61 + 40) = v64;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 40, v64);
              LOBYTE(a16) = *(_BYTE *)(a2 + 20);
              result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a16);
              v65 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( *(_DWORD *)(v61 + 24) <= 2u )
                goto LABEL_100;
              *(_QWORD *)(v61 + 48) = v65;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 48, v65);
              HIDWORD(a15) = v77;
              result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a15 + 4);
              v66 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( (*(_DWORD *)(v61 + 24) & 0xFFFFFFFC) == 0 )
                goto LABEL_100;
              *(_QWORD *)(v61 + 56) = v66;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 56, v66);
              a14 = __PAIR64__(LODWORD(v50), LODWORD(v48));
              *(float *)&a15 = v52;
              result = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                         M_UnityEngine_Vector3_TypeInfo,
                         &a14);
              v67 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( *(_DWORD *)(v61 + 24) <= 4u )
                goto LABEL_100;
              *(_QWORD *)(v61 + 64) = v67;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 64, v67);
              LODWORD(a12) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
              HIDWORD(a12) = v68;
              a13 = __PAIR64__(v70, v69);
              result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, &a12);
              v71 = result;
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           result,
                           *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                if ( result == 0 )
                  goto LABEL_101;
              }
              if ( *(_DWORD *)(v61 + 24) <= 5u )
              {
LABEL_100:
                result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_101:
                v74 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
                v75 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v74, 0);
                return GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_ReachMul(v75);
              }
              *(_QWORD *)(v61 + 72) = v71;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 72, v71);
              if ( v60 != 0 )
              {
                *(__n128 *)&v72 = ((__n128 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                                    v60,
                                    StringLiteral_RPC_Grabbed,
                                    1,
                                    v61,
                                    0);
                LODWORD(v72) = *(_DWORD *)(a1 + 60);
                return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(*(unsigned int *)(v76 + 16), v72, 0.15, v73);
              }
            }
          }
        }
LABEL_99:
        result = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v24);
        goto LABEL_100;
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static float get_ReachMul()
// RVA 0x2F790F0-0x2F79120
float GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_ReachMul()
{
  __int64 LocalMonster; // x0
  float result; // s0

  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster == 0 )
    return 1.0;
  result = 0.5;
  if ( *(float *)(LocalMonster + 140) >= 0.5 )
    return *(float *)(LocalMonster + 140);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public static int NearestRole(GrahamVRNetworkPlayer p, Vector3 at, out float dist)
// RVA 0x2F79120-0x2F79E58
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__NearestRole(
        __int64 a1,
        float *a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int128 a27,
        __int64 a28,
        __int128 a29,
        __int128 a30,
        __int64 a31,
        __int128 a32,
        __int128 a33,
        __int64 a34,
        __int128 a35,
        __int128 a36,
        __int64 a37,
        __int128 a38,
        __int128 a39,
        __int64 a40,
        __int128 a41,
        __int128 a42,
        __int64 a43)
{
  __int64 v45; // x0
  __int64 ActiveIk; // x21
  __int64 v47; // x0
  _QWORD *v48; // x23
  float v49; // s1
  float v50; // s8
  float v51; // s12
  float v52; // s1
  float v53; // s13
  float v54; // s2
  float v55; // s14
  __int64 v56; // x20
  __int64 v57; // x21
  __int64 v58; // x22
  char v59; // w0
  __int64 v60; // x8
  __int64 v61; // x22
  float *v62; // x8
  float v63; // s0
  float v64; // s1
  float v65; // s2
  __int64 v66; // x4
  __int128 v67; // q1
  unsigned __int64 v68; // x8
  __int64 v69; // x21
  __int64 v70; // x22
  __int64 v71; // x4
  float *v72; // x8
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // x21
  __int64 v79; // x22
  char v80; // w0
  __int64 v81; // x8
  __int64 v82; // x22
  __int64 v83; // x4
  float *v84; // x8
  float v85; // s0
  float v86; // s1
  float v87; // s2
  __int128 v88; // q0
  __int128 v89; // q1
  __int64 v90; // x21
  __int64 v91; // x22
  __int64 v92; // x4
  float *v93; // x8
  float v94; // s0
  float v95; // s1
  float v96; // s2
  __int128 v97; // q0
  __int128 v98; // q1
  __int64 v99; // x1
  __int64 v100; // x4
  __int128 v101; // q0
  __int128 v102; // q1
  __int64 v103; // x21
  __int64 v104; // x22
  __int64 v105; // x4
  float *v106; // x8
  float v107; // s0
  float v108; // s1
  float v109; // s2
  __int128 v110; // q0
  __int128 v111; // q1
  __int64 v112; // x21
  __int64 v113; // x22
  __int64 v114; // x4
  float *v115; // x8
  float v116; // s0
  float v117; // s1
  float v118; // s2
  __int128 v119; // q0
  __int128 v120; // q1
  __int64 v121; // x21
  __int64 v122; // x22
  __int64 v123; // x4
  float *v124; // x8
  float v125; // s0
  float v126; // s1
  float v127; // s2
  __int128 v128; // q0
  __int128 v129; // q1
  __int64 v130; // x21
  __int64 v131; // x4
  float *v132; // x8
  float v133; // s0
  float v134; // s1
  float v135; // s2
  __int128 v136; // q0
  __int128 v137; // q1
  __int64 v138; // x21
  __int64 v139; // x22
  float *v140; // x8
  float v141; // s0
  float v142; // s1
  float v143; // s2
  __int128 v144; // q0
  __int128 v145; // q1
  __int64 v146; // x21
  __int64 v147; // x22
  float *v148; // x8
  float v149; // s0
  float v150; // s1
  float v151; // s2
  __int128 v152; // q0
  __int128 v153; // q1
  __int64 v154; // x21
  __int64 v155; // x22
  float *v156; // x8
  float v157; // s0
  float v158; // s1
  float v159; // s2
  __int128 v160; // q0
  __int128 v161; // q1
  __int64 v162; // x21
  float *v163; // x8
  float v164; // s0
  float v165; // s1
  float v166; // s2
  __int128 v167; // q0
  __int128 v168; // q1
  __int64 v169; // x21
  __int64 v170; // x22
  float *v171; // x8
  float v172; // s0
  float v173; // s1
  float v174; // s2
  __int128 v175; // q0
  __int128 v176; // q1
  __int64 v177; // x21
  __int64 v178; // x22
  float *v179; // x8
  float v180; // s0
  float v181; // s1
  float v182; // s2
  __int128 v183; // q0
  __int128 v184; // q1
  __int64 v185; // x21
  float *v186; // x8
  float v187; // s0
  float v188; // s1
  float v189; // s2
  __int128 v190; // q0
  __int128 v191; // q1
  __int64 v192; // x21
  __int64 v193; // x22
  float *v194; // x8
  float v195; // s0
  float v196; // s1
  float v197; // s2
  __int128 v198; // q0
  __int128 v199; // q1
  __int64 v200; // x21
  __int64 v201; // x22
  float *v202; // x8
  float v203; // s0
  float v204; // s1
  float v205; // s2
  __int128 v206; // q0
  __int128 v207; // q1
  __int64 v208; // x21
  float *v209; // x8
  float v210; // s0
  float v211; // s1
  float v212; // s2
  __int128 v213; // q0
  __int128 v214; // q1
  __int64 v215; // x8
  unsigned __int64 v216; // x25
  float *v217; // x26
  unsigned int v218; // w21
  __int64 v219; // x22
  __int64 v220; // x23
  __int64 v221; // x27
  float v222; // s9
  float v223; // s0
  float v224; // s1
  float v225; // s2
  float v226; // s11
  float v227; // s1
  float v228; // s12
  float v229; // s2
  float v230; // s13
  float v231; // s0
  float v232; // s1
  float v233; // s2
  float v234; // s8
  float v235; // s0
  __int64 v237; // x0
  __int64 v238; // x1
  float v239; // [xsp+18h] [xbp+18h]

  *(float *)&STACK[0x39C] = a5;
  *(float *)&STACK[0x398] = a4;
  if ( (unk_6E34983 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ValueTuple_Transform__Transform__Vector3__float__int____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__);
    unk_6E34983 = 1;
  }
  *a2 = 3.4028e38;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  ActiveIk = 0;
  if ( (v45 & 1) != 0 )
  {
    if ( a1 == 0 )
    {
LABEL_107:
      v237 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__RoleBone(v237, v238);
    }
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v47);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0);
  if ( (v45 & 1) != 0 )
  {
    if ( ActiveIk == 0 )
      goto LABEL_107;
    if ( a1 == 0 )
      goto LABEL_107;
    v48 = *(_QWORD **)(ActiveIk + 64);
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v45 == 0 )
      goto LABEL_107;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v45, 0);
    v50 = v49 >= 0.3 ? v49 : 0.3;
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
    if ( v45 == 0 )
      goto LABEL_107;
    v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v45, 0);
    v53 = v52;
    v55 = v54;
    v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
            M_System_ValueTuple_Transform__Transform__Vector3__float__int____TypeInfo,
            19);
    if ( v48 == nullptr )
      goto LABEL_107;
    v56 = v45;
    v57 = v48[3];
    v58 = v48[4];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v58, 0);
    v60 = 5;
    if ( (v59 & 1) != 0 )
      v60 = 4;
    v61 = v48[v60];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v62 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v63 = *v62;
    v64 = v62[1];
    v65 = v62[2];
    *(_OWORD *)&STACK[0x320] = 0u;
    *(_OWORD *)&STACK[0x330] = 0u;
    v66 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    STACK[0x340] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, _QWORD, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x320],
            v57,
            v61,
            0,
            v66,
            v63,
            v64,
            v65,
            0.16);
    if ( v56 == 0 )
      goto LABEL_107;
    if ( *(_DWORD *)(v56 + 24) == 0 )
      goto LABEL_106;
    v67 = *(_OWORD *)&STACK[0x330];
    v68 = STACK[0x340];
    *(_OWORD *)(v56 + 32) = *(_OWORD *)&STACK[0x320];
    *(_OWORD *)(v56 + 48) = v67;
    *(_QWORD *)(v56 + 64) = v68;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 32, 0);
    v69 = v48[4];
    v70 = v48[5];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v71 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v72 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v73 = *v72;
    v74 = v72[1];
    v75 = v72[2];
    *(_OWORD *)&STACK[0x2F0] = 0u;
    *(_OWORD *)&STACK[0x300] = 0u;
    STACK[0x310] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x2F0],
            v69,
            v70,
            1,
            v71,
            v73,
            v74,
            v75,
            0.16);
    if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_106;
    v77 = *(_OWORD *)&STACK[0x2F0];
    v76 = *(_OWORD *)&STACK[0x300];
    *(_QWORD *)(v56 + 104) = STACK[0x310];
    *(_OWORD *)(v56 + 88) = v76;
    *(_OWORD *)(v56 + 72) = v77;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 72, 0);
    v78 = v48[5];
    v79 = v48[6];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v79, 0);
    v81 = 7;
    if ( (v80 & 1) != 0 )
      v81 = 6;
    v82 = v48[v81];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v83 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v84 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v85 = *v84;
    v86 = v84[1];
    v87 = v84[2];
    *(_OWORD *)&STACK[0x320] = 0u;
    *(_OWORD *)&STACK[0x330] = 0u;
    STACK[0x340] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, double))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x320],
            v78,
            v82,
            2,
            v83,
            v85,
            v86,
            v87,
            COERCE_DOUBLE(1041865114));
    if ( *(_DWORD *)(v56 + 24) <= 2u )
      goto LABEL_106;
    v89 = *(_OWORD *)&STACK[0x320];
    v88 = *(_OWORD *)&STACK[0x330];
    *(_QWORD *)(v56 + 144) = STACK[0x340];
    *(_OWORD *)(v56 + 112) = v89;
    *(_OWORD *)(v56 + 128) = v88;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 112, 0);
    v90 = v48[6];
    v91 = v48[7];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v92 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v93 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v94 = *v93;
    v95 = v93[1];
    v96 = v93[2];
    *(_OWORD *)&STACK[0x2F0] = 0u;
    *(_OWORD *)&STACK[0x300] = 0u;
    STACK[0x310] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x2F0],
            v90,
            v91,
            3,
            v92,
            v94,
            v95,
            v96,
            0.07);
    if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_106;
    v98 = *(_OWORD *)&STACK[0x2F0];
    v97 = *(_OWORD *)&STACK[0x300];
    *(_QWORD *)(v56 + 184) = STACK[0x310];
    *(_OWORD *)(v56 + 168) = v97;
    *(_OWORD *)(v56 + 152) = v98;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 152, 0);
    v99 = v48[7];
    v100 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    STACK[0x2E0] = 0;
    *(_OWORD *)&STACK[0x2C0] = 0u;
    *(_OWORD *)&STACK[0x2D0] = 0u;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, _QWORD, __int64, __int64, float, float, float, double))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x2C0],
            v99,
            0,
            3,
            v100,
            v51 * 0.22,
            v53 * 0.22,
            v55 * 0.22,
            COERCE_DOUBLE(1040522936));
    if ( *(_DWORD *)(v56 + 24) <= 4u )
      goto LABEL_106;
    v102 = *(_OWORD *)&STACK[0x2C0];
    v101 = *(_OWORD *)&STACK[0x2D0];
    *(_QWORD *)(v56 + 224) = STACK[0x2E0];
    *(_OWORD *)(v56 + 192) = v102;
    *(_OWORD *)(v56 + 208) = v101;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 192, 0);
    v103 = v48[8];
    v104 = v48[9];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v105 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v106 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v107 = *v106;
    v108 = v106[1];
    v109 = v106[2];
    *(_OWORD *)&STACK[0x290] = 0u;
    *(_OWORD *)&STACK[0x2A0] = 0u;
    STACK[0x2B0] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x290],
            v103,
            v104,
            4,
            v105,
            v107,
            v108,
            v109,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 5u )
      goto LABEL_106;
    v111 = *(_OWORD *)&STACK[0x290];
    v110 = *(_OWORD *)&STACK[0x2A0];
    *(_QWORD *)(v56 + 264) = STACK[0x2B0];
    *(_OWORD *)(v56 + 248) = v110;
    *(_OWORD *)(v56 + 232) = v111;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 232, 0);
    v112 = v48[9];
    v113 = v48[10];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v114 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v115 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v116 = *v115;
    v117 = v115[1];
    v118 = v115[2];
    *(_OWORD *)&STACK[0x260] = 0u;
    *(_OWORD *)&STACK[0x270] = 0u;
    STACK[0x280] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x260],
            v112,
            v113,
            4,
            v114,
            v116,
            v117,
            v118,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 6u )
      goto LABEL_106;
    v120 = *(_OWORD *)&STACK[0x260];
    v119 = *(_OWORD *)&STACK[0x270];
    *(_QWORD *)(v56 + 304) = STACK[0x280];
    *(_OWORD *)(v56 + 272) = v120;
    *(_OWORD *)(v56 + 288) = v119;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 272, 0);
    v121 = v48[10];
    v122 = v48[11];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v123 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v124 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v125 = *v124;
    v126 = v124[1];
    v127 = v124[2];
    *(_OWORD *)&STACK[0x230] = 0u;
    *(_OWORD *)&STACK[0x240] = 0u;
    STACK[0x250] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x230],
            v121,
            v122,
            5,
            v123,
            v125,
            v126,
            v127,
            0.06);
    if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_106;
    v129 = *(_OWORD *)&STACK[0x230];
    v128 = *(_OWORD *)&STACK[0x240];
    *(_QWORD *)(v56 + 344) = STACK[0x250];
    *(_OWORD *)(v56 + 312) = v129;
    *(_OWORD *)(v56 + 328) = v128;
    ((void (*)(void))unk_2D838E4)();
    v130 = v48[11];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v131 = M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__;
    v132 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v133 = *v132;
    v134 = v132[1];
    v135 = v132[2];
    *(_OWORD *)&STACK[0x200] = 0u;
    *(_OWORD *)&STACK[0x210] = 0u;
    STACK[0x220] = 0;
    v45 = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, _QWORD, __int64, __int64, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &STACK[0x200],
            v130,
            0,
            5,
            v131,
            v133,
            v134,
            v135,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 8u )
      goto LABEL_106;
    v137 = *(_OWORD *)&STACK[0x200];
    v136 = *(_OWORD *)&STACK[0x210];
    *(_QWORD *)(v56 + 384) = STACK[0x220];
    *(_OWORD *)(v56 + 352) = v137;
    *(_OWORD *)(v56 + 368) = v136;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 352, 0);
    v138 = v48[12];
    v139 = v48[13];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v140 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v141 = *v140;
    v142 = v140[1];
    v143 = v140[2];
    a41 = 0u;
    a42 = 0u;
    a43 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a41,
            v138,
            v139,
            6,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v141,
            v142,
            v143,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 9u )
      goto LABEL_106;
    v145 = a41;
    v144 = a42;
    *(_QWORD *)(v56 + 424) = a43;
    *(_OWORD *)(v56 + 392) = v145;
    *(_OWORD *)(v56 + 408) = v144;
    ((void (*)(void))unk_2D838E4)();
    v146 = v48[13];
    v147 = v48[14];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v148 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v149 = *v148;
    v150 = v148[1];
    v151 = v148[2];
    a38 = 0u;
    a39 = 0u;
    a40 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a38,
            v146,
            v147,
            6,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v149,
            v150,
            v151,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 0xAu )
      goto LABEL_106;
    v153 = a38;
    v152 = a39;
    *(_QWORD *)(v56 + 464) = a40;
    *(_OWORD *)(v56 + 432) = v153;
    *(_OWORD *)(v56 + 448) = v152;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 432, 0);
    v154 = v48[14];
    v155 = v48[15];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v156 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v157 = *v156;
    v158 = v156[1];
    v159 = v156[2];
    a35 = 0u;
    a36 = 0u;
    a37 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a35,
            v154,
            v155,
            7,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v157,
            v158,
            v159,
            0.06);
    if ( *(_DWORD *)(v56 + 24) <= 0xBu )
      goto LABEL_106;
    v161 = a35;
    v160 = a36;
    *(_QWORD *)(v56 + 504) = a37;
    *(_OWORD *)(v56 + 472) = v161;
    *(_OWORD *)(v56 + 488) = v160;
    ((void (*)(void))unk_2D838E4)();
    v162 = v48[15];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v163 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v164 = *v163;
    v165 = v163[1];
    v166 = v163[2];
    a32 = 0u;
    a33 = 0u;
    a34 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a32,
            v162,
            0,
            7,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v164,
            v165,
            v166,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 0xCu )
      goto LABEL_106;
    v168 = a32;
    v167 = a33;
    *(_QWORD *)(v56 + 544) = a34;
    *(_OWORD *)(v56 + 512) = v168;
    *(_OWORD *)(v56 + 528) = v167;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 512, 0);
    v169 = v48[16];
    v170 = v48[17];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v171 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v172 = *v171;
    v173 = v171[1];
    v174 = v171[2];
    a29 = 0u;
    a30 = 0u;
    a31 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a29,
            v169,
            v170,
            8,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v172,
            v173,
            v174,
            0.09);
    if ( *(_DWORD *)(v56 + 24) <= 0xDu )
      goto LABEL_106;
    v176 = a29;
    v175 = a30;
    *(_QWORD *)(v56 + 584) = a31;
    *(_OWORD *)(v56 + 552) = v176;
    *(_OWORD *)(v56 + 568) = v175;
    ((void (*)(void))unk_2D838E4)();
    v177 = v48[17];
    v178 = v48[18];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v179 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v180 = *v179;
    v181 = v179[1];
    v182 = v179[2];
    a26 = 0u;
    a27 = 0u;
    a28 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a26,
            v177,
            v178,
            9,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v180,
            v181,
            v182,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 0xEu )
      goto LABEL_106;
    v184 = a26;
    v183 = a27;
    *(_QWORD *)(v56 + 624) = a28;
    *(_OWORD *)(v56 + 592) = v184;
    *(_OWORD *)(v56 + 608) = v183;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 592, 0);
    v185 = v48[18];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v186 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v187 = *v186;
    v188 = v186[1];
    v189 = v186[2];
    a23 = 0u;
    a24 = 0u;
    a25 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a23,
            v185,
            0,
            9,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v187,
            v188,
            v189,
            0.07);
    if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFF0) == 0 )
      goto LABEL_106;
    v191 = a23;
    v190 = a24;
    *(_QWORD *)(v56 + 664) = a25;
    *(_OWORD *)(v56 + 632) = v191;
    *(_OWORD *)(v56 + 648) = v190;
    ((void (*)(void))unk_2D838E4)();
    v192 = v48[20];
    v193 = v48[21];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v194 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v195 = *v194;
    v196 = v194[1];
    v197 = v194[2];
    a20 = 0u;
    a21 = 0u;
    a22 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a20,
            v192,
            v193,
            10,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v195,
            v196,
            v197,
            0.09);
    if ( *(_DWORD *)(v56 + 24) <= 0x10u )
      goto LABEL_106;
    v199 = a20;
    v198 = a21;
    *(_QWORD *)(v56 + 704) = a22;
    *(_OWORD *)(v56 + 672) = v199;
    *(_OWORD *)(v56 + 688) = v198;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 672, 0);
    v200 = v48[21];
    v201 = v48[22];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v202 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v203 = *v202;
    v204 = v202[1];
    v205 = v202[2];
    a17 = 0u;
    a18 = 0u;
    a19 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a17,
            v200,
            v201,
            11,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v203,
            v204,
            v205,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 0x11u )
      goto LABEL_106;
    v207 = a17;
    v206 = a18;
    *(_QWORD *)(v56 + 744) = a19;
    *(_OWORD *)(v56 + 712) = v207;
    *(_OWORD *)(v56 + 728) = v206;
    ((void (*)(void))unk_2D838E4)();
    v208 = v48[22];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v209 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v210 = *v209;
    v211 = v209[1];
    v212 = v209[2];
    a14 = 0u;
    a15 = 0u;
    a16 = 0;
    v45 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, float, float, float, float))System_ValueTuple_object__object__Vector3__float__int____ctor)(
            &a14,
            v208,
            0,
            11,
            M_Method_System_ValueTuple_Transform__Transform__Vector3__float__int___ctor__,
            v210,
            v211,
            v212,
            0.07);
    if ( *(_DWORD *)(v56 + 24) <= 0x12u )
      goto LABEL_106;
    v214 = a14;
    v213 = a15;
    *(_QWORD *)(v56 + 784) = a16;
    *(_OWORD *)(v56 + 752) = v214;
    *(_OWORD *)(v56 + 768) = v213;
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 752, 0);
    v215 = *(_QWORD *)(v56 + 24);
    if ( (int)v215 >= 1 )
    {
      v239 = v50;
      v216 = 0;
      v217 = (float *)(v56 + 64);
      v218 = -1;
      while ( v216 < (unsigned int)v215 )
      {
        v220 = *((_QWORD *)v217 - 4);
        v219 = *((_QWORD *)v217 - 3);
        v221 = *(_QWORD *)v217;
        v222 = *(v217 - 1);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v220, 0);
        if ( (v45 & 1) != 0 )
        {
          if ( v220 == 0 )
            goto LABEL_107;
          v223 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v220, 0);
          if ( (float)((float)(v225 * v225) + (float)((float)(v223 * v223) + (float)(v224 * v224))) >= 0.000001 )
          {
            v226 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v220, 0);
            v228 = v227;
            v230 = v229;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v219, 0);
            if ( (v45 & 1) == 0 )
              goto LABEL_97;
            if ( v219 == 0 )
              goto LABEL_107;
            v231 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v219, 0);
            if ( (float)((float)(v233 * v233) + (float)((float)(v231 * v231) + (float)(v232 * v232))) > 0.000001 )
            {
              v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v219, 0);
              v234 = v239;
            }
            else
            {
LABEL_97:
              v234 = v239;
            }
            v235 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__DistToSegment(
                     v45,
                     a3,
                     *(float *)&STACK[0x398],
                     *(float *)&STACK[0x39C],
                     v226,
                     v228,
                     v230)
                 - (float)(v234 * v222);
            if ( v235 < 0.0 )
              v235 = 0.0;
            if ( v235 < *a2 )
            {
              v218 = v221;
              *a2 = v235;
            }
          }
        }
        LODWORD(v215) = *(_DWORD *)(v56 + 24);
        ++v216;
        v217 += 10;
        if ( (__int64)v216 >= (int)v215 )
          return v218;
      }
LABEL_106:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
      goto LABEL_107;
    }
  }
  return (unsigned int)-1;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static Transform RoleBone(VRIK.References r, int role)
// RVA 0x2F79E58-0x2F7A008
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__RoleBone(__int64 a1, int a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  float v19; // s4
  float v20; // s5
  float v21; // s6

  if ( (unk_6E34982 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34982 = 1;
  }
  if ( a2 > 5 )
  {
    if ( a2 > 8 )
    {
      switch ( a2 )
      {
        case 9:
          if ( a1 == 0 )
            goto LABEL_50;
          v7 = a1 + 136;
          break;
        case 10:
          if ( a1 == 0 )
            goto LABEL_50;
          v7 = a1 + 160;
          break;
        case 11:
          if ( a1 == 0 )
            goto LABEL_50;
          v7 = a1 + 168;
          break;
        default:
LABEL_47:
          if ( a1 == 0 )
            goto LABEL_50;
          v7 = a1 + 40;
          return *(_QWORD *)v7;
      }
    }
    else if ( a2 == 6 )
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 104;
    }
    else if ( a2 == 7 )
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 112;
    }
    else
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 128;
    }
    return *(_QWORD *)v7;
  }
  if ( a2 > 2 )
  {
    if ( a2 == 3 )
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 56;
    }
    else if ( a2 == 4 )
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 72;
    }
    else
    {
      if ( a1 == 0 )
        goto LABEL_50;
      v7 = a1 + 80;
    }
    return *(_QWORD *)v7;
  }
  if ( a2 == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_50;
    v7 = a1 + 24;
    return *(_QWORD *)v7;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( a1 != 0 )
      {
        v5 = a1 + 40;
        v4 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
        v7 = a1 + 32;
LABEL_38:
        if ( (v6 & 1) != 0 )
          v7 = v5;
        return *(_QWORD *)v7;
      }
      goto LABEL_50;
    }
    goto LABEL_47;
  }
  if ( a1 != 0 )
  {
    v5 = a1 + 32;
    v8 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
    v7 = a1 + 24;
    goto LABEL_38;
  }
LABEL_50:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Grabbed(v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Grabbed(int victim, int monster, bool left, int role, Vector3 headLocal, Quaternion handRot)
// RVA 0x2F7A008-0x2F7A7CC
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Grabbed(
        _QWORD *a1,
        int a2,
        unsigned int a3,
        char a4,
        int a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v29; // x22
  __int64 LocalActor; // x0
  __int64 v31; // x25
  __n128 result; // q0
  __int64 v33; // x8
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x24
  __int64 v37; // x24
  __int64 v38; // x25
  __int64 v39; // x0
  __int64 v40; // x25
  __int64 PlayerByActorId; // x24
  __int64 v42; // x25
  unsigned int v43; // w25
  __int64 v44; // x25
  int v45; // w9
  float v46; // s0
  __int64 v47; // x0
  __int64 ActiveIk; // x0
  __int64 *v49; // x23
  __int64 v50; // x26
  int v51; // s1
  int v52; // s2
  int v53; // s3
  float v54; // s1
  float v55; // s8
  float v56; // s1
  float v57; // s0
  __int64 v58; // x0
  __int64 *v59; // x26
  __int64 v60; // x27
  char v61; // w8
  __int64 v62; // x8
  __int64 v63; // x8
  int v64; // s0
  __int64 v65; // x0
  __int64 v66; // x8
  _BOOL8 v67; // x9
  int v68; // w19
  __int64 v69; // x1
  __int64 v70; // x2
  __int64 v71; // x3
  __int64 v72; // x4
  __int64 v73; // x5
  __int64 v74; // x6
  __int64 v75; // x7
  long double v76; // q0
  __int64 v77; // x0
  long double v78; // q0
  long double v79; // q2
  long double v80; // q0
  long double v81; // q2
  __int64 v82; // x0
  __int64 v83; // x19
  __int64 v84; // x8
  __int64 v85; // x19
  float v86; // s0
  float v87; // s1
  float v88; // s2
  int v89; // w24
  __int64 v90; // x9
  __int64 v91; // x8
  __int64 v92; // x0
  long double v93; // q0
  float v94; // s1
  long double v95; // q2

  if ( (unk_6E3496C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRPMlocationFix___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Held_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0__Grabbed_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0_TypeInfo);
    unk_6E3496C = 1;
  }
  a17 = 0;
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0_TypeInfo);
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v29, 0);
  if ( v29 == 0 )
    goto LABEL_102;
  v31 = a1[18];
  *(_DWORD *)(v29 + 16) = a2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0);
  if ( (LocalActor & 1) == 0 )
    return result;
  v33 = a1[18];
  if ( v33 == 0 )
    goto LABEL_102;
  if ( (*(_BYTE *)(v33 + 120) & 1) == 0 )
    return result;
  v34 = *(_QWORD *)(v33 + 152);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
          *(_QWORD *)(v33 + 160),
          a3,
          M_Method_System_Array_IndexOf_int___)
      & 0x80000000) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
          v34,
          *(unsigned int *)(v29 + 16),
          M_Method_System_Array_IndexOf_int___)
      & 0x80000000) != 0 )
  {
    return result;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    unk_6E3494B = 1;
  }
  v35 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v35 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalActor = ((__int64 (__fastcall *)(_QWORD))loc_2F746FC)(0);
    if ( LocalActor == 0 )
      goto LABEL_102;
    if ( (GrahamVR_BTM_GrahamVRBtmDismember__Doomed(LocalActor) & 1) != 0 )
      return result;
  }
  LocalActor = a1[10];
  if ( LocalActor == 0 )
    goto LABEL_102;
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                 LocalActor,
                 *(unsigned int *)(v29 + 16),
                 &a17,
                 M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
  if ( (LocalActor & 1) != 0 )
  {
    if ( a17 == 0 )
      goto LABEL_102;
    if ( *(_BYTE *)(a17 + 80) == 0 )
    {
      if ( *(_DWORD *)(a17 + 20) < (signed int)a3 )
        return result;
      GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unpin(a1);
      LocalActor = a1[10];
      if ( LocalActor == 0 )
        goto LABEL_102;
      LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
                     LocalActor,
                     *(unsigned int *)(v29 + 16),
                     M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Remove__);
      if ( a17 == 0 )
        goto LABEL_102;
      v89 = *(_DWORD *)(a17 + 20);
      LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(LocalActor);
      if ( v89 == (_DWORD)LocalActor )
      {
        if ( a17 == 0 )
          goto LABEL_102;
        if ( *(_DWORD *)(a17 + 20) != a3 )
        {
          v90 = a1[13];
          if ( v90 == 0 )
            goto LABEL_102;
          v91 = *(unsigned __int8 *)(a17 + 28) ^ 1LL;
          if ( (unsigned int)v91 >= *(_DWORD *)(v90 + 24) )
          {
LABEL_103:
            v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(LocalActor);
            return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(v92, v93, v94, v95);
          }
          LocalActor = *(_QWORD *)(v90 + 8 * v91 + 32);
          if ( LocalActor == 0 )
            goto LABEL_102;
          *(_DWORD *)(LocalActor + 28) = -1;
          GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(LocalActor);
        }
      }
    }
  }
  v37 = a1[11];
  v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmMonsterGrab_Held__TypeInfo);
  LocalActor = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                 v38,
                 v29,
                 M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0__Grabbed_b__0__,
                 0);
  if ( v37 == 0 )
    goto LABEL_102;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
    v37,
    v38,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAll__);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v39 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v39 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v40 = **(_QWORD **)(v39 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0);
  PlayerByActorId = 0;
  if ( (LocalActor & 1) != 0 )
  {
    if ( v40 == 0 )
      goto LABEL_102;
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                        v40,
                        *(unsigned int *)(v29 + 16),
                        0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  if ( (LocalActor & 1) == 0 )
    return result;
  if ( PlayerByActorId == 0 )
    goto LABEL_102;
  v42 = *(_QWORD *)(PlayerByActorId + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) == 0 )
    return result;
  v43 = *(_DWORD *)(v29 + 16);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForkliftSeat__StandActor(v43, 0);
  v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Held_TypeInfo);
  LocalActor = GrahamVR_BTM_GrahamVRBtmMonsterGrab_Held___ctor();
  if ( v44 == 0 )
    goto LABEL_102;
  v45 = *(_DWORD *)(v29 + 16);
  *(_BYTE *)(v44 + 28) = a4 & 1;
  *(_DWORD *)(v44 + 16) = v45;
  *(_DWORD *)(v44 + 20) = a3;
  *(_DWORD *)(v44 + 24) = a5;
  *(float *)(v44 + 32) = a6;
  *(float *)(v44 + 36) = a7;
  *(float *)(v44 + 40) = a8;
  v46 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  *(float *)(v44 + 100) = a9;
  *(float *)(v44 + 104) = a10;
  *(float *)(v44 + 44) = v46;
  *(float *)(v44 + 108) = a11;
  *(float *)(v44 + 112) = a12;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
  ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v47);
  *(_QWORD *)(v44 + 56) = ActiveIk;
  v49 = (__int64 *)(v44 + 56);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 56, ActiveIk);
  v50 = *(_QWORD *)(v44 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v50, 0) & 1) == 0 )
    goto LABEL_71;
  LocalActor = *v49;
  if ( *v49 == 0 )
    goto LABEL_102;
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(LocalActor, 0);
  if ( LocalActor == 0 )
    goto LABEL_102;
  *(float *)(v44 + 116) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(LocalActor, 0);
  *(_DWORD *)(v44 + 120) = v51;
  *(_DWORD *)(v44 + 124) = v52;
  *(_DWORD *)(v44 + 128) = v53;
  LocalActor = *(_QWORD *)(PlayerByActorId + 40);
  if ( LocalActor == 0 )
    goto LABEL_102;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(LocalActor, 0);
  LocalActor = *v49;
  if ( *v49 == 0 )
    goto LABEL_102;
  v55 = v54;
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(LocalActor, 0);
  if ( LocalActor == 0 )
    goto LABEL_102;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(LocalActor, 0);
  v57 = v55 - v56;
  LocalActor = *(_QWORD *)(v44 + 56);
  if ( (float)(v55 - v56) < 0.4 )
    v57 = 0.4;
  *(float *)(v44 + 48) = v57;
  if ( LocalActor == 0 )
    goto LABEL_102;
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          LocalActor,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRPMlocationFix___);
  *(_QWORD *)(v44 + 64) = v58;
  v59 = (__int64 *)(v44 + 64);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 64, v58);
  v60 = *(_QWORD *)(v44 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v60, 0);
  if ( (LocalActor & 1) != 0 )
  {
    LocalActor = *v59;
    if ( *v59 == 0 )
      goto LABEL_102;
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(LocalActor, 0);
    LocalActor = *(_QWORD *)(v44 + 64);
    *(_BYTE *)(v44 + 72) = v61 & 1;
    if ( LocalActor == 0 )
      goto LABEL_102;
    LocalActor = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(LocalActor, 0, 0);
  }
  if ( *v49 == 0 || (v62 = *(_QWORD *)(*v49 + 72)) == 0 || (v63 = *(_QWORD *)(v62 + 272)) == 0 )
  {
LABEL_102:
    LocalActor = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalActor);
    goto LABEL_103;
  }
  v64 = *(_DWORD *)(v63 + 20);
  *(_DWORD *)(v63 + 20) = 0;
  *(_DWORD *)(v44 + 76) = v64;
LABEL_71:
  LocalActor = a1[10];
  if ( LocalActor == 0 )
    goto LABEL_102;
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
          LocalActor,
          *(unsigned int *)(v29 + 16),
          v44,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__set_Item__);
  LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v65);
  if ( (_DWORD)LocalActor == a3 )
  {
    v66 = a1[13];
    if ( v66 == 0 )
      goto LABEL_102;
    v67 = (a4 & 1) == 0;
    if ( (unsigned int)v67 >= *(_DWORD *)(v66 + 24) )
      goto LABEL_103;
    LocalActor = *(_QWORD *)(v66 + 8 * v67 + 32);
    if ( LocalActor == 0 )
      goto LABEL_102;
    *(_DWORD *)(LocalActor + 28) = *(_DWORD *)(v29 + 16);
    LocalActor = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(LocalActor);
  }
  v68 = *(_DWORD *)(v29 + 16);
  if ( v68 == (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(LocalActor) )
  {
    v77 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
      v77 = ((__int64 (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_BtmLocalFreeze__Freeze(v77, v69, v70, v71, v72, v73, v74, v75);
    LODWORD(v78) = 1063675494;
    *(__n128 *)&v80 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(4, v78, 0.35, v79);
    LODWORD(v80) = 1063675494;
    *(__n128 *)&v76 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(5, v80, 0.35, v81);
  }
  v82 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(long double))unk_2D83AB4)(v76);
    v82 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v83 = **(_QWORD **)(v82 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, v76);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
          v83,
          0,
          0,
          v76)
      & 1) != 0 )
  {
    LocalActor = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      LocalActor = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v84 = **(_QWORD **)(LocalActor + 184);
    if ( v84 != 0 )
    {
      LocalActor = *(_QWORD *)(PlayerByActorId + 40);
      if ( LocalActor != 0 )
      {
        v85 = *(_QWORD *)(v84 + 192);
        v86 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(LocalActor, 0);
        GrahamVR_GrahamVRGoreFX__Sound(v85, 0, v86, v87, v88, 0.5, 0.08, 14.0);
        return result;
      }
    }
    goto LABEL_102;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static void Haptic(XRNode node, float amp, float dur)
// RVA 0x2F7A7CC-0x2F7A828
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Haptic(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x1
  __int64 result; // x0

  a11 = 0;
  a12 = 0;
  a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
  a12 = v14;
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
  if ( (result & 1) != 0 )
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a11,
             0,
             0,
             a2,
             a3);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Released(int victim, int monster, Vector3 velocity)
// RVA 0x2F7A828-0x2F7A8E8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Released(
        __int64 a1,
        unsigned int a2,
        int a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x0

  if ( (unk_6E3496D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    unk_6E3496D = 1;
  }
  v19 = *(_QWORD *)(a1 + 80);
  a13 = 0;
  if ( v19 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v19,
               a2,
               &a13,
               M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    if ( (result & 1) == 0 )
      return result;
    if ( a13 != 0 )
    {
      if ( *(_DWORD *)(a13 + 20) == a3 )
        return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop(a1, a13, a4, a5, a6);
      return result;
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__PartOfRole(v21);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public static int PartOfRole(int role)
// RVA 0x2F7A8E8-0x2F7A908
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__PartOfRole(unsigned int a1)
{
  if ( a1 > 0xB )
    return 0xFFFFFFFFLL;
  else
    return dword_117F884[a1];
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void StartPull(int victim, int monster, bool left, int part)
// RVA 0x2F7A908-0x2F7ADC4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__StartPull(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5)
{
  __int64 v10; // x24
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x25
  __int64 PlayerByActorId; // x24
  __int64 v17; // x25
  __int64 ActiveIk; // x26
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x0
  __int64 v22; // x0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float v29; // s0
  long double v30; // q0
  float v31; // s1
  float v32; // s2
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x23
  char v40; // w0
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  _BOOL8 v45; // x9
  __int64 v46; // x19
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2

  if ( (unk_6E34970 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Pull_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Pull_Target);
    unk_6E34970 = 1;
  }
  v10 = a1[18];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
  if ( (result & 1) != 0 )
  {
    v12 = a1[18];
    if ( v12 == 0 )
      goto LABEL_57;
    if ( (*(_BYTE *)(v12 + 120) & 1) != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                 *(_QWORD *)(v12 + 160),
                 a3,
                 M_Method_System_Array_IndexOf_int___);
      if ( (result & 0x80000000) == 0 )
      {
        v13 = a1[10];
        if ( v13 == 0 )
          goto LABEL_57;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
                   v13,
                   a2,
                   M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
        if ( (result & 1) != 0 )
        {
          GrahamVR_BTM_GrahamVRBtmMonsterGrab__StopPull(a1, a3, a4 & 1);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( byte_6E346A5[302] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
            byte_6E346A5[302] = 1;
          }
          v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          }
          v15 = **(_QWORD **)(v14 + 184);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          PlayerByActorId = 0;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
          {
            if ( v15 == 0 )
              goto LABEL_57;
            PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v15, a2, 0);
          }
          v17 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(a3, a4 & 1);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ActiveIk = 0;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0) & 1) != 0 )
          {
            if ( PlayerByActorId == 0 )
              goto LABEL_57;
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
            ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v19);
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0);
          if ( (result & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0);
            if ( (result & 1) != 0 )
            {
              v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Pull_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v20, 0);
              if ( v20 == 0 )
                goto LABEL_57;
              *(_QWORD *)(v20 + 48) = ActiveIk;
              *(_DWORD *)(v20 + 16) = a3;
              *(_DWORD *)(v20 + 20) = a2;
              *(_DWORD *)(v20 + 24) = a5;
              *(_BYTE *)(v20 + 28) = a4 & 1;
              ((void (*)(void))unk_2D838E4)();
              v21 = a1[10];
              if ( v21 == 0 )
                goto LABEL_57;
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                      v21,
                      a2,
                      M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Item__);
              GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullAnchor(v20, v22);
              if ( ActiveIk == 0 )
                goto LABEL_57;
              v26 = v23;
              v27 = v24;
              v28 = v25;
              v29 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__LimbLength(*(_QWORD *)(ActiveIk + 64), a5);
              if ( v29 < 0.15 )
                v29 = 0.15;
              *(float *)(v20 + 36) = v29;
              if ( v17 == 0 )
                goto LABEL_57;
              v30 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
              *(float *)(v20 + 32) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F8D260)(
                                       0,
                                       v26,
                                       v27,
                                       v28,
                                       *(float *)&v30,
                                       v31,
                                       v32);
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v39 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, 0, v33, v34, v35, v36, v37, v38);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0);
              if ( a5 == 5 || (v40 & 1) == 0 )
              {
                if ( (a5 & 0xFFFFFFFE) == 2 )
                {
                  v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                    v41,
                    StringLiteral_BTM_Pull_Target,
                    0);
                  if ( v41 == 0 )
                    goto LABEL_57;
                  *(_QWORD *)(v20 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                            v41,
                                            0);
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 56);
                }
              }
              else
              {
                *(_BYTE *)(v20 + 64) = 1;
                if ( v39 == 0 )
                  goto LABEL_57;
                GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(v39, a3, a4 & 1, v17, a5);
              }
              v42 = a1[12];
              if ( v42 == 0 )
                goto LABEL_57;
              v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_296AE3C)(
                      v42,
                      v20,
                      M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__Add__);
              result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v43);
              if ( (_DWORD)result == a3 )
              {
                v44 = a1[13];
                if ( v44 != 0 )
                {
                  v45 = (a4 & 1) == 0;
                  if ( (unsigned int)v45 >= *(_DWORD *)(v44 + 24) )
                  {
LABEL_58:
                    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__StopPull(v47, v48, v49);
                  }
                  v46 = *(_QWORD *)(v44 + 8 * v45 + 32);
                  if ( v46 != 0 )
                  {
                    *(_QWORD *)(v46 + 32) = v20;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 32, v20);
                    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v46);
                  }
                }
LABEL_57:
                result = ((__int64 (*)(void))unk_2D83BE0)();
                goto LABEL_58;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void StopPull(int monster, bool left)
// RVA 0x2F7ADC4-0x2F7AEDC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__StopPull(__int64 result, int a2, char a3)
{
  __int64 v5; // x20
  __int64 v6; // x8
  unsigned int v7; // w21
  int v8; // w22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  v5 = result;
  if ( (unk_6E34971 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Count__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
    unk_6E34971 = 1;
  }
  v6 = *(_QWORD *)(v5 + 96);
  if ( v6 == 0 )
  {
LABEL_17:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_PullMul(v14);
  }
  v7 = *(_DWORD *)(v6 + 24);
  if ( (int)(v7 - 1) >= 0 )
  {
    v8 = a3 & 1;
    while ( 1 )
    {
      v9 = *(_QWORD *)(v5 + 96);
      if ( v9 == 0 )
        goto LABEL_17;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 v9,
                 --v7,
                 M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
      if ( result == 0 )
        goto LABEL_17;
      if ( *(_DWORD *)(result + 16) == a2 )
      {
        v10 = *(_QWORD *)(v5 + 96);
        if ( v10 == 0 )
          goto LABEL_17;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v10,
                   v7,
                   M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
        if ( result == 0 )
          goto LABEL_17;
        if ( *(unsigned __int8 *)(result + 28) == v8 )
        {
          v11 = *(_QWORD *)(v5 + 96);
          if ( v11 == 0 )
            goto LABEL_17;
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v11,
                  v7,
                  M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
          GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(v12, 0);
          v13 = *(_QWORD *)(v5 + 96);
          if ( v13 == 0 )
            goto LABEL_17;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                     v13,
                     v7,
                     M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAt__);
        }
      }
      if ( (int)v7 <= 0 )
        return result;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static float get_PullMul()
// RVA 0x2F7AEDC-0x2F7AF0C
float GrahamVR_BTM_GrahamVRBtmMonsterGrab__get_PullMul()
{
  __int64 LocalMonster; // x0
  float result; // s0

  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster == 0 )
    return 1.0;
  result = 0.5;
  if ( *(float *)(LocalMonster + 144) >= 0.5 )
    return *(float *)(LocalMonster + 144);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void RPC_Grabbed(int victim, int monster, bool left, int role, Vector3 headLocal, Quaternion handRot, PhotonMessageInfo info)
// RVA 0x2F7AF0C-0x2F7AF2C
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__RPC_Grabbed(
        _QWORD *a1,
        int a2,
        unsigned int a3,
        char a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __n128 result,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        float a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // x8

  v17 = *(_QWORD *)(a6 + 8);
  if ( v17 != 0 && *(_DWORD *)(v17 + 24) == a3 )
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Grabbed(
             a1,
             a2,
             a3,
             a4 & 1,
             a5,
             result.n128_f32[0],
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a6,
             a7,
             a8,
             a16,
             a17);
  return result;
}


// ===== GrahamVRBtmMonsterGrab.<> :: public void .ctor()
// RVA 0x2F7AF2C-0x2F7AF34
void GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Unpin(GrahamVRBtmMonsterGrab.Held hd, bool blend)
// RVA 0x2F7AF34-0x2F7B41C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unpin(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x22
  __int64 result; // x0
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s8
  float v20; // s1
  float v21; // s9
  float v22; // s2
  float v23; // s10
  float *v24; // x8
  float v25; // s12
  float v26; // s13
  float v27; // s11
  float v28; // s0
  float v29; // s1
  __int64 v30; // x0
  __int64 v31; // x22
  long double v32; // q0
  long double v33; // q1
  long double v34; // q2
  long double v35; // q3
  _DWORD *v36; // x8
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x8
  int v40; // w9
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 PlayerByActorId; // x23
  __int64 v44; // x1
  __int64 v45; // x22
  __int64 v46; // x8
  __int64 v47; // x1
  __int64 v48; // x2
  __int64 v49; // x9
  __int64 v50; // x10
  __int64 v51; // x0
  int v52; // w21
  unsigned __int64 v53; // d1
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x10
  __int64 v57; // x8
  __int64 v58; // x0

  if ( (unk_6E3496F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_VRIK__GrahamVRNetworkPlayer___ctor__);
    unk_6E3496F = 1;
  }
  if ( a2 == 0 )
    goto LABEL_63;
  v13 = *(_QWORD *)(a2 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  if ( (result & 1) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
    {
      v16 = *(_QWORD *)(a2 + 64);
      if ( v16 == 0 )
        goto LABEL_63;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
        v16,
        *(unsigned __int8 *)(a2 + 72),
        0);
    }
    v17 = *(_QWORD *)(a2 + 56);
    if ( v17 == 0 )
      goto LABEL_63;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
    if ( v18 == 0 )
      goto LABEL_63;
    v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v18, 0);
    v21 = v20;
    v23 = v22;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v24 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v26 = v24[6];
    v25 = v24[7];
    v27 = v24[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v28 = (float)(v27 * v27) + (float)((float)(v26 * v26) + (float)(v25 * v25));
    if ( v28 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v29 = (float)(v23 * v27) + (float)((float)(v19 * v26) + (float)(v21 * v25));
      v19 = v19 - (float)((float)(v26 * v29) / v28);
      v21 = v21 - (float)((float)(v25 * v29) / v28);
      v23 = v23 - (float)((float)(v27 * v29) / v28);
    }
    v30 = *(_QWORD *)(a2 + 56);
    if ( v30 == 0 )
      goto LABEL_63;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v30, 0);
    if ( (float)((float)((float)(v19 * v19) + (float)(v21 * v21)) + (float)(v23 * v23)) <= 0.0001 )
    {
      if ( unk_6E343E4 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        unk_6E343E4 = 1;
      }
      v36 = *(_DWORD **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      LODWORD(v32) = *v36;
      LODWORD(v33) = v36[1];
      LODWORD(v34) = v36[2];
      LODWORD(v35) = v36[3];
    }
    else
    {
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
        0,
        v19,
        v21,
        v23,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    }
    if ( v31 == 0 )
      goto LABEL_63;
    ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Transform__set_rotation)(
      v31,
      0,
      v32,
      v33,
      v34,
      v35);
    v37 = *(_QWORD *)(a2 + 56);
    if ( v37 == 0 )
      goto LABEL_63;
    v38 = *(_QWORD *)(v37 + 72);
    if ( v38 == 0 )
      goto LABEL_63;
    v39 = *(_QWORD *)(v38 + 272);
    if ( v39 == 0 )
      goto LABEL_63;
    v40 = *(unsigned __int8 *)(v38 + 36);
    *(_DWORD *)(v39 + 20) = *(_DWORD *)(a2 + 76);
    if ( v40 != 0 )
      ((void (*)(void))RootMotion_FinalIK_IKSolverVR__Reset)();
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v42 = **(_QWORD **)(v41 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    PlayerByActorId = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) != 0 )
    {
      if ( v42 == 0 )
        goto LABEL_63;
      PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                          v42,
                          *(unsigned int *)(a2 + 16),
                          0);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
    if ( (result & 1) != 0 )
    {
      v44 = *(_QWORD *)(a2 + 56);
      v45 = *(_QWORD *)(a1 + 128);
      a9 = 0;
      a10 = 0;
      ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_ValueTuple_object__object____ctor)(
        &a9,
        v44,
        PlayerByActorId,
        M_Method_System_ValueTuple_VRIK__GrahamVRNetworkPlayer___ctor__);
      if ( v45 == 0 )
        goto LABEL_63;
      v46 = *(_QWORD *)(v45 + 16);
      v47 = a9;
      v48 = a10;
      v49 = M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___Add__;
      ++*(_DWORD *)(v45 + 28);
      if ( v46 == 0 )
        goto LABEL_63;
      v50 = *(int *)(v45 + 24);
      if ( (unsigned int)v50 >= *(_DWORD *)(v46 + 24) )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____AddWithResize)(
                   v45,
                   v47,
                   v48,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 192LL) + 112LL));
        if ( (a3 & 1) == 0 )
          return result;
        goto LABEL_53;
      }
      v51 = v46 + 16 * v50;
      *(_DWORD *)(v45 + 24) = v50 + 1;
      *(_QWORD *)(v51 + 32) = v47;
      *(_QWORD *)(v51 + 40) = v48;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v51 + 32, 0);
    }
  }
  if ( (a3 & 1) == 0 )
    return result;
LABEL_53:
  v52 = *(_DWORD *)(a2 + 16);
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
  if ( v52 != (_DWORD)result )
  {
    v53 = vmul_f32(*(float32x2_t *)(a2 + 92), *(float32x2_t *)(a2 + 92)).n64_u64[0];
    if ( (float)((float)((float)(*(float *)(a2 + 88) * *(float *)(a2 + 88)) + *(float *)&v53) + *((float *)&v53 + 1)) > 0.0001 )
    {
      v54 = *(_QWORD *)(a1 + 88);
      *(_DWORD *)(a2 + 84) = 0;
      *(_BYTE *)(a2 + 80) = 1;
      if ( v54 != 0 )
      {
        v55 = *(_QWORD *)(v54 + 16);
        ++*(_DWORD *)(v54 + 28);
        if ( v55 != 0 )
        {
          v56 = *(int *)(v54 + 24);
          if ( (unsigned int)v56 >= *(_DWORD *)(v55 + 24) )
            return ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          v57 = v55 + 8 * v56;
          *(_DWORD *)(v54 + 24) = v56 + 1;
          *(_QWORD *)(v57 + 32) = a2;
          return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 32, a2);
        }
      }
LABEL_63:
      v58 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab_Held___ctor(v58);
    }
  }
  return result;
}


// ===== GrahamVRBtmMonsterGrab.Held :: public void .ctor()
// RVA 0x2F7B41C-0x2F7B488
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab_Held___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8

  v2 = unk_6E343E4;
  *(_DWORD *)(a1 + 76) = 1065353216;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v3 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 132) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 148) = *(_OWORD *)*(_QWORD *)(v3 + 184);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void RPC_Released(int victim, Vector3 velocity, PhotonMessageInfo info)
// RVA 0x2F7B928-0x2F7BA10
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__RPC_Released(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // x8
  int v17; // w21
  float v18; // s11
  __int64 v20; // x20
  float v21; // s12
  float v22; // s0

  v13 = *(_QWORD *)(a3 + 8);
  if ( v13 != 0 )
  {
    v17 = *(_DWORD *)(v13 + 24);
    v18 = *(float *)(result + 52);
    v20 = result;
    if ( byte_6E3446D[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[5] = 1;
    }
    v21 = (float)(a11 * a11) + (float)((float)(a9 * a9) + (float)(a10 * a10));
    if ( v21 > (float)(v18 * v18) )
    {
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = sqrtf(v21);
      a9 = (float)(a9 / v22) * v18;
      a10 = (float)(a10 / v22) * v18;
      a11 = (float)(a11 / v22) * v18;
    }
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Released(v20, a2, v17, a9, a10, a11, a4, a5, a6, a7, a8, a12, a13);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Drop(GrahamVRBtmMonsterGrab.Held hd, Vector3 velocity)
// RVA 0x2F7BA10-0x2F7BC2C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x21
  __int64 v13; // x23
  int v14; // w21
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  int v23; // w21
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x0

  if ( (unk_6E3496E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmMonsterGrab_Pull__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0__Drop_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0_TypeInfo);
    unk_6E3496E = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    v6 = v4 + 16;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    if ( *(_QWORD *)(v4 + 16) != 0 )
    {
      result = a1[10];
      if ( result != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
          result,
          *(unsigned int *)(*(_QWORD *)(v4 + 16) + 16LL),
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__Remove__);
        GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unpin((__int64)a1, *(_QWORD *)(v4 + 16), 1, v7, v8, v9, v10, v11);
        v12 = a1[12];
        v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmMonsterGrab_Pull__TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                   v13,
                   v4,
                   M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0__Drop_b__0__,
                   0);
        if ( v12 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
                     v12,
                     v13,
                     M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAll__);
          if ( *(_QWORD *)v6 != 0 )
          {
            v14 = *(_DWORD *)(*(_QWORD *)v6 + 16LL);
            result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
            if ( v14 == (_DWORD)result )
            {
              v22 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
                v22 = ((__int64 (*)(void))unk_2D83AB4)();
              result = GrahamVR_BTM_BtmLocalFreeze__Release(v22, v15, v16, v17, v18, v19, v20, v21);
            }
            if ( *(_QWORD *)v6 != 0 )
            {
              v23 = *(_DWORD *)(*(_QWORD *)v6 + 20LL);
              result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
              if ( v23 != (_DWORD)result )
                return result;
              v24 = *(_QWORD *)v6;
              if ( *(_QWORD *)v6 != 0 )
              {
                v25 = a1[13];
                if ( v25 != 0 )
                {
                  v26 = *(unsigned __int8 *)(v24 + 28) ^ 1LL;
                  if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
                  {
LABEL_22:
                    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                    return GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0___ctor(v27);
                  }
                  result = *(_QWORD *)(v25 + 8 * v26 + 32);
                  if ( result != 0 )
                  {
                    if ( *(_DWORD *)(result + 28) == *(_DWORD *)(v24 + 16) )
                    {
                      *(_DWORD *)(result + 28) = -1;
                      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(result);
                    }
                    return result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_22;
}


// ===== GrahamVRBtmMonsterGrab.<> :: public void .ctor()
// RVA 0x2F7BC2C-0x2F7BC34
void GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void RPC_Pull(int victim, bool left, int part, PhotonMessageInfo info)
// RVA 0x2F7BC34-0x2F7BC58
_QWORD *__fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__RPC_Pull(
        _QWORD *result,
        unsigned int a2,
        char a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v5; // x9

  v5 = *(_QWORD *)(a5 + 8);
  if ( v5 != 0 )
    return (_QWORD *)GrahamVR_BTM_GrahamVRBtmMonsterGrab__StartPull(result, a2, *(_DWORD *)(v5 + 24), a3 & 1, a4);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void RPC_Unpull(bool left, PhotonMessageInfo info)
// RVA 0x2F7BC58-0x2F7BC74
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__RPC_Unpull(__int64 result, char a2, __int64 a3)
{
  __int64 v3; // x8

  v3 = *(_QWORD *)(a3 + 8);
  if ( v3 != 0 )
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__StopPull(result, *(_DWORD *)(v3 + 24), a2 & 1);
  return result;
}


// ===== GrahamVRBtmMonsterGrab.Pull :: public void .ctor()
// RVA 0x2F7BC74-0x2F7BC7C
void GrahamVR_BTM_GrahamVRBtmMonsterGrab_Pull___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static Vector3 PullAnchor(GrahamVRBtmMonsterGrab.Pull pl, GrahamVRBtmMonsterGrab.Held hd)
// RVA 0x2F7BC7C-0x2F7BE84
float __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullAnchor(__int64 a1, __int64 a2)
{
  __int64 v4; // x9
  int v5; // w8
  _QWORD *v6; // x20
  __int64 v7; // x19
  char v8; // w0
  __int64 v9; // x8
  bool v10; // zf
  __int64 v11; // x9
  __int64 v12; // x19
  char v13; // w0
  __int64 v14; // x19
  char v15; // w0
  __int64 v16; // x19
  char v17; // w0
  __int64 v18; // x19
  char v19; // w0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E3497C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3497C = 1;
  }
  if ( a1 == 0 )
    goto LABEL_42;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 == 0 )
    goto LABEL_42;
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD **)(v4 + 64);
  if ( v5 <= 1 )
  {
    if ( v5 != 0 )
    {
      if ( v5 != 1 )
        goto LABEL_35;
      if ( v6 == nullptr )
        goto LABEL_42;
      v12 = v6[13];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0);
      v9 = 40;
      v10 = (v13 & 1) == 0;
      v11 = 104;
    }
    else
    {
      if ( v6 == nullptr )
        goto LABEL_42;
      v18 = v6[9];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0);
      v9 = 40;
      v10 = (v19 & 1) == 0;
      v11 = 72;
    }
LABEL_31:
    if ( !v10 )
      v9 = v11;
    if ( *(_QWORD *)((char *)v6 + v9) != 0 )
UnityEngine_Transform$$get_position:
      JUMPOUT(0x6301240);
    goto LABEL_42;
  }
  switch ( v5 )
  {
    case 2:
      if ( v6 == nullptr )
        goto LABEL_42;
      v14 = v6[16];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
      v9 = 24;
      v10 = (v15 & 1) == 0;
      v11 = 128;
      goto LABEL_31;
    case 3:
      if ( v6 == nullptr )
        goto LABEL_42;
      v16 = v6[20];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
      v9 = 24;
      v10 = (v17 & 1) == 0;
      v11 = 160;
      goto LABEL_31;
    case 4:
      if ( v6 == nullptr )
        goto LABEL_42;
      v7 = v6[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
      v9 = 32;
      v10 = (v8 & 1) == 0;
      v11 = 40;
      goto LABEL_31;
    default:
      break;
  }
LABEL_35:
  if ( a2 != 0 )
  {
    v20 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(*(_DWORD *)(a2 + 20), *(_BYTE *)(a2 + 28));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
    {
      if ( v6 == nullptr )
        goto LABEL_42;
      v20 = v6[5];
    }
    if ( v20 != 0 )
      goto UnityEngine_Transform$$get_position;
  }
LABEL_42:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__LimbLength(v21, v22);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static float LimbLength(VRIK.References rf, int part)
// RVA 0x2F7BE84-0x2F7BF48
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__LimbLength(_QWORD *a1, int a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v7; // x0
  __int64 v8; // x1

  if ( a2 <= 1 )
  {
    if ( a2 != 0 )
    {
      if ( a2 != 1 )
        goto LABEL_18;
      if ( a1 == nullptr )
        goto LABEL_21;
      GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(a1[13], a1[14]);
      v4 = a1[14];
      v5 = a1[15];
    }
    else
    {
      if ( a1 == nullptr )
        goto LABEL_21;
      GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(a1[9], a1[10]);
      v4 = a1[10];
      v5 = a1[11];
    }
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v4, v5);
  }
  switch ( a2 )
  {
    case 2:
      if ( a1 == nullptr )
        goto LABEL_21;
      GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(a1[16], a1[17]);
      v4 = a1[17];
      v5 = a1[18];
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v4, v5);
    case 3:
      if ( a1 == nullptr )
        goto LABEL_21;
      GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(a1[20], a1[21]);
      v4 = a1[21];
      v5 = a1[22];
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v4, v5);
    case 4:
      if ( a1 != nullptr )
      {
        v3 = a1[5];
        return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v3, a1[7]);
      }
      goto LABEL_21;
    default:
      break;
  }
LABEL_18:
  if ( a1 != nullptr )
  {
    v3 = a1[3];
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v3, a1[7]);
  }
LABEL_21:
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(v7, v8);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static void ForgetPull(GrahamVRBtmMonsterGrab.Pull pl, bool keepFist = False)
// RVA 0x2F7BF48-0x2F7C0C8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x0
  __int64 v13; // x21
  unsigned int v14; // w20
  __int64 v15; // x20
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  unsigned int v19; // w21
  int v20; // w19
  __int64 v21; // x0

  if ( (unk_6E34972 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34972 = 1;
  }
  if ( a1 == 0 )
    goto LABEL_23;
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v12, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v13, 0);
      goto LABEL_11;
    }
LABEL_23:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnRipped(v21);
  }
LABEL_11:
  if ( *(_BYTE *)(a1 + 64) != 0 && (a2 & 1) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 20);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v14, 0, v6, v7, v8, v9, v10, v11);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
    if ( (result & 1) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 16);
      v20 = *(unsigned __int8 *)(a1 + 28);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v15 != 0 )
        return GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(v15, v19, v20 != 0, 0, 0, v16, v17, v18);
      goto LABEL_23;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnRipped(int victim, int part, bool dead, int hand, int killer)
// RVA 0x2F7C0C8-0x2F7C350
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnRipped(
        _DWORD *a1,
        unsigned int a2,
        int a3,
        char a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v15; // x19
  __int64 v16; // x8
  int v17; // w25
  __int64 v18; // x0
  __int64 v19; // x26
  int v20; // w27
  __int64 result; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x27
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x23
  int v29; // w8
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0

  v15 = a1;
  if ( (unk_6E34973 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Count__);
    a1 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
    unk_6E34973 = 1;
  }
  v16 = v15[12];
  a10 = 0;
  if ( v16 == 0 )
    goto LABEL_41;
  v17 = *(_DWORD *)(v16 + 24);
  if ( v17 - 1 >= 0 )
  {
    do
    {
      v18 = v15[12];
      if ( v18 == 0 )
        goto LABEL_41;
      a1 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v18,
                       (unsigned int)--v17,
                       M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__get_Item__);
      if ( a1 == nullptr )
        goto LABEL_41;
      v19 = (__int64)a1;
      if ( a1[5] == a2 && (a3 == 5 || a1[6] == a3) )
      {
        v20 = a1[4];
        result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(a1);
        if ( v20 == (_DWORD)result )
        {
          v22 = v15[13];
          if ( v22 == 0 )
            goto LABEL_41;
          v23 = *(unsigned __int8 *)(v19 + 28) ^ 1LL;
          if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
            goto LABEL_42;
          v24 = *(_QWORD *)(v22 + 8 * v23 + 32);
          if ( v24 == 0 )
            goto LABEL_41;
          if ( *(_QWORD *)(v24 + 32) == v19 )
          {
            *(_QWORD *)(v24 + 32) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v24 + 32, 0);
            GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v24);
          }
        }
        GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(v19, *(_DWORD *)(v19 + 24) == a3);
        v25 = v15[12];
        if ( v25 == 0 )
          goto LABEL_41;
        a1 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                         v25,
                         (unsigned int)v17,
                         M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__RemoveAt__);
      }
    }
    while ( v17 > 0 );
  }
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(a1);
  if ( (a5 & 0x80000000) == 0 && (_DWORD)result == a6 )
  {
    v26 = v15[13];
    if ( v26 == 0 )
      goto LABEL_41;
    if ( *(_DWORD *)(v26 + 24) <= a5 )
    {
LABEL_42:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__LateUpdate(v34);
    }
    v27 = *(_QWORD *)(v26 + 8LL * a5 + 32);
    if ( v27 == 0 )
      goto LABEL_41;
    *(_BYTE *)(v27 + 40) = 1;
    result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v27);
  }
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(result);
  if ( a3 == 5 && (_DWORD)result == a6 )
  {
    v28 = v15[13];
    if ( v28 == 0 )
      goto LABEL_41;
    v29 = *(_DWORD *)(v28 + 24);
    if ( v29 >= 1 )
    {
      v30 = 0;
      while ( (unsigned int)v30 < v29 )
      {
        v31 = *(_QWORD *)(v28 + 32 + 8 * v30);
        if ( v31 == 0 )
          goto LABEL_41;
        *(_BYTE *)(v31 + 40) = 1;
        result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v31);
        v29 = *(_DWORD *)(v28 + 24);
        if ( (int)++v30 >= v29 )
          goto LABEL_33;
      }
      goto LABEL_42;
    }
  }
LABEL_33:
  if ( (a4 & 1) != 0 )
    return result;
  v32 = v15[10];
  if ( v32 == 0 )
    goto LABEL_41;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
             v32,
             a2,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
  if ( (result & 1) == 0 )
    return result;
  v33 = a10;
  if ( a10 == 0 )
  {
LABEL_41:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_42;
  }
  result = GrahamVR_BTM_GrahamVRBtmMonsterGrab__PartOfRole(*(_DWORD *)(a10 + 24));
  if ( a3 != 5 && (_DWORD)result == a3 )
  {
    ((void (__fastcall *)(_QWORD))unk_2EB189C)(0);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop(v15, v33);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void LateUpdate()
// RVA 0x2F7C350-0x2F7D460
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_BTM_GrahamVRBtmMonsterGrab__LateUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x0
  char v25; // w25
  __int64 v26; // x24
  __int64 v27; // x21
  __int128 v28; // q0
  __int64 v29; // x26
  __int64 v30; // x0
  __int64 PlayerByActorId; // x27
  __int64 v32; // x28
  _BOOL4 v33; // w22
  __int64 v34; // x0
  __int64 v35; // x29
  __int64 v36; // x0
  float v37; // s8
  float v38; // s1
  float v39; // s9
  float v40; // s2
  float v41; // s10
  float v42; // s11
  float v43; // s1
  float v44; // s12
  float v45; // s2
  float v46; // s13
  unsigned __int64 v47; // d1
  float v48; // s2
  float v49; // s3
  long double v50; // q0
  unsigned int v51; // s2
  unsigned int v52; // s1
  unsigned int v53; // s3
  int v54; // w22
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  float v63; // s8
  float v64; // s9
  float v65; // s10
  __int64 v66; // x0
  __int64 v67; // x0
  float v68; // s0
  float v69; // s1
  float v70; // s2
  int v71; // w8
  float32x2_t v72; // d18
  int8x8_t v73; // d4
  float32x2_t v74; // d3
  float32x2_t v75; // d1
  int8x8_t v76; // d6
  float32x2_t v77; // d5
  float32x2_t v78; // d1
  float32x2_t v79; // d3
  long double v80; // q0
  long double v81; // q1
  long double v82; // q2
  long double v83; // q3
  float v84; // s11
  float v85; // s12
  float v86; // s13
  float v87; // s10
  float v88; // s9
  float *v89; // x8
  float v90; // s8
  float v91; // s15
  float v92; // s14
  float v93; // s0
  float v94; // s1
  float v95; // s14
  float v96; // s9
  float v97; // s8
  float v98; // s10
  float v99; // s0
  float v100; // s11
  float v101; // s12
  float v102; // s13
  float *v103; // x8
  long double v104; // q0
  float v105; // s1
  unsigned int v106; // s3
  int8x8_t v107; // d16
  int8x8_t v108; // d2
  float32x2_t v109; // d19
  float32x2_t v110; // d6
  float32x2_t v111; // d5
  float32x2_t v112; // d4
  float32x2_t v113; // d17
  float32x2_t v114; // d1
  float32x2_t v115; // d16
  float32x2_t v116; // d7
  __int64 v117; // x27
  __int64 v118; // x8
  int v119; // w22
  __int64 v120; // x0
  __int64 v121; // x23
  __int64 v122; // x24
  float v123; // s12
  float v124; // s0
  float v125; // s1
  __int64 v126; // x0
  float v127; // s0
  float v128; // s1
  float v129; // s0
  float v130; // s0
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x22
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x24
  __int64 v138; // x23
  __int64 v139; // x25
  __int64 v140; // x2
  __int64 v141; // x3
  __int64 v142; // x4
  __int64 v143; // x5
  __int64 v144; // x6
  __int64 v145; // x7
  unsigned int v146; // w23
  __int64 v147; // x23
  __int64 v148; // x0
  long double v149; // q0
  __int64 v150; // x0
  long double v151; // q0
  float v152; // s1
  float v153; // s2
  float v154; // s10
  float v155; // s12
  float v156; // s11
  long double v157; // q0
  long double v158; // q1
  long double v159; // q2
  float v160; // s13
  float v161; // s15
  float v162; // s14
  int v163; // w8
  float v164; // s0
  __int64 v165; // x0
  __int64 v166; // x25
  __int64 v167; // x0
  __int64 v168; // x8
  __int64 v169; // x25
  float v170; // s0
  float v171; // s1
  float v172; // s2
  int v173; // w8
  __int64 v174; // x22
  void *stack; // x24
  __int64 v176; // x8
  __int64 v177; // x8
  __int64 v178; // x22
  void *v179; // x24
  __int64 v180; // x8
  __int64 v181; // x8
  __int64 v182; // x0
  __int64 v183; // x22
  int v184; // w1
  __int64 v185; // x19
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x1
  __int64 v189; // x2
  __int64 v190; // x3
  __int64 v191; // x4
  __int64 v192; // x5
  __int64 v193; // x6
  __int64 v194; // x7
  unsigned int v195; // [xsp+10h] [xbp+10h]
  unsigned int v196; // [xsp+20h] [xbp+20h]
  unsigned int v197; // [xsp+30h] [xbp+30h]
  unsigned __int32 v198; // [xsp+40h] [xbp+40h]
  float v199; // [xsp+50h] [xbp+50h]
  int8x8_t v200; // [xsp+60h] [xbp+60h]
  float32x2_t v201; // [xsp+60h] [xbp+60h]
  int8x8_t v202; // [xsp+70h] [xbp+70h]
  float32x2_t v203; // [xsp+70h] [xbp+70h]
  float v204; // [xsp+80h] [xbp+80h]
  float v205; // [xsp+80h] [xbp+80h]
  __int64 v206; // [xsp+90h] [xbp+90h]
  __int64 v207; // [xsp+98h] [xbp+98h]
  __int128 v208; // [xsp+A0h] [xbp+A0h] BYREF
  __int64 v209; // [xsp+B0h] [xbp+B0h]
  gcc_va_list va; // [xsp+B8h] [xbp+B8h] OVERLAPPED BYREF
  __int128 v211; // [xsp+E0h] [xbp+E0h] BYREF
  __int64 v212; // [xsp+F0h] [xbp+F0h]

  if ( (unk_6E34974 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34974 = 1;
  }
  v17 = *(_QWORD *)(a1 + 80);
  v211 = 0u;
  v212 = 0;
  va_start(va, a16);
  if ( v17 == 0 )
    goto LABEL_170;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
             v17,
             M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Count__);
  if ( (_DWORD)result == 0 )
  {
    v19 = *(_QWORD *)(a1 + 88);
    if ( v19 == 0 )
      goto LABEL_170;
    if ( *(_DWORD *)(v19 + 24) == 0 )
      return result;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v21 = *(_QWORD *)(a1 + 144);
  v22 = **(_QWORD **)(v20 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
  if ( (result & 1) == 0 )
    return result;
  v23 = *(_QWORD *)(a1 + 144);
  if ( v23 != 0 )
  {
    v24 = *(_QWORD *)(a1 + 80);
    if ( v24 != 0 )
    {
      v25 = *(_BYTE *)(v23 + 120);
      v206 = *(_QWORD *)(v23 + 160);
      v207 = *(_QWORD *)(v23 + 152);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
              v24,
              M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
        v27,
        v26,
        M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor___0);
      if ( v27 != 0 )
      {
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &v208,
          v27,
          M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
        v28 = v208;
        *(_QWORD *)&v208 = 0;
        v211 = v28;
        v212 = v209;
        *((_QWORD *)&v208 + 1) = &v211;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &v211,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__MoveNext__)
               & 1) != 0 )
        {
          v29 = v212;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
          if ( (v30 & 1) != 0 )
          {
            if ( v29 == 0 )
              goto LABEL_175;
            if ( v22 == 0 )
              goto LABEL_176;
            PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                                v22,
                                *(unsigned int *)(v29 + 16),
                                0);
          }
          else
          {
            if ( v29 == 0 )
              goto LABEL_173;
            PlayerByActorId = 0;
          }
          v32 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(*(_DWORD *)(v29 + 20), *(_BYTE *)(v29 + 28));
          v33 = (v25 & 1) != 0
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                   v207,
                   *(unsigned int *)(v29 + 16),
                   M_Method_System_Array_IndexOf_int___)
               & 0x80000000) == 0
             && (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                       v206,
                       *(unsigned int *)(v29 + 20),
                       M_Method_System_Array_IndexOf_int___) >= 0;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
          if ( (v34 & 1) == 0 )
            goto LABEL_64;
          if ( PlayerByActorId == 0 )
            goto LABEL_174;
          v35 = *(_QWORD *)(PlayerByActorId + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) == 0 )
            goto LABEL_64;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0);
          if ( (v33 & (unsigned int)v36 & 1) != 0 )
          {
            if ( v32 == 0 )
              goto LABEL_178;
            v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
            v39 = v38;
            v41 = v40;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v32, 0);
            v42 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
            v44 = v43;
            v46 = v45;
            v200.n64_u64[0] = COERCE_UNSIGNED_INT128(
                                ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                  v32,
                                  0));
            v202.n64_u64[0] = v47;
            v204 = v48;
            v199 = v49;
            v50 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                    0,
                    *(float *)(v29 + 100),
                    *(float *)(v29 + 104),
                    *(float *)(v29 + 108),
                    *(float *)(v29 + 112));
            v197 = v51;
            v198 = LODWORD(v50);
            v195 = v53;
            v196 = v52;
            v54 = *(_DWORD *)(v29 + 16);
            v63 = v37 + v42;
            v64 = v39 + v44;
            v65 = v41 + v46;
            if ( v54 == (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v55) )
            {
              v66 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
                v66 = ((__int64 (*)(void))unk_2D83AB4)();
              GrahamVR_BTM_BtmLocalFreeze__MoveEyesTo(v66, v56, v57, v58, v59, v60, v61, v62);
            }
            v67 = *(_QWORD *)(PlayerByActorId + 40);
            if ( v67 == 0 )
              goto LABEL_179;
            v68 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v67, 0);
            v71 = unk_6E343E5;
            *(float *)(v29 + 88) = v63 - v68;
            *(float *)(v29 + 92) = v64 - v69;
            *(float *)(v29 + 96) = v65 - v70;
            if ( v71 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E343E5 = 1;
            }
            v72.n64_u32[0] = v198;
            v73.n64_u64[0] = vrev64_s32((int32x2_t)__PAIR64__(v196, v197)).n64_u64[0];
            v74.n64_u64[0] = vmul_n_f32((float32x2_t)__PAIR64__(v195, v198), v199).n64_u64[0];
            v72.n64_u32[1] = v73.n64_u32[0];
            v75.n64_u64[0] = vmul_n_f32(vrev64_s32((int32x2_t)__PAIR64__(v195, v198)), v200.n64_f32[0]).n64_u64[0];
            v76.n64_u64[0] = vext_s8((int8x8_t)__PAIR64__(LODWORD(v204), v202.n64_u32[0]), v200, 4u).n64_u64[0];
            v77.n64_u64[0] = vadd_f32(v74, v75).n64_u64[0];
            v78.n64_u64[0] = vsub_f32(v74, v75).n64_u64[0];
            v79.n64_u64[0] = vmul_n_f32((float32x2_t)__PAIR64__(v196, v197), v202.n64_f32[0]).n64_u64[0];
            v77.n64_u32[0] = vadd_f32(v77, v79).n64_u32[0];
            v77.n64_u32[1] = vsub_f32(v78, v79).n64_u32[1];
            v201.n64_u64[0] = vsub_f32(v77, vmul_n_f32(v73, v204)).n64_u64[0];
            v203.n64_u64[0] = vsub_f32(
                                vadd_f32(
                                  vmul_f32(v76, v72),
                                  vadd_f32(
                                    vmul_n_f32(v73, v199),
                                    vmul_lane_f32(
                                      (float32x2_t)__PAIR64__(LODWORD(v204), v202.n64_u32[0]),
                                      (float32x2_t)__PAIR64__(v195, v198),
                                      1))),
                                vmul_f32(vext_s8(v76, v202, 4u), vext_s8(v73, v72, 4u))).n64_u64[0];
            v84 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
            v85 = *(float *)&v81;
            v86 = *(float *)&v82;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v205 = v65;
            v87 = v64;
            v88 = v63;
            v89 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v90 = v89[6];
            v91 = v89[7];
            v92 = v89[8];
            if ( byte_6E346A5[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              byte_6E346A5[1] = 1;
            }
            v93 = (float)(v92 * v92) + (float)((float)(v90 * v90) + (float)(v91 * v91));
            if ( v93 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v94 = (float)(v86 * v92) + (float)((float)(v84 * v90) + (float)(v85 * v91));
              v84 = v84 - (float)((float)(v90 * v94) / v93);
              v85 = v85 - (float)((float)(v91 * v94) / v93);
              v86 = v86 - (float)((float)(v92 * v94) / v93);
            }
            v95 = v88;
            v96 = v87;
            v97 = (float)((float)(v84 * v84) + (float)(v85 * v85)) + (float)(v86 * v86);
            if ( v97 <= 0.03 )
            {
              LODWORD(v80) = *(_DWORD *)(v29 + 132);
              LODWORD(v81) = *(_DWORD *)(v29 + 136);
              v98 = v205;
              LODWORD(v82) = *(_DWORD *)(v29 + 140);
              LODWORD(v83) = *(_DWORD *)(v29 + 144);
            }
            else
            {
              v98 = v205;
              if ( byte_6E3446D[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E3446D[0] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v99 = sqrtf(v97);
              if ( v99 <= 0.00001 )
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v103 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v100 = *v103;
                v101 = v103[1];
                v102 = v103[2];
              }
              else
              {
                v100 = v84 / v99;
                v101 = v85 / v99;
                v102 = v86 / v99;
              }
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              *(float *)&v80 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                                 0,
                                 v100,
                                 v101,
                                 v102,
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
              *(_DWORD *)(v29 + 132) = LODWORD(v80);
              *(_DWORD *)(v29 + 136) = LODWORD(v81);
              *(_DWORD *)(v29 + 140) = LODWORD(v82);
              *(_DWORD *)(v29 + 144) = LODWORD(v83);
            }
            v104 = ((long double (__fastcall *)(_QWORD, long double, long double, long double, long double))UnityEngine_Quaternion__Inverse)(
                     0,
                     v80,
                     v81,
                     v82,
                     v83);
            v107.n64_u64[0] = __PAIR64__(LODWORD(v105), v106);
            v109.n64_u64[0] = __PAIR64__(LODWORD(v104), v108.n64_u32[0]);
            *(float *)(v29 + 164) = v95;
            *(float *)(v29 + 168) = v96;
            v110.n64_u64[0] = vext_s8(v203, v201, 4u).n64_u64[0];
            *(float *)(v29 + 172) = v98;
            *(_BYTE *)(v29 + 176) = 1;
            v111.n64_u64[0] = vmul_lane_f32((float32x2_t)__PAIR64__(v106, v108.n64_u32[0]), v201, 1).n64_u64[0];
            v112.n64_u64[0] = __PAIR64__(v106, LODWORD(v104));
            v113.n64_u64[0] = vmul_f32(v201, (float32x2_t)__PAIR64__(LODWORD(v105), v106)).n64_u64[0];
            v114.n64_u64[0] = vmul_n_f32(vzip1_s32(v201, v203), v105).n64_u64[0];
            v115.n64_u64[0] = vext_s8(v107, v108, 4u).n64_u64[0];
            v112.n64_u32[1] = v108.n64_u32[0];
            v116.n64_u64[0] = vmul_f32(v110, vrev64_s32((int32x2_t)__PAIR64__(v106, LODWORD(v104)))).n64_u64[0];
            v108.n64_u32[0] = vadd_f32(vadd_f32(v111, v116), v114).n64_u32[0];
            v108.n64_u32[1] = vsub_f32(vsub_f32(v111, v116), v114).n64_u32[1];
            *(float32x2_t *)(v29 + 148) = vsub_f32(
                                            vadd_f32(
                                              vmul_f32(v203, v109),
                                              vadd_f32(
                                                v113,
                                                vmul_f32(
                                                  vext_s8(v201, v203, 4u),
                                                  (float32x2_t)__PAIR64__(v106, LODWORD(v104))))),
                                            vmul_f32(v110, v115));
            *(float32x2_t *)(v29 + 156) = vsub_f32(v108, vmul_f32(v203, v112));
            GrahamVR_BTM_GrahamVRBtmMonsterGrab__Pose(a1);
            v117 = *(_QWORD *)(v29 + 56);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v117, 0) & 1) != 0 )
              GrahamVR_BTM_GrahamVRBtmMonsterGrab__Hang(
                v29,
                v95,
                v96,
                v98,
                *(float *)(v29 + 132),
                *(float *)(v29 + 136),
                *(float *)(v29 + 140),
                *(float *)(v29 + 144));
          }
          else
          {
LABEL_64:
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop((_QWORD *)a1, v29);
          }
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &v211,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Held__Dispose__);
        v118 = *(_QWORD *)(a1 + 88);
        if ( v118 != 0 )
        {
          v119 = *(_DWORD *)(v118 + 24);
          if ( v119 - 1 < 0 )
          {
LABEL_105:
            v132 = *(_QWORD *)(a1 + 96);
            if ( v132 != 0 )
            {
              ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                &v208,
                v132,
                M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__GetEnumerator__);
              *(_QWORD *)&va[0].__gr_offs = v209;
              *(_OWORD *)&va[0].__gr_top = v208;
              *(_QWORD *)&v208 = 0;
              *((_QWORD *)&v208 + 1) = &va[0].__gr_top;
              while ( 1 )
              {
                v133 = ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                         &va[0].__gr_top,
                         M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__MoveNext__);
                if ( (v133 & 1) == 0 )
                  return ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                           &va[0].__gr_top,
                           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__Dispose__);
                v134 = *(_QWORD *)&va[0].__gr_offs;
                if ( *(_QWORD *)&va[0].__gr_offs == 0 )
                  goto LABEL_171;
                v135 = *(_QWORD *)(a1 + 80);
                if ( v135 == 0 )
                  goto LABEL_172;
                if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___TryGetValue)() & 1) != 0 )
                {
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v136 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
                  if ( (v136 & 1) != 0 )
                  {
                    if ( v22 == 0 )
                      goto LABEL_177;
                    v137 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                             v22,
                             *(unsigned int *)(v134 + 20),
                             0);
                  }
                  else
                  {
                    v137 = 0;
                  }
                  v138 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(*(_DWORD *)(v134 + 16), *(_BYTE *)(v134 + 28));
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v137, 0) & 1) != 0 )
                  {
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v138, 0) & 1) != 0 )
                    {
                      v139 = *(_QWORD *)(v134 + 48);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v139, 0) & 1) != 0 )
                      {
                        if ( *(_BYTE *)(v134 + 64) != 0 )
                        {
                          v146 = *(_DWORD *)(v134 + 20);
                          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v147 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(v146, 0, v140, v141, v142, v143, v144, v145);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v148 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v147, 0);
                          *(_QWORD *)&v149 = 0;
                          if ( (v148 & 1) != 0 )
                          {
                            if ( v147 == 0 )
                              goto LABEL_181;
                            GrahamVR_BTM_GrahamVRBtmGoreBody__StretchOf(v147, *(_DWORD *)(v134 + 24));
                          }
                          *(_DWORD *)(v134 + 40) = LODWORD(v149);
                        }
                        else
                        {
                          *(float *)&v151 = GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullAnchor(
                                              v134,
                                              (__int64)va[0].__stack);
                          if ( v138 == 0 )
                            goto LABEL_180;
                          v154 = *(float *)&v151;
                          v155 = v152;
                          v156 = v153;
                          v160 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v138, 0);
                          v161 = *(float *)&v158;
                          v162 = *(float *)&v159;
                          if ( byte_6E343DF[1] == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                            byte_6E343DF[1] = 1;
                          }
                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v163 = *(unsigned __int8 *)(v134 + 45);
                          LODWORD(v159) = *(_DWORD *)(v134 + 36);
                          v164 = sqrtf(
                                   (float)((float)(v156 - v162) * (float)(v156 - v162))
                                 + (float)((float)((float)(v154 - v160) * (float)(v154 - v160))
                                         + (float)((float)(v155 - v161) * (float)(v155 - v161))))
                               - *(float *)(v134 + 32);
                          *(_QWORD *)&v158 = 0;
                          if ( v164 < 0.0 )
                            v164 = 0.0;
                          *(float *)&v157 = v164 / *(float *)&v159;
                          *(_DWORD *)(v134 + 40) = LODWORD(v157);
                          if ( v163 == 0 && *(float *)&v157 > 0.2 )
                          {
                            v165 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                            *(_BYTE *)(v134 + 45) = 1;
                            if ( *(_DWORD *)(v165 + 228) == 0 )
                            {
                              ((void (*)(void))unk_2D83AB4)();
                              v165 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                            }
                            v166 = **(_QWORD **)(v165 + 184);
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              v157 = ((long double (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
                                    v166,
                                    0,
                                    0,
                                    v157,
                                    v158,
                                    v159)
                                & 1) != 0 )
                            {
                              v167 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                              {
                                ((void (*)(void))unk_2D83AB4)();
                                v167 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                              }
                              v168 = **(_QWORD **)(v167 + 184);
                              if ( v168 == 0 )
                                goto LABEL_182;
                              v169 = *(_QWORD *)(v168 + 192);
                              v170 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                       v138,
                                       0);
                              GrahamVR_GrahamVRGoreFX__Sound(v169, 0, v170, v171, v172, 0.6, 0.08, 14.0);
                            }
                          }
                          v173 = *(_DWORD *)(v134 + 24);
                          if ( v173 > 1 )
                          {
                            if ( v173 == 2 )
                            {
                              v180 = *(_QWORD *)(v134 + 48);
                              if ( v180 == 0 )
                                goto LABEL_186;
                              v181 = *(_QWORD *)(v180 + 72);
                              if ( v181 == 0 )
                                goto LABEL_187;
                              GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullLeg(
                                a1,
                                *(_QWORD *)(v181 + 256),
                                v134,
                                v138,
                                va[0].__stack);
                            }
                            else if ( v173 == 3 )
                            {
                              v176 = *(_QWORD *)(v134 + 48);
                              if ( v176 == 0 )
                                goto LABEL_185;
                              v177 = *(_QWORD *)(v176 + 72);
                              if ( v177 == 0 )
                                goto LABEL_188;
                              GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullLeg(
                                a1,
                                *(_QWORD *)(v177 + 264),
                                v134,
                                v138,
                                va[0].__stack);
                            }
                          }
                          else if ( v173 != 0 )
                          {
                            if ( v173 == 1 )
                            {
                              if ( v137 == 0 )
                                goto LABEL_184;
                              v174 = *(_QWORD *)(v137 + 64);
                              stack = va[0].__stack;
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v138, 0);
                              GrahamVR_BTM_GrahamVRBtmMonsterGrab__BeforeTilt(stack);
                              GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(a1, v174);
                            }
                          }
                          else
                          {
                            if ( v137 == 0 )
                              goto LABEL_183;
                            v178 = *(_QWORD *)(v137 + 56);
                            v179 = va[0].__stack;
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v138, 0);
                            GrahamVR_BTM_GrahamVRBtmMonsterGrab__BeforeTilt(v179);
                            GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(a1, v178);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v120 = *(_QWORD *)(a1 + 88);
              if ( v120 == 0 )
                break;
              v121 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v120,
                       (unsigned int)--v119,
                       M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__get_Item__);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) != 0 )
              {
                if ( v121 == 0 || v22 == 0 )
                  break;
                v122 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                         v22,
                         *(unsigned int *)(v121 + 16),
                         0);
              }
              else
              {
                if ( v121 == 0 )
                  break;
                v122 = 0;
              }
              v123 = *(float *)(v121 + 84);
              ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              v125 = *(float *)(a1 + 72);
              v126 = M_UnityEngine_Object_TypeInfo;
              if ( v125 < 0.05 )
                v125 = 0.05;
              *(float *)(v121 + 84) = v123 + (float)(v124 / v125);
              if ( *(_DWORD *)(v126 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v122, 0) & 1) != 0
                && (v127 = *(float *)(v121 + 84)) < 1.0 )
              {
                if ( v127 <= 1.0 )
                  v128 = *(float *)(v121 + 84);
                else
                  v128 = 1.0;
                if ( v127 >= 0.0 )
                  v129 = v128;
                else
                  v129 = 0.0;
                v130 = (float)(v129 * (float)(v129 * 3.0)) - (float)(v129 * (float)(v129 * (float)(v129 + v129)));
                GrahamVR_BTM_GrahamVRBtmMonsterGrab__Shift(
                  a1,
                  v122,
                  (float)(1.0 - (float)(v130 + (float)((float)(1.0 - v130) * 0.0))) * *(float *)(v121 + 88),
                  (float)(1.0 - (float)(v130 + (float)((float)(1.0 - v130) * 0.0))) * *(float *)(v121 + 92),
                  (float)(1.0 - (float)(v130 + (float)((float)(1.0 - v130) * 0.0))) * *(float *)(v121 + 96));
              }
              else
              {
                v131 = *(_QWORD *)(a1 + 88);
                if ( v131 == 0 )
                  break;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                  v131,
                  (unsigned int)v119,
                  M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAt__);
              }
              if ( v119 <= 0 )
                goto LABEL_105;
            }
          }
        }
      }
    }
  }
LABEL_170:
  v133 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_171:
  v135 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v133);
LABEL_172:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v135);
LABEL_173:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_174:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_175:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_176:
  v136 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_177:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v136);
LABEL_178:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_179:
  v150 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
LABEL_180:
  v148 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v150, v151);
LABEL_181:
  v167 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v148, v149);
LABEL_182:
  v157 = ((long double (__fastcall *)(__int64))unk_2D83BE0)(v167);
LABEL_183:
  v157 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
LABEL_184:
  v157 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
LABEL_185:
  v157 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
LABEL_186:
  v157 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
LABEL_187:
  v157 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
LABEL_188:
  v182 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v157, v158, v159);
  v183 = v182;
  if ( v184 != 1 )
    goto LABEL_191;
  v185 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v182);
  *(_QWORD *)&v208 = v185;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             *((_QWORD *)&v208 + 1),
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterGrab_Pull__Dispose__);
  if ( v185 != 0 )
  {
    v183 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v185);
LABEL_191:
    ((void (__fastcall *)(__int128 *))unk_296B930)(&v208);
    v186 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v183);
    v187 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v186);
    return GrahamVR_BTM_BtmLocalFreeze__MoveEyesTo(v187, v188, v189, v190, v191, v192, v193, v194);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Pose(GrahamVRNetworkPlayer p, Vector3 head, Quaternion turn)
// RVA 0x2F7D5C8-0x2F7D930
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Pose(
        __int64 a1,
        _QWORD *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v18; // x0
  float v19; // s8
  __int64 v20; // x21
  float v21; // s1
  float v22; // s2
  __int64 v23; // x21
  long double v24; // q0
  float v25; // s1
  float v26; // s2
  float v27; // s0
  float v28; // s1
  float v29; // s2
  __int64 v30; // x0
  float v31; // s2
  float v32; // s1
  float v33; // s8
  float v34; // s9
  float v35; // s15
  long double v36; // q0
  float v37; // s1
  float v38; // s3
  float v39; // s2
  float v40; // s5
  float v41; // s6
  float v42; // s16
  float v43; // s3
  float v44; // s4
  float v45; // s5
  __int64 v46; // x21
  __int64 v47; // x21
  long double v48; // q0
  float v49; // s1
  float v50; // s2
  float v51; // s0
  float v52; // s1
  float v53; // s2
  __int64 v54; // x0
  float v55; // s8
  long double v56; // q0
  float v57; // s3
  float v58; // s2
  float v59; // s1
  __int64 v60; // x20
  long double v61; // q0
  float v62; // s3
  float v63; // s2
  float v64; // s1
  __int64 v66; // x0
  float v67; // s0
  float v68; // s1
  float v69; // s2
  float v70; // s3
  float v71; // s4
  float v72; // s5
  float v73; // s6
  float v74; // [xsp+4h] [xbp+4h]
  float v75; // [xsp+8h] [xbp+8h]
  float v76; // [xsp+Ch] [xbp+Ch]
  float v77; // [xsp+58h] [xbp+58h]
  float v78; // [xsp+58h] [xbp+58h]
  float v79; // [xsp+5Ch] [xbp+5Ch]
  float v80; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E3497A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3497A = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_19;
  v18 = a2[5];
  if ( v18 == 0 )
    goto LABEL_19;
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v20 = a2[7];
  v77 = v22;
  v79 = v21;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
  {
    v23 = a2[7];
    if ( v23 == 0 )
      goto LABEL_19;
    v24 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a2[7], 0);
    v76 = v19;
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      a6,
      a7,
      a8,
      a9,
      *(float *)&v24 - v19,
      v25 - v79,
      v26 - v77);
    v30 = a2[7];
    if ( v30 == 0 )
      goto LABEL_19;
    v31 = a5 + v29;
    v32 = a4 + v28;
    v33 = a4;
    v34 = a5;
    v35 = a3 + v27;
    v74 = v32;
    v75 = v31;
    v36 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v30, 0);
    v40 = (float)(a8 * *(float *)&v36) + (float)((float)(a9 * v37) + (float)(a7 * v38));
    v41 = (float)(a6 * v37) + (float)((float)(a9 * v39) + (float)(a8 * v38));
    v42 = (float)((float)(a9 * v38) - (float)(a6 * *(float *)&v36)) - (float)(a7 * v37);
    v43 = (float)((float)(a7 * v39) + (float)((float)(a9 * *(float *)&v36) + (float)(a6 * v38))) - (float)(a8 * v37);
    v44 = v40 - (float)(a6 * v39);
    v45 = v41 - (float)(a7 * *(float *)&v36);
    *(float *)&v36 = v35;
    a5 = v34;
    a4 = v33;
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__MoveRot(
      a1,
      v23,
      *(float *)&v36,
      v74,
      v75,
      v43,
      v44,
      v45,
      v42 - (float)(a8 * v39));
    v19 = v76;
  }
  v46 = a2[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
  {
    v47 = a2[8];
    if ( v47 == 0 )
      goto LABEL_19;
    v48 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a2[8], 0);
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      a6,
      a7,
      a8,
      a9,
      *(float *)&v48 - v19,
      v49 - v79,
      v50 - v77);
    v54 = a2[8];
    if ( v54 == 0 )
      goto LABEL_19;
    v55 = a3 + v51;
    v78 = a4 + v52;
    v80 = a5 + v53;
    v56 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v54, 0);
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__MoveRot(
      a1,
      v47,
      v55,
      v78,
      v80,
      (float)((float)(a7 * v58) + (float)((float)(a9 * *(float *)&v56) + (float)(a6 * v57))) - (float)(a8 * v59),
      (float)((float)(a8 * *(float *)&v56) + (float)((float)(a9 * v59) + (float)(a7 * v57))) - (float)(a6 * v58),
      (float)((float)(a6 * v59) + (float)((float)(a9 * v58) + (float)(a8 * v57))) - (float)(a7 * *(float *)&v56),
      (float)((float)((float)(a9 * v57) - (float)(a6 * *(float *)&v56)) - (float)(a7 * v59)) - (float)(a8 * v58));
  }
  v60 = a2[5];
  if ( v60 != 0 )
  {
    v61 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v60, 0);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__MoveRot(
             a1,
             v60,
             a3,
             a4,
             a5,
             (float)((float)(a7 * v63) + (float)((float)(a9 * *(float *)&v61) + (float)(a6 * v62))) - (float)(a8 * v64),
             (float)((float)(a8 * *(float *)&v61) + (float)((float)(a9 * v64) + (float)(a7 * v62))) - (float)(a6 * v63),
             (float)((float)(a6 * v64) + (float)((float)(a9 * v63) + (float)(a8 * v62))) - (float)(a7 * *(float *)&v61),
             (float)((float)((float)(a9 * v62) - (float)(a6 * *(float *)&v61)) - (float)(a7 * v64)) - (float)(a8 * v63));
  }
LABEL_19:
  v66 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Hang(v66, v67, v68, v69, v70, v71, v72, v73);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static void Hang(GrahamVRBtmMonsterGrab.Held hd, Vector3 head, Quaternion turn)
// RVA 0x2F7D930-0x2F7DCE4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Hang(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s8
  float v5; // s11
  float v6; // s12
  float v7; // s15
  __int64 v8; // x19
  float v9; // s15
  float v10; // s1
  float v11; // s8
  float v12; // s2
  float v13; // s11
  float *v14; // x8
  float v15; // s9
  float v16; // s10
  float v17; // s12
  float v18; // s0
  float v19; // s1
  float v20; // s9
  float v21; // s0
  float v22; // s12
  float v23; // s8
  float v24; // s11
  float *v25; // x8
  __int64 v26; // x0
  __int64 v27; // x1
  float v28; // s0
  float v29; // s1
  float v30; // s2

  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 56);
    if ( v2 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
      v4 = *(float *)(a1 + 116);
      v5 = *(float *)(a1 + 120);
      v6 = *(float *)(a1 + 124);
      v7 = *(float *)(a1 + 128);
      v8 = v3;
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      v9 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
             0,
             v4,
             v5,
             v6,
             v7,
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      v11 = v10;
      v13 = v12;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v14 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v16 = v14[6];
      v15 = v14[7];
      v17 = v14[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v18 = (float)(v17 * v17) + (float)((float)(v16 * v16) + (float)(v15 * v15));
      if ( v18 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v19 = (float)(v13 * v17) + (float)((float)(v9 * v16) + (float)(v11 * v15));
        v9 = v9 - (float)((float)(v16 * v19) / v18);
        v11 = v11 - (float)((float)(v15 * v19) / v18);
        v13 = v13 - (float)((float)(v17 * v19) / v18);
      }
      v20 = (float)((float)(v9 * v9) + (float)(v11 * v11)) + (float)(v13 * v13);
      if ( v20 <= 0.0001 )
      {
        if ( unk_6E343E4 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          unk_6E343E4 = 1;
        }
      }
      else
      {
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v21 = sqrtf(v20);
        if ( v21 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v25 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v22 = *v25;
          v23 = v25[1];
          v24 = v25[2];
        }
        else
        {
          v22 = v9 / v21;
          v23 = v11 / v21;
          v24 = v13 / v21;
        }
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v22,
          v23,
          v24,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      }
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( v8 != 0 )
        JUMPOUT(0x6301F0C);
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Shift(v26, v27, v28, v29, v30);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Shift(GrahamVRNetworkPlayer p, Vector3 delta)
// RVA 0x2F7DCE4-0x2F7DE34
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Shift(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 result; // x0
  __int64 v9; // x20
  __int64 v10; // x0

  if ( (unk_6E34977 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34977 = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_16;
  v4 = a2[5];
  if ( v4 == 0 )
    goto LABEL_16;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a2[5], 0);
  GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(a1, v4);
  v5 = a2[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
  {
    v6 = a2[7];
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a2[7], 0);
      GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(a1, v6);
      goto LABEL_10;
    }
LABEL_16:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__BeforeTilt(v10);
  }
LABEL_10:
  v7 = a2[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    v9 = a2[8];
    if ( v9 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(a1, v9);
    }
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static Vector3 BeforeTilt(GrahamVRBtmMonsterGrab.Held hd, Vector3 world)
// RVA 0x2F7DE34-0x2F7DEC4
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__BeforeTilt(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x1

  if ( a1 != 0 )
  {
    if ( *(_BYTE *)(a1 + 176) != 0 )
    {
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
        0,
        *(float *)(a1 + 148),
        *(float *)(a1 + 152),
        *(float *)(a1 + 156),
        *(float *)(a1 + 160));
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    }
  }
  else
  {
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(v1, v2);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void Move(Transform t, Vector3 to)
// RVA 0x2F7DEC4-0x2F7E0AC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Move(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20)
{
  __int64 result; // x0
  __int64 v26; // x20
  float v27; // s11
  float v28; // s1
  float v29; // s12
  float v30; // s2
  float v31; // s13
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  __int64 v36; // x8
  __int64 v37; // x9
  int v38; // w11
  unsigned int v39; // w10
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x2
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4

  if ( (unk_6E34978 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Transform__Vector3__Quaternion___ctor__);
    unk_6E34978 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_14;
    v26 = *(_QWORD *)(a1 + 112);
    v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    v29 = v28;
    v31 = v30;
    v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
    a14 = 0;
    a12 = 0u;
    a13 = 0u;
    ((void (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, float, float, float, float))System_ValueTuple_object__Vector3__Quaternion____ctor)(
      &a12,
      a2,
      M_Method_System_ValueTuple_Transform__Vector3__Quaternion___ctor__,
      v27,
      v29,
      v31,
      v32,
      v33,
      v34,
      v35);
    if ( v26 == 0 )
      goto LABEL_14;
    v36 = *(_QWORD *)(v26 + 16);
    v37 = M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___Add__;
    v38 = *(_DWORD *)(v26 + 28) + 1;
    a15 = a12;
    a16 = a13;
    a17 = a14;
    *(_DWORD *)(v26 + 28) = v38;
    if ( v36 != 0 )
    {
      v39 = *(_DWORD *)(v26 + 24);
      if ( v39 >= *(_DWORD *)(v36 + 24) )
      {
        v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL);
        a18 = a15;
        a19 = a16;
        a20 = a17;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____AddWithResize)(
          v26,
          &a18,
          v44);
      }
      else
      {
        v40 = a15;
        v41 = a16;
        v42 = v36 + 40LL * (int)v39;
        *(_DWORD *)(v26 + 24) = v39 + 1;
        v43 = a17;
        *(_OWORD *)(v42 + 32) = v40;
        *(_OWORD *)(v42 + 48) = v41;
        *(_QWORD *)(v42 + 64) = v43;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v42 + 32, 0);
      }
      return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
               a2,
               0,
               a3,
               a4,
               a5);
    }
    else
    {
LABEL_14:
      v45 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullLeg(v45, v46, v47, v48, v49);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void PullLeg(IKSolverVR.Leg leg, GrahamVRBtmMonsterGrab.Pull pl, Transform hand, GrahamVRBtmMonsterGrab.Held hd)
// RVA 0x2F7E0AC-0x2F7E334
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__PullLeg(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v19; // x24
  __int64 result; // x0
  __int64 v21; // x24
  __int64 v22; // x2
  float v23; // s0
  __int64 v24; // x8
  __int64 v25; // x9
  unsigned int v26; // w10
  __int128 v27; // q0
  __int64 v28; // x8
  unsigned int v29; // w9
  __int64 v30; // x10
  __int64 v31; // x2
  __int64 v32; // x24
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s8
  float v37; // s9
  float v38; // s10
  float v39; // s12
  float v40; // s1
  float v41; // s13
  float v42; // s2
  float v43; // s11
  float v44; // s3
  float v45; // s14
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  __int64 v50; // x0

  if ( (unk_6E3497B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_IKSolverVR_Leg__Transform__float___ctor__);
    unk_6E3497B = 1;
  }
  if ( a3 == 0 )
    goto LABEL_18;
  v19 = *(_QWORD *)(a3 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      v21 = *(_QWORD *)(a1 + 120);
      v22 = *(_QWORD *)(a2 + 72);
      v23 = *(float *)(a2 + 80);
      a10 = 0;
      a11 = 0;
      a12 = 0;
      ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD, float))System_ValueTuple_object__object__float____ctor)(
        &a10,
        a2,
        v22,
        M_Method_System_ValueTuple_IKSolverVR_Leg__Transform__float___ctor__,
        v23);
      if ( v21 != 0 )
      {
        v24 = *(_QWORD *)(v21 + 16);
        v25 = M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___Add__;
        ++*(_DWORD *)(v21 + 28);
        if ( v24 != 0 )
        {
          v26 = *(_DWORD *)(v21 + 24);
          if ( v26 >= *(_DWORD *)(v24 + 24) )
          {
            v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 32) + 192LL) + 112LL);
            a13 = *(_OWORD *)&a10;
            a14 = a12;
            ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ValueTuple_object__object__float____AddWithResize)(
              v21,
              &a13,
              v31);
          }
          else
          {
            v27 = *(_OWORD *)&a10;
            v28 = v24 + 24LL * (int)v26;
            v29 = v26 + 1;
            v30 = a12;
            *(_DWORD *)(v21 + 24) = v29;
            *(_QWORD *)(v28 + 48) = v30;
            *(_OWORD *)(v28 + 32) = v27;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v28 + 32, 0);
          }
          if ( a4 != 0 )
          {
            v32 = *(_QWORD *)(a3 + 56);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a4, 0);
            GrahamVR_BTM_GrahamVRBtmMonsterGrab__BeforeTilt((__int64)a5);
            if ( a5 != nullptr )
            {
              v36 = v33;
              v37 = v34;
              v38 = v35;
              v39 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
                      0,
                      a5[37],
                      a5[38],
                      a5[39],
                      a5[40]);
              v41 = v40;
              v43 = v42;
              v45 = v44;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a4, 0);
              if ( v32 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                  v32,
                  0,
                  v36,
                  v37,
                  v38,
                  (float)((float)(v41 * v48) + (float)((float)(v45 * v46) + (float)(v39 * v49))) - (float)(v43 * v47),
                  (float)((float)(v43 * v46) + (float)((float)(v45 * v47) + (float)(v41 * v49))) - (float)(v39 * v48),
                  (float)((float)(v39 * v47) + (float)((float)(v45 * v48) + (float)(v43 * v49))) - (float)(v41 * v46),
                  (float)((float)((float)(v45 * v49) - (float)(v39 * v46)) - (float)(v41 * v47)) - (float)(v43 * v48));
                *(_QWORD *)(a2 + 72) = *(_QWORD *)(a3 + 56);
                result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a2 + 72);
                *(_DWORD *)(a2 + 80) = 1065353216;
                return result;
              }
            }
          }
        }
      }
    }
LABEL_18:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__PostIk(v50);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: internal void PostIk()
// RVA 0x2F7E334-0x2F7E630
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__PostIk(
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
        __int64 a14)
{
  _QWORD *v14; // x20
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  float v22; // s12
  float v23; // s14
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s11
  float v28; // s13
  float v29; // s0
  float v30; // s2
  float v31; // s1
  float v32; // s8
  float v33; // s1
  float v34; // s9
  float v35; // s2
  float v36; // s10
  float v37; // s11
  float v38; // s12
  float v39; // s13
  float v40; // s15
  float v41; // s0
  float v42; // s3
  float v43; // s2
  float v44; // s1
  __int64 result; // x0
  __int64 v46; // x0
  __int64 v47; // x19
  int v48; // w1
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x0
  float v52; // [xsp+0h] [xbp+0h]
  float v53; // [xsp+4h] [xbp+4h]

  v14 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34975 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
    unk_6E34975 = 1;
  }
  v16 = *(_QWORD *)(a1 + 80);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
            v16,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__get_Values__);
    if ( v16 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
        &a10,
        v16,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBtmMonsterGrab_Held__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBtmMonsterGrab_Held__Dispose__);
        v17 = a14;
        if ( a14 == 0 )
          break;
        if ( *(_BYTE *)(a14 + 176) != 0 )
        {
          v18 = *(_QWORD *)(a14 + 56);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
          {
            v19 = *(_QWORD *)(v17 + 56);
            *(_BYTE *)(v17 + 176) = 0;
            if ( v19 == 0 )
              goto LABEL_19;
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
            v21 = v20;
            if ( v20 == 0 )
              goto LABEL_18;
            v23 = *(float *)(v17 + 164);
            v22 = *(float *)(v17 + 168);
            v24 = *(float *)(v17 + 148);
            v25 = *(float *)(v17 + 152);
            v26 = *(float *)(v17 + 156);
            v27 = *(float *)(v17 + 160);
            v28 = *(float *)(v17 + 172);
            v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
            v52 = v28;
            v53 = v22;
            v32 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                    0,
                    v24,
                    v25,
                    v26,
                    v27,
                    v29 - *(float *)(v17 + 164),
                    v31 - *(float *)(v17 + 168),
                    v30 - *(float *)(v17 + 172));
            v34 = v33;
            v36 = v35;
            v37 = *(float *)(v17 + 148);
            v38 = *(float *)(v17 + 152);
            v40 = *(float *)(v17 + 156);
            v39 = *(float *)(v17 + 160);
            v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v21, 0);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v21,
              0,
              v23 + v32,
              v53 + v34,
              v52 + v36,
              (float)((float)(v38 * v43) + (float)((float)(v39 * v41) + (float)(v37 * v42))) - (float)(v40 * v44),
              (float)((float)(v40 * v41) + (float)((float)(v39 * v44) + (float)(v38 * v42))) - (float)(v37 * v43),
              (float)((float)(v37 * v44) + (float)((float)(v39 * v43) + (float)(v40 * v42))) - (float)(v38 * v41),
              (float)((float)((float)(v39 * v42) - (float)(v37 * v41)) - (float)(v38 * v44)) - (float)(v40 * v43));
          }
        }
      }
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_18:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_19:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    }
  }
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v47 = v46;
  if ( v48 != 1 )
    goto LABEL_23;
  v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
  a10 = v49;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
             a11,
             *v14);
  if ( v49 != 0 )
  {
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
LABEL_23:
    ((void (__fastcall *)(__int64 *))unk_296B960)(&a10);
    v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
    v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unshift(v51);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: internal void Unshift()
// RVA 0x2F7E630-0x2F7EEB8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__Unshift(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int128 *a19,
        __int64 a20,
        __int64 a21,
        float a22,
        __int128 a23,
        __int128 a24)
{
  __int64 v17; // x8
  unsigned int v18; // w20
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int128 *v25; // kr00_8
  float v26; // s10
  int v27; // w2
  int v28; // w9
  __int64 v29; // x8
  int v30; // w20
  __int64 v31; // x0
  __int64 v32; // x21
  int v33; // s8
  __int64 v34; // x21
  int v35; // w2
  int v36; // w9
  __int64 v37; // x0
  __int128 v38; // q0
  __int128 v39; // kr10_16
  __int64 v40; // x0
  __int64 v41; // x25
  __int64 v42; // x25
  __int64 v43; // x26
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x0
  float v48; // s8
  float v49; // s1
  float v50; // s9
  float v51; // s2
  float v52; // s10
  float *v53; // x8
  float v54; // s12
  float v55; // s13
  float v56; // s11
  float v57; // s0
  float v58; // s1
  __int64 v59; // x0
  float v60; // s1
  float v61; // s2
  float *v62; // x8
  float v63; // s12
  float v64; // s13
  float v65; // s11
  float v66; // s0
  float v67; // s1
  float v68; // s15
  __int64 v69; // x0
  float v70; // s1
  __int64 v71; // x0
  float v72; // s11
  float v73; // s0
  __int64 v74; // x0
  float v75; // s12
  float v76; // s2
  float v77; // s13
  __int64 v78; // x24
  float v79; // s0
  float v80; // s8
  float v81; // s9
  float v82; // s10
  float *v83; // x8
  __int64 v84; // x0
  float v85; // s0
  float v86; // s1
  float v87; // s2
  float v88; // s3
  __int64 v89; // x0
  __int64 result; // x0
  __int64 v91; // x8
  int v92; // w2
  int v93; // w9
  __int64 v94; // x0
  __int64 v95; // x20
  int v96; // w1
  __int64 v97; // x20
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x1
  float v101; // s0
  float v102; // s1
  float v103; // s2
  float v104; // s3
  float v105; // s4
  float v106; // s5
  float v107; // s6

  if ( (unk_6E34976 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34976 = 1;
  }
  v17 = a1[14];
  a23 = 0u;
  a24 = 0u;
  if ( v17 == 0 )
    goto LABEL_87;
  v18 = *(_DWORD *)(v17 + 24);
  if ( (int)(v18 - 1) >= 0 )
  {
    do
    {
      v19 = a1[14];
      if ( v19 == 0 )
        goto LABEL_87;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____get_Item)(
        &a18,
        v19,
        --v18,
        M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Item__);
      v20 = a18;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
      {
        v21 = a1[14];
        if ( v21 == 0 )
          goto LABEL_87;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____get_Item)(
          &a18,
          v21,
          v18,
          M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Item__);
        v22 = a1[14];
        if ( v22 == 0 )
          goto LABEL_87;
        v23 = a18;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____get_Item)(
          &a18,
          v22,
          v18,
          M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Item__);
        v24 = a1[14];
        if ( v24 == 0 )
          goto LABEL_87;
        v25 = a19;
        v26 = *(float *)&a20;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____get_Item)(
          &a18,
          v24,
          v18,
          M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___get_Item__);
        if ( v23 == 0 )
          goto LABEL_87;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v23,
          0,
          *(float *)&v25,
          *((float *)&v25 + 1),
          v26,
          *((float *)&a20 + 1),
          *(float *)&a21,
          *((float *)&a21 + 1),
          a22);
      }
    }
    while ( (int)v18 > 0 );
    v17 = a1[14];
    if ( v17 == 0 )
      goto LABEL_87;
  }
  v27 = *(_DWORD *)(v17 + 24);
  v28 = *(_DWORD *)(v17 + 28) + 1;
  *(_DWORD *)(v17 + 24) = 0;
  *(_DWORD *)(v17 + 28) = v28;
  if ( v27 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v17 + 16), 0);
  v29 = a1[15];
  if ( v29 == 0 )
    goto LABEL_87;
  v30 = *(_DWORD *)(v29 + 24);
  if ( v30 - 1 >= 0 )
  {
    do
    {
      v31 = a1[15];
      if ( v31 == 0 )
        goto LABEL_87;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__object__float____get_Item)(
        &a18,
        v31,
        (unsigned int)--v30,
        M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___get_Item__);
      v32 = a18;
      if ( a18 == 0 )
        goto LABEL_87;
      v33 = a20;
      *(_QWORD *)(a18 + 72) = a19;
      v34 = v32 + 72;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v34);
      *(_DWORD *)(v34 + 8) = v33;
    }
    while ( v30 > 0 );
    v29 = a1[15];
    if ( v29 == 0 )
      goto LABEL_87;
  }
  v35 = *(_DWORD *)(v29 + 24);
  v36 = *(_DWORD *)(v29 + 28) + 1;
  *(_DWORD *)(v29 + 24) = 0;
  *(_DWORD *)(v29 + 28) = v36;
  if ( v35 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v29 + 16), 0);
  v37 = a1[16];
  if ( v37 == 0 )
    goto LABEL_87;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator)(
    &a18,
    v37,
    M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___GetEnumerator__);
  v38 = *(_OWORD *)&a18;
  a18 = 0;
  a23 = v38;
  a24 = *(_OWORD *)&a20;
  a19 = &a23;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext)(
              &a23,
              M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
                   &a23,
                   M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___Dispose__);
        goto LABEL_83;
      }
      v39 = a24;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(*((_QWORD *)&v39 + 1), 0);
        if ( (v40 & 1) != 0 )
        {
          if ( *((_QWORD *)&v39 + 1) == 0 )
            goto LABEL_88;
          v41 = *(_QWORD *)(*((_QWORD *)&v39 + 1) + 40LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
          {
            v42 = a1[10];
            v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(
                    *((_QWORD *)&v39 + 1),
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v43, 0);
            if ( (v44 & 1) != 0 )
            {
              v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(
                      *((_QWORD *)&v39 + 1),
                      0);
              if ( v44 == 0 )
                goto LABEL_90;
              v45 = *(unsigned int *)(v44 + 136);
            }
            else
            {
              v45 = 0xFFFFFFFFLL;
            }
            if ( v42 == 0 )
              goto LABEL_89;
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___ContainsKey)(
                    v42,
                    v45,
                    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__ContainsKey__)
                & 1) == 0 )
            {
              v46 = *(_QWORD *)(*((_QWORD *)&v39 + 1) + 40LL);
              if ( v46 == 0 )
                goto LABEL_91;
              v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v46, 0);
              v50 = v49;
              v52 = v51;
              if ( byte_6E343E6[0] == 0 )
              {
                v47 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              v53 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v55 = v53[6];
              v54 = v53[7];
              v56 = v53[8];
              if ( byte_6E346A5[1] == 0 )
              {
                v47 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                byte_6E346A5[1] = 1;
              }
              v57 = (float)(v56 * v56) + (float)((float)(v55 * v55) + (float)(v54 * v54));
              if ( v57 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
              {
                v58 = (float)(v52 * v56) + (float)((float)(v48 * v55) + (float)(v50 * v54));
                v48 = v48 - (float)((float)(v55 * v58) / v57);
                v50 = v50 - (float)((float)(v54 * v58) / v57);
                v52 = v52 - (float)((float)(v56 * v58) / v57);
              }
              if ( (float)((float)((float)(v48 * v48) + (float)(v50 * v50)) + (float)(v52 * v52)) < 0.0001 )
              {
                v59 = *(_QWORD *)(*((_QWORD *)&v39 + 1) + 40LL);
                if ( v59 == 0 )
                  goto LABEL_92;
                v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v59, 0);
                v50 = v60;
                v52 = v61;
                if ( byte_6E343E6[0] == 0 )
                {
                  v47 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343E6[0] = 1;
                }
                v62 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v64 = v62[6];
                v63 = v62[7];
                v65 = v62[8];
                if ( byte_6E346A5[1] == 0 )
                {
                  v47 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                  byte_6E346A5[1] = 1;
                }
                v66 = (float)(v65 * v65) + (float)((float)(v64 * v64) + (float)(v63 * v63));
                if ( v66 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
                {
                  v67 = (float)(v52 * v65) + (float)((float)(v48 * v64) + (float)(v50 * v63));
                  v48 = v48 - (float)((float)(v64 * v67) / v66);
                  v50 = v50 - (float)((float)(v63 * v67) / v66);
                  v52 = v52 - (float)((float)(v65 * v67) / v66);
                }
              }
              v68 = (float)(v52 * v52) + (float)((float)(v50 * v50) + (float)(v48 * v48));
              if ( v68 >= 0.0001 )
                break;
            }
          }
        }
      }
    }
    if ( (_QWORD)v39 == 0 )
      goto LABEL_93;
    v69 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
    if ( v69 == 0 )
      goto LABEL_96;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v69, 0);
    v71 = *(_QWORD *)(*((_QWORD *)&v39 + 1) + 40LL);
    if ( v71 == 0 )
      goto LABEL_97;
    v72 = v70;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v71, 0);
    v74 = *(_QWORD *)(*((_QWORD *)&v39 + 1) + 40LL);
    if ( v74 == 0 )
      goto LABEL_94;
    v75 = v73;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
    v77 = v76;
    v78 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v79 = sqrtf(v68);
    if ( v79 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v83 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v80 = *v83;
      v81 = v83[1];
      v82 = v83[2];
    }
    else
    {
      v80 = v48 / v79;
      v81 = v50 / v79;
      v82 = v52 / v79;
    }
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v84 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            v80,
            v81,
            v82,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    if ( v78 == 0 )
      goto LABEL_95;
    ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      *((_QWORD *)&v39 + 1),
      0,
      v75,
      v72,
      v77,
      v85,
      v86,
      v87,
      v88);
    v89 = *(_QWORD *)(v39 + 72);
    if ( v89 == 0 )
      break;
    if ( *(_BYTE *)(v89 + 36) != 0 )
      ((void (*)(void))RootMotion_FinalIK_IKSolverVR__Reset)();
  }
  while ( 1 )
  {
    v94 = ((__int64 (*)(void))unk_2D83BE0)();
    v95 = v94;
    if ( v96 != 1 )
      goto LABEL_101;
    v97 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v94);
    a18 = v97;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose)(
               a19,
               M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_VRIK__GrahamVRNetworkPlayer___Dispose__);
    if ( v97 != 0 )
    {
      v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v97);
LABEL_101:
      ((void (__fastcall *)(__int64 *))unk_296B990)(&a18);
      v98 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v95);
      v99 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v98);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__MoveRot(v99, v100, v101, v102, v103, v104, v105, v106, v107);
    }
LABEL_83:
    v91 = a1[16];
    if ( v91 != 0 )
      break;
LABEL_87:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_88:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_89:
    v44 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v44, v45);
LABEL_90:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_91:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_92:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v59);
LABEL_93:
    v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_94:
    v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v74);
LABEL_95:
    v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v84);
LABEL_96:
    v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v69);
LABEL_97:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v71);
  }
  v92 = *(_DWORD *)(v91 + 24);
  v93 = *(_DWORD *)(v91 + 28) + 1;
  *(_DWORD *)(v91 + 24) = 0;
  *(_DWORD *)(v91 + 28) = v93;
  if ( v92 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v91 + 16), 0);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void MoveRot(Transform t, Vector3 to, Quaternion rot)
// RVA 0x2F7EEB8-0x2F7F0D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__MoveRot(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25)
{
  __int64 result; // x0
  __int64 v35; // x20
  float v36; // s11
  float v37; // s10
  float v38; // s15
  float v39; // s1
  float v40; // s8
  float v41; // s2
  float v42; // s9
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float v46; // s3
  __int64 v47; // x8
  __int64 v48; // x9
  int v49; // w11
  unsigned int v50; // w10
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x2
  __int64 v56; // x0
  __int64 v57; // x1
  float v58; // [xsp+8h] [xbp+8h]
  float v59; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34979 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Transform__Vector3__Quaternion___ctor__);
    unk_6E34979 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) != 0 )
  {
    v58 = a6;
    v59 = a7;
    if ( a2 == 0 )
      goto LABEL_14;
    v35 = *(_QWORD *)(a1 + 112);
    v36 = a8;
    v37 = a9;
    v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    v40 = v39;
    v42 = v41;
    v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
    a19 = 0;
    a17 = 0u;
    a18 = 0u;
    ((void (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, float, float, float, float))System_ValueTuple_object__Vector3__Quaternion____ctor)(
      &a17,
      a2,
      M_Method_System_ValueTuple_Transform__Vector3__Quaternion___ctor__,
      v38,
      v40,
      v42,
      v43,
      v44,
      v45,
      v46);
    if ( v35 == 0 )
      goto LABEL_14;
    v47 = *(_QWORD *)(v35 + 16);
    v48 = M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___Add__;
    v49 = *(_DWORD *)(v35 + 28) + 1;
    a20 = a17;
    a21 = a18;
    a22 = a19;
    *(_DWORD *)(v35 + 28) = v49;
    if ( v47 != 0 )
    {
      v50 = *(_DWORD *)(v35 + 24);
      if ( v50 >= *(_DWORD *)(v47 + 24) )
      {
        v55 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 32) + 192LL) + 112LL);
        a23 = a20;
        a24 = a21;
        a25 = a22;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion____AddWithResize)(
          v35,
          &a23,
          v55);
      }
      else
      {
        v51 = a20;
        v52 = a21;
        v53 = v47 + 40LL * (int)v50;
        *(_DWORD *)(v35 + 24) = v50 + 1;
        v54 = a22;
        *(_OWORD *)(v53 + 32) = v51;
        *(_OWORD *)(v53 + 48) = v52;
        *(_QWORD *)(v53 + 64) = v54;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v53 + 32, 0);
      }
      return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
               a2,
               0,
               a3,
               a4,
               a5,
               v58,
               v59,
               v36,
               v37);
    }
    else
    {
LABEL_14:
      v56 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(v56, v57);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: internal static float <LimbLength>g__D|84_0(Transform a, Transform b)
// RVA 0x2F7F0D0-0x2F7F218
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab___LimbLength_g__D_84_0(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E34985 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34985 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
    if ( (result & 1) != 0 )
    {
      if ( a1 != 0 && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0), a2 != 0) )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        result = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          return ((__int64 (*)(void))unk_2D83AB4)();
      }
      else
      {
        v5 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnKilled(v5);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnKilled(int victim, int killer)
// RVA 0x2F7F218-0x2F7F608
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnKilled(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 PlayerByActorId; // x21
  __int64 v20; // x20
  __int64 v21; // x22
  __int64 v22; // x22
  int v23; // s0
  int v24; // s1
  int v25; // s2
  int *v26; // x8
  float v27; // s0
  __int64 v28; // x1
  __int64 result; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v33; // x0

  if ( (unk_6E3497D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0__OnKilled_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Vanish_TypeInfo);
    unk_6E3497D = 1;
  }
  a10 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  if ( v12 == 0 )
    goto LABEL_43;
  v13 = a1[10];
  *(_DWORD *)(v12 + 16) = a2;
  if ( v13 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v13,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TryGetValue__)
      & 1) != 0 )
  {
    v14 = a10;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    GrahamVR_BTM_GrahamVRBtmMonsterGrab__Drop(a1, v14);
  }
  v15 = a1[11];
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmMonsterGrab_Held__TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
          v16,
          v12,
          M_Method_GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0__OnKilled_b__0__,
          0);
  if ( v15 == 0 )
    goto LABEL_43;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
    v15,
    v16,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__RemoveAll__);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v18 = **(_QWORD **)(v17 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
  PlayerByActorId = 0;
  if ( (v13 & 1) != 0 )
  {
    if ( v18 == 0 )
      goto LABEL_43;
    PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                        v18,
                        *(unsigned int *)(v12 + 16),
                        0);
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Vanish_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v20, 0);
  if ( v20 == 0 )
    goto LABEL_43;
  *(_QWORD *)(v20 + 16) = PlayerByActorId;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 16, PlayerByActorId);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v21,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(v20 + 24) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 24, v21);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  if ( (v13 & 1) == 0 )
    goto LABEL_31;
  if ( PlayerByActorId == 0 )
    goto LABEL_43;
  v22 = *(_QWORD *)(PlayerByActorId + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v13 = *(_QWORD *)(PlayerByActorId + 40);
    if ( v13 == 0 )
      goto LABEL_43;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  }
  else
  {
LABEL_31:
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v26 = *(int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v23 = *v26;
    v24 = v26[1];
    v25 = v26[2];
  }
  *(_DWORD *)(v20 + 32) = v23;
  *(_DWORD *)(v20 + 36) = v24;
  *(_DWORD *)(v20 + 40) = v25;
  v27 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v28 = *(_QWORD *)(v20 + 24);
  *(float *)(v20 + 44) = v27 + 6.0;
  GrahamVR_BTM_GrahamVRBtmMonsterGrab__HideAvatar(PlayerByActorId, v28);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
  if ( (result & 1) != 0 )
  {
    v13 = a1[17];
    if ( v13 != 0 )
    {
      v30 = *(_QWORD *)(v13 + 16);
      ++*(_DWORD *)(v13 + 28);
      if ( v30 != 0 )
      {
        v31 = *(int *)(v13 + 24);
        if ( (unsigned int)v31 >= *(_DWORD *)(v30 + 24) )
          return ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        v32 = v30 + 8 * v31;
        *(_DWORD *)(v13 + 24) = v31 + 1;
        *(_QWORD *)(v32 + 32) = v20;
        return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v20);
      }
    }
LABEL_43:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0___ctor(v33);
  }
  return result;
}


// ===== GrahamVRBtmMonsterGrab.<> :: public void .ctor()
// RVA 0x2F7F608-0x2F7F610
void GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterGrab.Vanish :: public void .ctor()
// RVA 0x2F7F610-0x2F7F618
void GrahamVR_BTM_GrahamVRBtmMonsterGrab_Vanish___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public static void HideAvatar(GrahamVRNetworkPlayer p, List<Renderer> into)
// RVA 0x2F7F618-0x2F7F784
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__HideAvatar(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x20
  unsigned int v7; // w23
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3497E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3497E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 == 0
      || (result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                     a1,
                     0,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0)) == 0 )
    {
LABEL_20:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnRoundStart(v14);
    }
    v5 = *(_DWORD *)(result + 24);
    v6 = result;
    if ( v5 >= 1 )
    {
      v7 = 0;
      while ( v7 < v5 )
      {
        v8 = v6 + 8LL * (int)v7;
        v9 = *(_QWORD *)(v8 + 32);
        if ( v9 == 0 )
          goto LABEL_20;
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_enabled)(*(_QWORD *)(v8 + 32), 0);
        if ( (result & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v9, 0, 0);
          if ( a2 == 0 )
            goto LABEL_20;
          v10 = *(_QWORD *)(a2 + 16);
          v11 = M_Method_System_Collections_Generic_List_Renderer__Add__;
          ++*(_DWORD *)(a2 + 28);
          if ( v10 == 0 )
            goto LABEL_20;
          v12 = *(int *)(a2 + 24);
          if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                       a2,
                       v9,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
          }
          else
          {
            v13 = v10 + 8 * v12;
            *(_DWORD *)(a2 + 24) = v12 + 1;
            *(_QWORD *)(v13 + 32) = v9;
            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v9);
          }
        }
        v5 = *(_DWORD *)(v6 + 24);
        if ( (int)++v7 >= v5 )
          return result;
      }
      goto LABEL_21;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnRoundStart(int[] s, int[] m, string map)
// RVA 0x2F7F784-0x2F7F788
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnRoundStart(
        _QWORD *a1,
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
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22)
{
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__ClearAll(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private void OnRoundOver(string winner)
// RVA 0x2F7F788-0x2F7F78C
// attributes: thunk
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__OnRoundOver(
        _QWORD *a1,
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
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22)
{
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__ClearAll(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: private static float DistToSegment(Vector3 p, Vector3 a, Vector3 b)
// RVA 0x2F7F78C-0x2F7F8D0
float __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab__DistToSegment(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        float a30)
{
  float v30; // s4
  float v32; // s10
  float v34; // s14
  float v35; // s8
  float v36; // s15
  float v37; // s5
  float v38; // s0
  float v39; // s3
  float v41; // [xsp+8h] [xbp+8h]
  float v42; // [xsp+8h] [xbp+8h]
  float v44; // [xsp+Ch] [xbp+Ch]

  v30 = a3;
  v32 = 0.0;
  v34 = *(float *)&a29 - a4;
  v35 = *((float *)&a29 + 1) - a5;
  v36 = a30 - a6;
  v37 = (float)(v36 * v36) + (float)((float)(v34 * v34) + (float)(v35 * v35));
  if ( v37 > 0.00000001 )
  {
    v38 = (float)((float)((float)(a3 - a6) * v36)
                + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
        / v37;
    if ( v38 <= 1.0 )
      v39 = (float)((float)((float)(a3 - a6) * v36)
                  + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
          / v37;
    else
      v39 = 1.0;
    if ( v38 >= 0.0 )
      v32 = v39;
    else
      v32 = 0.0;
  }
  if ( byte_6E343DF[1] == 0 )
  {
    v41 = a2;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a2 = v41;
    v30 = a3;
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v42 = a2;
    v44 = v30;
    ((void (*)(void))unk_2D83AB4)();
    a2 = v42;
    v30 = v44;
  }
  return sqrtf(
           (float)((float)(v30 - (float)(a6 + (float)(v36 * v32))) * (float)(v30 - (float)(a6 + (float)(v36 * v32))))
         + (float)((float)((float)(a1 - (float)(a4 + (float)(v34 * v32)))
                         * (float)(a1 - (float)(a4 + (float)(v34 * v32))))
                 + (float)((float)(a2 - (float)(a5 + (float)(v35 * v32)))
                         * (float)(a2 - (float)(a5 + (float)(v35 * v32))))));
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterGrab :: public void .ctor()
// RVA 0x2F7F8D0-0x2F7FC80
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34984 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___TypeInfo);
    unk_6E34984 = 1;
  }
  v2 = M_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held__TypeInfo;
  *(long double *)(a1 + 40) = byte_1130700[1];
  *(_OWORD *)(a1 + 56) = unk_1131070;
  *(_DWORD *)(a1 + 72) = 1051931443;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBtmMonsterGrab_Held___ctor__);
  *(_QWORD *)(a1 + 80) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Held___ctor__);
  *(_QWORD *)(a1 + 88) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Pull___ctor__);
  *(_QWORD *)(a1 + 96) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand___TypeInfo, 2);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand_TypeInfo);
  *(_QWORD *)(v7 + 24) = -1054867456;
  v8 = ((__int64 (*)(void))System_Object___ctor)();
  *(_DWORD *)(v7 + 16) = 4;
  *(_BYTE *)(v7 + 20) = 1;
  if ( v6 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
    if ( v9 != 0 )
    {
      if ( *(_DWORD *)(v6 + 24) == 0 )
      {
LABEL_10:
        v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
        goto LABEL_11;
      }
      *(_QWORD *)(v6 + 32) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v7);
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand_TypeInfo);
      *(_QWORD *)(v10 + 24) = -1054867456;
      ((void (*)(void))System_Object___ctor)();
      *(_BYTE *)(v10 + 20) = 0;
      *(_DWORD *)(v10 + 16) = 5;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
      if ( v9 != 0 )
      {
        if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v6 + 40) = v10;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, v10);
          *(_QWORD *)(a1 + 104) = v6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v6);
          v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion___TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__Vector3__Quaternion_____ctor)(
            v11,
            M_Method_System_Collections_Generic_List_ValueTuple_Transform__Vector3__Quaternion____ctor__);
          *(_QWORD *)(a1 + 112) = v11;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v11);
          v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float___TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object__float_____ctor)(
            v12,
            M_Method_System_Collections_Generic_List_ValueTuple_IKSolverVR_Leg__Transform__float____ctor__);
          *(_QWORD *)(a1 + 120) = v12;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v12);
          v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer___TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object_____ctor)(
            v13,
            M_Method_System_Collections_Generic_List_ValueTuple_VRIK__GrahamVRNetworkPlayer____ctor__);
          *(_QWORD *)(a1 + 128) = v13;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v13);
          v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish__TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
            v14,
            M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterGrab_Vanish___ctor__);
          *(_QWORD *)(a1 + 136) = v14;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v14);
          *(_DWORD *)(a1 + 156) = -1082130432;
          JUMPOUT(0x568A750);
        }
        goto LABEL_10;
      }
    }
    v15 = ((__int64 (*)(void))unk_2D83C04)();
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v15, 0);
    goto LABEL_10;
  }
LABEL_11:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand___ctor(v16);
}


// ===== GrahamVRBtmMonsterGrab.Hand :: public void .ctor()
// RVA 0x2F7FC80-0x2F7FC94
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab_Hand___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = -1054867456;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterGrab.<> :: internal bool <Grabbed>b__0(GrahamVRBtmMonsterGrab.Held x)
// RVA 0x2F7FC94-0x2F7FCB4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass62_0___Grabbed_b__0(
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
    return *(_DWORD *)(a2 + 16) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0___Drop_b__0(v11);
}


// ===== GrahamVRBtmMonsterGrab.<> :: internal bool <Drop>b__0(GrahamVRBtmMonsterGrab.Pull pl)
// RVA 0x2F7FCB4-0x2F7FCFC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass65_0___Drop_b__0(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( a2 != 0 && (v2 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    if ( *(_DWORD *)(a2 + 20) == *(_DWORD *)(v2 + 16) )
    {
      GrahamVR_BTM_GrahamVRBtmMonsterGrab__ForgetPull(a2, 0);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0___OnKilled_b__0(v4);
  }
}


// ===== GrahamVRBtmMonsterGrab.<> :: internal bool <OnKilled>b__0(GrahamVRBtmMonsterGrab.Held x)
// RVA 0x2F7FCFC-0x2F7FD1C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterGrab___c__DisplayClass85_0___OnKilled_b__0(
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
    return *(_DWORD *)(a2 + 16) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_BtmGrabEarly__Update(v11);
}


