// ===== GrahamVR.GrahamVRFreeHatBoard :: private void Awake()
// RVA 0x3075F08-0x30760B0
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Awake(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E34FE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRFreeHatBoard_Relay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Board_UI_Status);
    unk_6E34FE2 = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_23;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
           v3,
           StringLiteral_Board_UI_Status,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
    {
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v4,
               M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
        *(_QWORD *)(a1 + 80) = v5;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v5);
        goto LABEL_12;
      }
LABEL_23:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRFreeHatBoard__OnEnable(v17);
    }
  }
LABEL_12:
  v6 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v8, 1, 0);
      v9 = *(_QWORD *)(a1 + 32);
      if ( v9 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
        if ( v10 != 0 )
        {
          v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v10, 0);
          v12 = *(_QWORD *)(a1 + 32);
          *(float *)(a1 + 92) = v11;
          *(_DWORD *)(a1 + 96) = v13;
          *(_DWORD *)(a1 + 100) = v14;
          if ( v12 != 0 )
          {
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v12, 0);
            if ( v15 != 0 )
            {
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v15,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRFreeHatBoard_Relay___);
              if ( v16 != 0 )
              {
                *(_QWORD *)(v16 + 32) = a1;
                JUMPOUT(0x2D838E4);
              }
            }
          }
        }
      }
    }
    goto LABEL_23;
  }
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void OnEnable()
// RVA 0x30760B0-0x307615C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34FE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRFreeHatBoard_ShowIdle__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34FE3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_GrahamVRFreeHatBoard_ShowIdle__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v2, 0);
  return GrahamVR_GrahamVRFreeHatBoard__ShowIdle(a1);
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void ShowIdle()
// RVA 0x307615C-0x3076210
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ShowIdle(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  bool v3; // zf
  _QWORD *v4; // x8

  v1 = result;
  if ( (unk_6E34FE7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CLAIMED);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PRESS_TO_CLAIM);
    unk_6E34FE7 = 1;
  }
  if ( *(_BYTE *)(v1 + 104) == 0 && *(_BYTE *)(v1 + 105) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 64);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = (GrahamVR_Networking_GrahamVRPlayFab__Owns(v2, 0) & 1) == 0;
    v4 = &StringLiteral_CLAIMED;
    if ( v3 )
      v4 = &StringLiteral_PRESS_TO_CLAIM;
    return GrahamVR_GrahamVRFreeHatBoard__Status(v1, *v4);
  }
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void OnDisable()
// RVA 0x3076210-0x30762B4
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34FE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRFreeHatBoard_ShowIdle__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34FE4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_GrahamVRFreeHatBoard_ShowIdle__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v2, 0);
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void Update()
// RVA 0x30762B4-0x30763A8
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34FE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FE5 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    if ( v4 != 0 )
      JUMPOUT(0x6302644);
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_GrahamVRFreeHatBoard__Status(v6, v7);
  }
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void Status(string s)
// RVA 0x30763A8-0x307646C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Status(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34FE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__5dff8a______color__);
    unk_6E34FE6 = 1;
  }
  v4 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral__color__5dff8a______color__,
           a2,
           0);
    if ( v6 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
               v6,
               v7,
               *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return GrahamVR_GrahamVRFreeHatBoard__PressFree(v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void PressFree()
// RVA 0x307646C-0x3076630
void __fastcall GrahamVR_GrahamVRFreeHatBoard__PressFree(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x0

  if ( (unk_6E34FE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVRFreeHatStoreOpened);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LEAVE_A_REVIEW__THEN_COME_BACK);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN_YET);
    unk_6E34FE8 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 88) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_QWORD *)(a1 + 32);
    *(float *)(a1 + 88) = v2 + *(float *)(a1 + 72);
    if ( v3 != 0 && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0)) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      GrahamVR_GrahamVRUISound__Play(0);
      v5 = GrahamVR_GrahamVRFreeHatBoard__Push(a1);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v5, 0);
      if ( *(_BYTE *)(a1 + 105) == 0 )
      {
        v6 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (GrahamVR_Networking_GrahamVRPlayFab__Owns(v6, 0) & 1) == 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
          {
            if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                                 StringLiteral_GrahamVRFreeHatStoreOpened,
                                 0,
                                 0) == 1 )
            {
              GrahamVR_GrahamVRFreeHatBoard__Claim(a1);
              return;
            }
            v9 = *(_QWORD *)(a1 + 56);
            if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Application__OpenURL)(v9, 0);
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
              StringLiteral_GrahamVRFreeHatStoreOpened,
              1,
              0);
            ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
            v7 = a1;
            v8 = (__int64 *)&StringLiteral_LEAVE_A_REVIEW__THEN_COME_BACK;
            *(_BYTE *)(a1 + 104) = 1;
          }
          else
          {
            v7 = a1;
            v8 = (__int64 *)&StringLiteral_NOT_SIGNED_IN_YET;
          }
          GrahamVR_GrahamVRFreeHatBoard__Status(v7, *v8);
        }
      }
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRFreeHatBoard__Push(v10);
    }
  }
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private IEnumerator Push()
// RVA 0x3076630-0x307669C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Push(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34FEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFreeHatBoard__Push_d__24_TypeInfo);
    unk_6E34FEB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRFreeHatBoard__Push_d__24_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void Claim()
// RVA 0x307669C-0x307678C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Claim(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20

  if ( (unk_6E34FEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRFreeHatBoard__Claim_b__23_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CLAIMING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimFreeHat);
    unk_6E34FEA = 1;
  }
  v2 = StringLiteral_CLAIMING___;
  *(_BYTE *)(a1 + 105) = 1;
  GrahamVR_GrahamVRFreeHatBoard__Status(a1, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
    v3,
    a1,
    M_Method_GrahamVR_GrahamVRFreeHatBoard__Claim_b__23_0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_claimFreeHat, 0, v3, 0);
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void OnApplicationFocus(bool hasFocus)
// RVA 0x307678C-0x30767C8
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__OnApplicationFocus(__int64 result, char a2)
{
  if ( (a2 & 1) != 0 && *(_BYTE *)(result + 104) != 0 )
  {
    *(_BYTE *)(result + 104) = 0;
    GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay(result);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private IEnumerator ClaimAfterDelay()
// RVA 0x30767C8-0x3076834
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34FE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22_TypeInfo);
    unk_6E34FE9 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: public void .ctor(int <>1__state)
// RVA 0x3076834-0x307685C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRFreeHatBoard.<Push> :: public void .ctor(int <>1__state)
// RVA 0x307685C-0x3076884
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Push_d__24___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: public void .ctor()
// RVA 0x3076884-0x307691C
void __fastcall GrahamVR_GrahamVRFreeHatBoard___ctor(__int64 a1)
{
  __int64 v2; // x1

  if ( (unk_6E34FEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___www_meta_com_experiences_REDACTED_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TubbyHat);
    unk_6E34FEC = 1;
  }
  v2 = StringLiteral_https___www_meta_com_experiences_REDACTED_;
  *(_DWORD *)(a1 + 48) = 1108082688;
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = StringLiteral_TubbyHat;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = 0x4000000040400000LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRFreeHatBoard :: private void <Claim>b__23_0(bool ok, Dictionary<string, object> res)
// RVA 0x307691C-0x3076B48
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard___Claim_b__23_0(
        __int64 a1,
        char a2,
        __int64 a3,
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
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  char v19; // w0
  char v20; // w0
  __int64 v22; // x19
  __int64 v23; // x3
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34FED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0__Claim_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_granted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owned);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_FAILED__PRESS_TO_TRY_AGAIN);
    unk_6E34FED = 1;
  }
  a12 = 0;
  a10 = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v15, 0);
  if ( v15 != 0 )
  {
    *(_QWORD *)(v15 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 24, a1);
    if ( (a2 & 1) != 0 && a3 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              a3,
              StringLiteral_granted,
              &a12,
              M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
          & 1) != 0 )
      {
        v17 = a12;
        BYTE4(a9) = 1;
        v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
        v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Object__Equals_0)(v17, v18, 0);
      }
      else
      {
        v19 = 0;
      }
      v23 = M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__;
      *(_BYTE *)(v15 + 16) = v19 & 1;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, __int64))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              a3,
              StringLiteral_owned,
              &a10,
              v23)
          & 1) != 0 )
      {
        v24 = a10;
        BYTE4(a9) = 1;
        v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
        v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Object__Equals_0)(v24, v25, 0);
      }
      else
      {
        v20 = 0;
      }
    }
    else
    {
      v20 = 0;
      *(_BYTE *)(v15 + 16) = 0;
    }
    if ( *(_BYTE *)(v15 + 16) != 0 || (v20 & 1) != 0 )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v22,
        v15,
        M_Method_GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0__Claim_b__1__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v22, 0);
    }
    else
    {
      *(_BYTE *)(a1 + 105) = 0;
      return GrahamVR_GrahamVRFreeHatBoard__Status(a1, StringLiteral_FAILED__PRESS_TO_TRY_AGAIN);
    }
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0___ctor(v26);
  }
}


// ===== GrahamVRFreeHatBoard.<> :: public void .ctor()
// RVA 0x3076B48-0x3076B50
void GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRFreeHatBoard.Relay :: private void OnTriggerEnter(Collider other)
// RVA 0x3076B50-0x3076C08
void __fastcall GrahamVR_GrahamVRFreeHatBoard_Relay__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34FEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34FEE = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
    {
LABEL_11:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRFreeHatBoard_Relay___ctor(v6);
      return;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
            a2,
            StringLiteral_HandTag,
            0)
        & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 != 0 )
      {
        GrahamVR_GrahamVRFreeHatBoard__PressFree(v5);
        return;
      }
      goto LABEL_11;
    }
  }
}


// ===== GrahamVRFreeHatBoard.Relay :: public void .ctor()
// RVA 0x3076C08-0x3076C10
void GrahamVR_GrahamVRFreeHatBoard_Relay___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRFreeHatBoard.<> :: internal void <Claim>b__1()
// RVA 0x3076C10-0x3076CB8
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard___c__DisplayClass23_0___Claim_b__1(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x5
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E34FEF & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CLAIMED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FREE_TUBBY_HAT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_got_the_Tubby_Hat__Thanks_for_the_review_);
    unk_6E34FEF = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRPurchaseNotice__Show(v8, v9, v5, v6, v7, v4);
  }
  *(_BYTE *)(v2 + 105) = 0;
  result = GrahamVR_GrahamVRFreeHatBoard__Status(v2, StringLiteral_CLAIMED);
  if ( *(_BYTE *)(a1 + 16) != 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = StringLiteral_FREE_TUBBY_HAT;
    v9 = StringLiteral_You_got_the_Tubby_Hat__Thanks_for_the_review_;
    return GrahamVR_GrahamVRPurchaseNotice__Show(v8, v9, v5, v6, v7, v4);
  }
  return result;
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: private void System.IDisposable.Dispose()
// RVA 0x3076E8C-0x3076E90
void GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: private bool MoveNext()
// RVA 0x3076E90-0x3076F7C
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  float v4; // s8
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v8; // x0

  if ( (unk_6E34FF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CLAIMING___);
    unk_6E34FF0 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
      return v2 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      GrahamVR_GrahamVRFreeHatBoard__Claim(v3);
      return v2 == 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 105) = 1;
      GrahamVR_GrahamVRFreeHatBoard__Status(v3, StringLiteral_CLAIMING___);
      v4 = *(float *)(v3 + 76);
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSecondsRealtime___ctor)(v5, 0, v4);
      *(_QWORD *)(a1 + 24) = v5;
      v6 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6, v5);
      *(_DWORD *)(v6 - 8) = 1;
      return v2 == 0;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3076F7C-0x3076F84
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3076F84-0x3076FBC
__int64 GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRFreeHatBoard.<ClaimAfterDelay> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3076FBC-0x3076FC4
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__ClaimAfterDelay_d__22__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRFreeHatBoard.<Push> :: private void System.IDisposable.Dispose()
// RVA 0x3076FC4-0x3076FC8
void GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRFreeHatBoard.<Push> :: private bool MoveNext()
// RVA 0x3076FC8-0x3077158
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Push_d__24__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x22
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  float v8; // s8
  float v9; // s0
  float v10; // s0
  float32x2_t v11; // d8
  float v12; // s9
  float32x2_t *v13; // x21
  float v14; // s10
  float v15; // s0
  float v16; // s2
  double v17; // d0
  __int64 v18; // x19
  __int64 v20; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 != 1 )
  {
    if ( v1 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v2 != 0 )
      {
        v4 = *(_QWORD *)(v2 + 32);
        if ( v4 != 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
          *(_QWORD *)(a1 + 40) = v5;
          v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v5);
          v7 = *(_QWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 48) = 0;
          goto LABEL_8;
        }
      }
      goto LABEL_16;
    }
    return 0;
  }
  v8 = *(float *)(a1 + 48);
  *(_DWORD *)(a1 + 16) = -1;
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v7 = *(_QWORD *)(a1 + 40);
  v10 = v8 + (float)(v9 / 0.18);
  *(float *)(a1 + 48) = v10;
  if ( v10 >= 1.0 )
  {
    if ( v2 == 0 || v7 == 0 )
      goto LABEL_16;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v7,
      0,
      *(float *)(v2 + 92),
      *(float *)(v2 + 96),
      *(float *)(v2 + 100));
    return 0;
  }
  if ( v2 != 0 )
  {
LABEL_8:
    v11.n64_u64[0] = *(unsigned __int64 *)(v2 + 92);
    v12 = *(float *)(v2 + 100);
    if ( unk_6E343E5 == 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    if ( v7 != 0 )
    {
      v13 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v14 = v13[10].n64_f32[0];
      v15 = ((__n128 (__fastcall *)(__int64, float))sinf)(v6, *(float *)(a1 + 48) * 3.1416).n128_f32[0];
      v16 = (float)(v14 * v15) * 0.015;
      v17 = vadd_f32(v11, vmul_f32(vmul_n_f32(v13[9], v15), vdup_n_s32(0x3C75C28Fu))).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
        v7,
        0,
        v17,
        *((float *)&v17 + 1),
        v12 + v16);
      *(_QWORD *)(a1 + 24) = 0;
      v18 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18, 0);
      *(_DWORD *)(v18 - 8) = 1;
      return 1;
    }
  }
LABEL_16:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
}


// ===== GrahamVRFreeHatBoard.<Push> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3077158-0x3077160
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRFreeHatBoard.<Push> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3077160-0x3077198
__int64 GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRFreeHatBoard__Push_d__24_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRFreeHatBoard.<Push> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3077198-0x30771A0
__int64 __fastcall GrahamVR_GrahamVRFreeHatBoard__Push_d__24__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


