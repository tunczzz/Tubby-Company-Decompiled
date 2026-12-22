// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: public void Set(GrahamVRQuests.Quest q)
// RVA 0x30A2D98-0x30A2FCC
void __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__Set(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 *v7; // x8
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0
  float *v12; // x11
  float *v13; // x8
  float *v14; // x9
  float *v15; // x10
  float *v16; // x11
  __int64 v17; // x0
  int v18; // w8
  float *v19; // x11
  __int64 v20; // x0

  if ( (unk_6E350F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CLAIM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Claimed);
    unk_6E350F6 = 1;
  }
  *(_QWORD *)(a1 + 64) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (v5 & 1) == 0 )
  {
LABEL_16:
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 60) != 0 )
      {
        v11 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v11 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
        }
        v12 = *(float **)(v11 + 184);
        v13 = v12 + 8;
        v14 = v12 + 9;
        v15 = v12 + 10;
        v16 = v12 + 11;
        goto LABEL_27;
      }
      v17 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
      v18 = *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo + 228LL);
      if ( *(_DWORD *)(a2 + 52) >= *(_DWORD *)(a2 + 48) )
      {
        if ( v18 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v17 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
        }
        v19 = *(float **)(v17 + 184);
        v13 = v19 + 4;
        v14 = v19 + 5;
        v15 = v19 + 6;
        v16 = v19 + 7;
        goto LABEL_27;
      }
      if ( v18 == 0 )
        goto LABEL_25;
    }
    else
    {
      v17 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo + 228LL) == 0 )
      {
LABEL_25:
        ((void (*)(void))unk_2D83AB4)();
        v17 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
      }
    }
    v13 = *(float **)(v17 + 184);
    v14 = v13 + 1;
    v15 = v13 + 2;
    v16 = v13 + 3;
LABEL_27:
    GrahamVR_Quests_GrahamVRQuestClaimButton__Tint(a1, *v13, *v14, *v15, *v16);
    return;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 60) != 0 )
    {
      v7 = (__int64 *)&StringLiteral_Claimed;
    }
    else
    {
      v5 = a2 + 52;
      if ( *(_DWORD *)(a2 + 52) < *(_DWORD *)(a2 + 48) )
      {
        v8 = ((__int64 (*)(void))System_Int32__ToString)();
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a2 + 48, 0);
        v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(
               v8,
               StringLiteral_____10,
               v9,
               0);
        v10 = v5;
        goto LABEL_14;
      }
      v7 = (__int64 *)&StringLiteral_CLAIM;
    }
  }
  else
  {
    v7 = &StringLiteral_;
  }
  v10 = *v7;
LABEL_14:
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
      v6,
      v10,
      *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
    goto LABEL_16;
  }
  v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v5, v10);
  GrahamVR_Quests_GrahamVRQuestBoard___ctor(v20);
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void Awake()
// RVA 0x30A3094-0x30A312C
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s3
  __int64 v6; // x0
  int v7; // s2
  long double v8; // q0
  int v9; // s1

  if ( (unk_6E350F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350F5 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v4, 0);
      v6 = a1;
      *(_DWORD *)(a1 + 104) = v7;
      *(_QWORD *)&v8 = 0;
      *(float *)(a1 + 96) = v5;
      *(_DWORD *)(a1 + 100) = v9;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(v6, v8);
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void SetFill(float t)
// RVA 0x30A312C-0x30A3264
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  long double v6; // q0
  long double v7; // q1
  __int64 v8; // x0
  float v9; // s9
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3

  if ( (unk_6E350FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350FA = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    LODWORD(v6) = 1.0;
    *(_QWORD *)&v7 = 0;
    v8 = *(_QWORD *)(a1 + 40);
    if ( a2 <= 1.0 )
      *(float *)&v6 = a2;
    if ( a2 >= 0.0 )
      v9 = *(float *)&v6;
    else
      v9 = 0.0;
    if ( v8 != 0
      && ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_Component__get_gameObject)(
           v8,
           0,
           v6,
           v7) != 0 )
    {
      ((void (*)(void))UnityEngine_GameObject__SetActive)();
      v10 = *(_QWORD *)(a1 + 40);
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v10,
          0,
          v9 * *(float *)(a1 + 96),
          *(float *)(a1 + 100),
          *(float *)(a1 + 104));
        if ( *(_QWORD *)(a1 + 40) != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(a1 + 40), 0);
          v11 = *(_QWORD *)(a1 + 40);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v11, 0);
            JUMPOUT(0x630085C);
          }
        }
      }
    }
    v12 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(v6, v7);
    return GrahamVR_Quests_GrahamVRQuestClaimButton__Tint(v12, v13, v14, v15, v16);
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void Tint(Color c)
// RVA 0x30A3264-0x30A33E0
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__Tint(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 *v11; // x19
  __int64 v12; // x21
  __int64 v13; // x8
  unsigned __int64 v14; // x22
  __int64 v15; // x20
  __int64 v16; // x0

  v9 = result;
  if ( (unk_6E350FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E350FB = 1;
  }
  v10 = *(_QWORD *)(v9 + 48);
  if ( v10 != 0 )
  {
    v11 = (__int64 *)(v9 + 88);
    if ( *(_QWORD *)(v9 + 88) == 0 )
    {
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v12, 0);
      *(_QWORD *)(v9 + 88) = v12;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 88, v12);
      v10 = *(_QWORD *)(v9 + 48);
      if ( v10 == 0 )
      {
LABEL_17:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_18:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Quests_GrahamVRQuestClaimButton__get_Claimable(v16);
      }
    }
    v13 = *(_QWORD *)(v10 + 24);
    if ( (int)v13 >= 1 )
    {
      v14 = 0;
      while ( v14 < (unsigned int)v13 )
      {
        v15 = *(_QWORD *)(v10 + 32 + 8 * v14);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
        if ( (result & 1) != 0 )
        {
          if ( v15 == 0 )
            goto LABEL_17;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(v15, *v11, 0);
          result = *v11;
          if ( *v11 == 0 )
            goto LABEL_17;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
            result,
            StringLiteral__Color,
            0,
            a2,
            a3,
            a4,
            a5);
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                     v15,
                     *v11,
                     0);
        }
        LODWORD(v13) = *(_DWORD *)(v10 + 24);
        if ( (__int64)++v14 >= (int)v13 )
          return result;
      }
      goto LABEL_18;
    }
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private bool get_Claimable()
// RVA 0x30A33E0-0x30A3428
bool __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__get_Claimable(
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
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x8

  v11 = *(_QWORD *)(a1 + 64);
  if ( v11 == 0 || *(_DWORD *)(v11 + 52) < *(_DWORD *)(v11 + 48) || *(_BYTE *)(v11 + 60) != 0 )
    return false;
  *(&a9 - 2) = v10;
  *(&a9 - 1) = v9;
  return ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 76);
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void Update()
// RVA 0x30A3428-0x30A3628
void __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float *v9; // x20
  float v10; // s8
  float v11; // s0
  float v12; // s0
  float v13; // s0
  float v14; // s8
  float v15; // s0
  float v16; // s0
  float v17; // s2
  float v18; // s2
  float v19; // s0
  float v20; // s0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E350F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350F7 = 1;
  }
  if ( *(int *)(a1 + 80) >= 1
    && (GrahamVR_Quests_GrahamVRQuestClaimButton__get_Claimable(a1, a2, a3, a4, a5, a6, a7, a8) & 1) != 0 )
  {
    v9 = (float *)(a1 + 72);
    v10 = *(float *)(a1 + 72);
    v11 = v10 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / *(float *)(a1 + 56));
    *(float *)(a1 + 72) = v11;
    GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(a1, v11);
    v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v13 = ((float (__fastcall *)(float))sinf)(v12 * 18.0);
    GrahamVR_Quests_GrahamVRQuestClaimButton__Tint(a1, 1.0, 1.0, 1.0, (float)(v13 * 0.4) + 0.6);
LABEL_15:
    v20 = *v9;
    goto LABEL_16;
  }
  v9 = (float *)(a1 + 72);
  v14 = *(float *)(a1 + 72);
  if ( v14 <= 0.0 )
    return;
  v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v16 = v15 + v15;
  if ( (float)(0.0 - v14) >= 0.0 )
    v17 = v16;
  else
    v17 = -v16;
  v18 = v14 + v17;
  if ( vabds_f32(0.0, v14) <= v16 )
    v19 = 0.0;
  else
    v19 = v18;
  *(float *)(a1 + 72) = v19;
  GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(a1, v19);
  v20 = *(float *)(a1 + 72);
  if ( v20 <= 0.0 )
  {
    GrahamVR_Quests_GrahamVRQuestClaimButton__Set(a1, *(_QWORD *)(a1 + 64));
    goto LABEL_15;
  }
LABEL_16:
  if ( v20 >= 1.0 )
  {
    *(_DWORD *)(a1 + 72) = 0;
    GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(a1, 0.0);
    *(float *)(a1 + 76) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 3.0;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v21 != 0
      && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0),
          GrahamVR_GrahamVRUISound__Play(0, v22, v23, v24, v25, v26, v27, v28),
          (v29 = *(_QWORD *)(a1 + 64)) != 0)
      && (v30 = *(_QWORD *)(v29 + 16),
          (v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Quests_GrahamVRQuests__Claim(v30);
      GrahamVR_Quests_GrahamVRQuestClaimButton__Set(a1, *(_QWORD *)(a1 + 64));
    }
    else
    {
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Quests_GrahamVRQuests__Claim(v32);
    }
  }
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void OnTriggerEnter(Collider other)
// RVA 0x30A37C0-0x30A3998
void __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__OnTriggerEnter(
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
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E350F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Already_claimed_this_week);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____not_done_yet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_QUEST);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E350F8 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_18;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
          a2,
          StringLiteral_HandTag,
          0)
      & 1) != 0 )
  {
    v19 = *(_DWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = v19 + 1;
    if ( v19 == 0
      && *(_QWORD *)(a1 + 64) != 0
      && (GrahamVR_Quests_GrahamVRQuestClaimButton__get_Claimable(a1, v12, v13, v14, v15, v16, v17, v18) & 1) == 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 76) )
    {
      *(float *)(a1 + 76) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 1.5;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
        GrahamVR_GrahamVRUISound__Play(0, v21, v22, v23, v24, v25, v26, v27);
        v28 = *(_QWORD *)(a1 + 64);
        if ( v28 != 0 )
        {
          v29 = StringLiteral_QUEST;
          if ( *(_BYTE *)(v28 + 60) != 0 )
          {
            v30 = StringLiteral_Already_claimed_this_week;
            goto LABEL_16;
          }
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v28 + 52, 0);
          v32 = *(_QWORD *)(a1 + 64);
          if ( v32 != 0 )
          {
            v33 = v31;
            v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v32 + 48, 0);
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
                    v33,
                    StringLiteral___45,
                    v34,
                    StringLiteral____not_done_yet,
                    0);
LABEL_16:
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v35 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
              a9 = 0;
              a10 = 0;
              ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
                &a9,
                M_Method_System_Nullable_Vector3___ctor__);
              GrahamVR_GrahamVRPurchaseNotice__Show(v29, v30, 2u, a9, a10);
              return;
            }
          }
        }
      }
LABEL_18:
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Quests_GrahamVRQuestClaimButton__OnTriggerExit(v36);
    }
  }
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void OnTriggerExit(Collider other)
// RVA 0x30A3998-0x30A3A08
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__OnTriggerExit(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E350F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E350F9 = 1;
  }
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
               a2,
               StringLiteral_HandTag,
               0);
    if ( (result & 1) != 0 )
      *(_DWORD *)(a1 + 80) = (*(_DWORD *)(a1 + 80) - 1) & ~((*(_DWORD *)(a1 + 80) - 1) >> 31);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Quests_GrahamVRQuestClaimButton__OnDisable(v5);
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private void OnDisable()
// RVA 0x30A3A08-0x30A3A18
__int64 __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton__OnDisable(__int64 a1)
{
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  return GrahamVR_Quests_GrahamVRQuestClaimButton__SetFill(a1, 0.0);
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: public void .ctor()
// RVA 0x30A3A18-0x30A3A2C
void __fastcall GrahamVR_Quests_GrahamVRQuestClaimButton___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = 1070386381;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Quests.GrahamVRQuestClaimButton :: private static void .cctor()
// RVA 0x30A3A2C-0x30A3AA0
long double GrahamVR_Quests_GrahamVRQuestClaimButton___cctor()
{
  __int64 v0; // x8

  if ( (unk_6E350FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo);
    unk_6E350FC = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo + 184LL) = unk_1134080;
  v0 = M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuestClaimButton_TypeInfo + 184LL) + 16LL) = unk_1133D20;
  *(long double *)(*(_QWORD *)(v0 + 184) + 32LL) = byte_1132E70[0];
  return byte_1132E70[0];
}


