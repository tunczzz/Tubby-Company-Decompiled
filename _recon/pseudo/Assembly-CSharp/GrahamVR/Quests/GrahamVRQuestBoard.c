// ===== GrahamVR.Quests.GrahamVRQuestBoard :: private void OnEnable()
// RVA 0x30A1F84-0x30A202C
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestBoard__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E350EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuestBoard_Show__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350EF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Quests_GrahamVRQuestBoard_Show__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Quests_GrahamVRQuests__add_Updated(v2);
  return GrahamVR_Quests_GrahamVRQuestBoard__Show(a1);
}


// ===== GrahamVR.Quests.GrahamVRQuestBoard :: private void Show()
// RVA 0x30A2108-0x30A25B8
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestBoard__Show(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x8
  unsigned __int64 v12; // x9
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x23
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x8
  unsigned __int64 v24; // x9
  __int64 v25; // x23
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E350F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GOLD__color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Done__Hold_your_hand_in_the_cube_to_claim__color__FFE24A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__7CFF7C_Claimed__Come_back_next_week___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Finish_it_to_earn__color__FFE24A_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Loading_quests___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E350F3 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3515B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E3515B = 1;
  }
  result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  v3 = a1[4];
  if ( v3 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = 0;
  v5 = **(_QWORD **)(result + 184);
  while ( (__int64)v4 < *(int *)(v3 + 24) )
  {
    if ( v5 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (__int64)v4 >= *(int *)(v5 + 24) )
    {
      v7 = 0;
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v5,
             (unsigned int)v4,
             M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__get_Item__);
      v3 = a1[4];
      if ( v3 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v7 = v6;
    }
    if ( v4 >= *(unsigned int *)(v3 + 24) )
      goto LABEL_63;
    v8 = *(_QWORD *)(v3 + 8 * v4 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
    if ( (result & 1) != 0 )
    {
      v9 = a1[4];
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v4 >= *(unsigned int *)(v9 + 24) )
        goto LABEL_63;
      v10 = *(_QWORD *)(v9 + 8 * v4 + 32);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = (*(__int64 (**)(void))(*(_QWORD *)v10 + 1368LL))();
    }
    v11 = a1[5];
    if ( v11 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v12 = *(unsigned int *)(v11 + 24);
    if ( (__int64)v4 < (int)v12 )
    {
      if ( v4 >= v12 )
        goto LABEL_63;
      v13 = *(_QWORD *)(v11 + 8 * v4 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
      if ( (result & 1) != 0 )
      {
        v14 = a1[5];
        if ( v14 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v4 >= *(unsigned int *)(v14 + 24) )
          goto LABEL_63;
        v15 = *(_QWORD *)(v14 + 8 * v4 + 32);
        if ( v7 != 0 )
        {
          if ( *(_BYTE *)(v7 + 60) != 0 )
          {
            v16 = StringLiteral__color__7CFF7C_Claimed__Come_back_next_week___color_;
            if ( v15 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
          }
          else
          {
            if ( *(_DWORD *)(v7 + 52) >= *(_DWORD *)(v7 + 48) )
            {
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v7 + 56, 0);
              v22 = GrahamVR_Quests_GrahamVRQuestBoard__Extra(v7);
              v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                      StringLiteral_Done__Hold_your_hand_in_the_cube_to_claim__color__FFE24A_,
                      v21,
                      StringLiteral__GOLD__color_,
                      v22,
                      0);
            }
            else
            {
              v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
              if ( v17 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v18 = v17;
              if ( *(_DWORD *)(v17 + 24) == 0 )
                goto LABEL_63;
              *(_QWORD *)(v17 + 32) = StringLiteral_Finish_it_to_earn__color__FFE24A_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v7 + 56, 0);
              if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_63;
              *(_QWORD *)(v18 + 40) = v19;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v19);
              if ( *(_DWORD *)(v18 + 24) <= 2u )
                goto LABEL_63;
              *(_QWORD *)(v18 + 48) = StringLiteral__GOLD__color_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 48);
              v20 = GrahamVR_Quests_GrahamVRQuestBoard__Extra(v7);
              if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) == 0 )
                goto LABEL_63;
              *(_QWORD *)(v18 + 56) = v20;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 56, v20);
              if ( *(_DWORD *)(v18 + 24) <= 4u )
                goto LABEL_63;
              *(_QWORD *)(v18 + 64) = StringLiteral___31;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 64);
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v18, 0);
            }
            if ( v15 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
          }
        }
        else
        {
          v16 = StringLiteral_;
          if ( v15 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
        }
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
                   v15,
                   v16,
                   *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
      }
    }
    v23 = a1[6];
    if ( v23 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v24 = *(unsigned int *)(v23 + 24);
    if ( (__int64)v4 < (int)v24 )
    {
      if ( v4 >= v24 )
        goto LABEL_63;
      v25 = *(_QWORD *)(v23 + 8 * v4 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
      if ( (result & 1) != 0 )
      {
        v26 = a1[6];
        if ( v26 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v4 >= *(unsigned int *)(v26 + 24) )
        {
LABEL_63:
          v28 = ((__int64 (*)(void))unk_2D83BE8)();
          return GrahamVR_Quests_GrahamVRQuestBoard__OnDisable(v28);
        }
        v27 = *(_QWORD *)(v26 + 8 * v4 + 32);
        if ( v27 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        result = GrahamVR_Quests_GrahamVRQuestClaimButton__Set(v27, v7);
      }
    }
    v3 = a1[4];
    ++v4;
    if ( v3 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestBoard :: private void OnDisable()
// RVA 0x30A25B8-0x30A2658
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestBoard__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E350F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuestBoard_Show__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350F0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Quests_GrahamVRQuestBoard_Show__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Quests_GrahamVRQuests__remove_Updated(v2);
}


// ===== GrahamVR.Quests.GrahamVRQuestBoard :: private void Update()
// RVA 0x30A2734-0x30A2B54
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestBoard__Update(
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
  char v11; // w0
  float v12; // s0
  int v13; // w8
  __int64 v14; // x20
  __int64 result; // x0
  __int64 v16; // x0
  int v17; // w22
  float v18; // s8
  float v19; // s0
  unsigned int v20; // w8
  unsigned int v21; // w23
  unsigned int v22; // w22
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E350F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_New_quests_in__color__FFE24A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_d_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m__color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_h_);
    unk_6E350F1 = 1;
  }
  HIDWORD(a10) = 0;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) >= *(float *)(a1 + 68) )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
    if ( (v11 & 1) != 0 )
    {
      v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
      v13 = *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL);
      *(float *)(a1 + 68) = v12 + *(float *)(a1 + 64);
      if ( v13 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (*)(void))GrahamVR_Quests_GrahamVRQuests__Refresh)();
    }
  }
  v14 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E35159 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
      unk_6E35159 = 1;
    }
    result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    }
    if ( *(float *)(*(_QWORD *)(result + 184) + 12LL) > 0.0 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3515A == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
        unk_6E3515A = 1;
      }
      v16 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      }
      v17 = *(_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
      v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
      if ( unk_6E35159 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
        unk_6E35159 = 1;
      }
      result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      }
      v19 = v18 - *(float *)(*(_QWORD *)(result + 184) + 12LL);
      v20 = v19 == INFINITY ? 0x80000000 : (int)v19;
      v21 = (v17 - v20) & ~((int)(v17 - v20) >> 31);
      v22 = v21 / 0x3C;
      if ( v21 / 0x3C != *(_DWORD *)(a1 + 72) )
      {
        v23 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 72) = v22;
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
        if ( v24 != 0 )
        {
          v25 = v24;
          if ( *(_DWORD *)(v24 + 24) == 0 )
            goto LABEL_45;
          *(_QWORD *)(v24 + 32) = StringLiteral_New_quests_in__color__FFE24A_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 32);
          HIDWORD(a10) = v21 / 0x15180;
          v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_45;
          *(_QWORD *)(v25 + 40) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v26);
          if ( *(_DWORD *)(v25 + 24) <= 2u )
            goto LABEL_45;
          *(_QWORD *)(v25 + 48) = StringLiteral_d_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
          HIDWORD(a10) = v21 / 0xE10 - 24 * ((178956971 * (unsigned __int64)(v21 / 0xE10)) >> 32);
          v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_45;
          *(_QWORD *)(v25 + 56) = v27;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, v27);
          if ( *(_DWORD *)(v25 + 24) <= 4u )
            goto LABEL_45;
          *(_QWORD *)(v25 + 64) = StringLiteral_h_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 64);
          HIDWORD(a10) = v22 - 60 * ((unsigned int)((143165577 * (unsigned __int64)v22) >> 32) >> 1);
          v28 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( *(_DWORD *)(v25 + 24) > 5u
            && (*(_QWORD *)(v25 + 72) = v28,
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 72, v28),
                *(_DWORD *)(v25 + 24) > 6u) )
          {
            *(_QWORD *)(v25 + 80) = StringLiteral_m__color_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 80);
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v25, 0);
            if ( v23 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 1368LL))(
                       v23,
                       v24,
                       *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
          }
          else
          {
LABEL_45:
            v24 = ((__int64 (*)(void))unk_2D83BE8)();
          }
        }
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
        return GrahamVR_Quests_GrahamVRQuests__Refresh(v29);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestBoard :: private static string Extra(GrahamVRQuests.Quest q)
// RVA 0x30A2CE8-0x30A2D88
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestBoard__Extra(__int64 a1)
{
  __int64 v3; // x0

  if ( (unk_6E350F2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_____color__C77DFF_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E350F2 = 1;
  }
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 40), 0) & 1) == 0 )
      JUMPOUT(0x5067C2C);
    return StringLiteral_;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Quests_GrahamVRQuests_Quest__get_Done(v3);
  }
}


// ===== GrahamVR.Quests.GrahamVRQuestBoard :: public void .ctor()
// RVA 0x30A2FCC-0x30A3094
void __fastcall GrahamVR_Quests_GrahamVRQuestBoard___ctor(__int64 a1)
{
  if ( (unk_6E350F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuestClaimButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TMP_Text___TypeInfo);
    unk_6E350F4 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TMP_Text___TypeInfo, 5);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TMP_Text___TypeInfo, 5);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Quests_GrahamVRQuestClaimButton___TypeInfo,
                           5);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_DWORD *)(a1 + 64) = 1123024896;
  *(_DWORD *)(a1 + 72) = -1;
  JUMPOUT(0x62F49EC);
}


