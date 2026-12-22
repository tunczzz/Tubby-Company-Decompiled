// ===== GrahamVR.Bots.GrahamVRMonsterAura :: public static void SetKilling(bool on)
// RVA 0x30B123C-0x30B1304
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterAura__SetKilling(char a1)
{
  __int64 result; // x0

  if ( (unk_6E35164 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_caught);
    unk_6E35164 = 1;
  }
  result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  if ( (a1 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 24LL) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Quests_GrahamVRQuests__Report(StringLiteral_caught, 0);
      result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
  }
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 24LL) = a1 & 1;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private void OnEnable()
// RVA 0x30B15B0-0x30B16D4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterAura__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E35162 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__Contains__);
    unk_6E35162 = 1;
  }
  v2 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v3,
               a1,
               M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v5 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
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
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterAura__OnDisable(v9);
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private void OnDisable()
// RVA 0x30B16D4-0x30B17F8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterAura__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (unk_6E35163 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35163 = 1;
  }
  v2 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
    v3,
    a1,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__Remove__);
  result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  v5 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL);
  if ( *(_QWORD *)v5 == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 24LL) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL);
    }
    v6 = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(v5 + 16) = 0;
    *(_BYTE *)(v5 + 24) = 0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
      }
      v7 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 48) = 0;
        return result;
      }
LABEL_18:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterAura__Build(v8);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private static void Build()
// RVA 0x30B17F8-0x30B1B44
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterAura__Build(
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
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x19
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x19
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E35165 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PostProcessVolume___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster_Aura__post_process_);
    unk_6E35165 = 1;
  }
  v14 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  v15 = *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0;
  if ( v15 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
  if ( (result & 1) == 0 )
  {
    v18 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    v19 = **(_QWORD **)(v18 + 184);
    if ( v19 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v19,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__MoveNext__)
           & 1) != 0 )
    {
      v20 = a14;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
      {
        if ( v20 == 0 )
        {
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_36;
        }
        v21 = *(_QWORD *)(v20 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
        {
          v22 = *(_QWORD *)(v20 + 40);
          goto LABEL_22;
        }
      }
    }
    v22 = 0;
LABEL_22:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
    while ( 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
      if ( (result & 1) != 0 )
        break;
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
        v23,
        StringLiteral_Monster_Aura__post_process_,
        0);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v23, 52, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v23, 0);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v23,
                M_Method_UnityEngine_GameObject_AddComponent_PostProcessVolume___);
        v25 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
        v26 = v24;
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
          v25 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
        }
        v27 = *(_QWORD *)(v25 + 184);
        *(_QWORD *)(v27 + 8) = v26;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 8, v26);
        v28 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 8LL);
        if ( v28 != 0 )
        {
          *(_QWORD *)(v28 + 32) = v22;
          *(_BYTE *)(v28 + 40) = 1;
          result = ((__int64 (*)(void))unk_2D838E4)();
          v29 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 8LL);
          if ( v29 != 0 )
          {
            *(_QWORD *)(v29 + 48) = 0x4248000000000000LL;
            return result;
          }
        }
      }
LABEL_36:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
      v31 = v30;
      if ( v32 != 1 )
        goto LABEL_39;
      v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
      a10 = v22;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
      if ( v22 != 0 )
      {
        v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_39:
        ((void (__fastcall *)(__int64 *))unk_296D088)(&a10);
        v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
        v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
        return GrahamVR_Bots_GrahamVRMonsterAura__Drive(v34);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private static void Drive()
// RVA 0x30B1B44-0x30B212C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Bots_GrahamVRMonsterAura__Drive(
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
  float v14; // s14
  float v15; // s15
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  float v23; // s0
  float v24; // s1
  long double v25; // q0
  __int64 v26; // x0
  __int64 v27; // x19
  char v28; // w0
  float v29; // s0
  float v30; // s1
  float v31; // s9
  __int64 v32; // x0
  float v33; // s2
  float v34; // s10
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  float v38; // s11
  float v39; // s1
  float v40; // s13
  float v41; // s2
  float v42; // s12
  float v43; // s1
  float v44; // s2
  float v45; // s3
  float v46; // s0
  float v47; // s1
  float v48; // s3
  bool v49; // nf
  float v50; // s1
  float v51; // s1
  float v52; // s1
  float v53; // s8
  float v54; // s9
  float v55; // s10
  float v56; // s2
  float v57; // s0
  __int64 v58; // x9
  float v59; // s1
  __int64 v60; // x8
  float v61; // s0
  __int64 v62; // x0
  __int64 v63; // x19
  int v64; // w1
  __int64 v65; // x19
  __int64 v66; // x0
  __int64 v67; // x0
  long double v68; // q0
  float v69; // [xsp+4h] [xbp+4h]

  if ( (unk_6E35166 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_meet_monster);
    unk_6E35166 = 1;
  }
  v16 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  v17 = *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0;
  if ( v17 == 0 )
    v16 = ((__int64 (*)(void))unk_2D83AB4)();
  GrahamVR_Bots_GrahamVRMonsterAura__Build(v16, a2, a3, a4, a5, a6, a7, a8);
  v18 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) == 0 )
  {
    v19 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v19 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    v20 = **(_QWORD **)(v19 + 184);
    if ( v20 == 0 )
      goto LABEL_78;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v20,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__MoveNext__)
          & 1) == 0 )
      {
        v14 = 1.0;
        goto LABEL_23;
      }
      v21 = a14;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
    }
    while ( (v22 & 1) == 0 );
    if ( v21 == 0 )
      goto LABEL_79;
    v23 = 1.0;
    v24 = *(float *)(v21 + 48);
    if ( v24 <= 1.0 )
      v23 = *(float *)(v21 + 48);
    if ( v24 >= 0.0 )
      v14 = v23;
    else
      v14 = 0.0;
LABEL_23:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
    v26 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    LODWORD(v25) = 1.0;
    if ( *(_BYTE *)(*(_QWORD *)(v26 + 184) + 24LL) != 0 )
      goto LABEL_66;
    if ( *(_DWORD *)(v26 + 228) == 0 )
      v26 = ((__int64 (__fastcall *)(float))unk_2D83AB4)(1.0);
    v27 = GrahamVR_Bots_GrahamVRMonsterAura__Eye(v26, v25);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
    LODWORD(v25) = 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_66;
    if ( v27 == 0 )
      goto LABEL_78;
    v29 = ((float (__fastcall *)(__int64, _QWORD, double))UnityEngine_Transform__get_position)(v27, 0, 0.0);
    v31 = v30;
    v32 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    v34 = v33;
    v69 = v29;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    v35 = **(_QWORD **)(v32 + 184);
    if ( v35 == 0 )
      goto LABEL_78;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v35,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterAura__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    v15 = 0.0;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
            goto LABEL_60;
          }
          v36 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0) & 1) != 0 );
        if ( v36 == 0 )
        {
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_78;
        }
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v36, 0) & 1) == 0 );
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v36, 0);
      if ( v37 == 0 )
        break;
      v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
      v40 = v39;
      v42 = v41;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v44 = *(float *)(v36 + 32);
      v43 = *(float *)(v36 + 36);
      v45 = v43 - v44;
      v46 = sqrtf(
              (float)((float)(v34 - v42) * (float)(v34 - v42))
            + (float)((float)((float)(v69 - v38) * (float)(v69 - v38)) + (float)((float)(v31 - v40) * (float)(v31 - v40))));
      if ( (float)(v43 - v44) < 0.01 )
        v45 = 0.01;
      v47 = (float)(v43 - v46) / v45;
      v48 = 1.0;
      if ( v47 <= 1.0 )
        v48 = v47;
      v49 = v47 < 0.0;
      v50 = 0.0;
      if ( !v49 )
        v50 = v48;
      if ( v50 > v15 )
        v15 = v50;
      if ( v46 <= v44 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Quests_GrahamVRQuests__Report(StringLiteral_meet_monster, 0);
      }
    }
    while ( 1 )
    {
      v62 = ((__int64 (*)(void))unk_2D83BE0)();
      v63 = v62;
      if ( v64 != 1 )
        break;
      v65 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
      a10 = v65;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterAura__Dispose__);
      if ( v65 != 0 )
      {
        v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v65);
        ((void (__fastcall *)(__int64 *))unk_296D088)(&a10);
        goto LABEL_84;
      }
LABEL_60:
      if ( v15 <= 1.0 )
        v51 = v15;
      else
        v51 = 1.0;
      if ( v15 < 0.0 )
        v51 = 0.0;
      v52 = (float)(v51 * (float)(v51 * 3.0)) - (float)(v51 * (float)(v51 * (float)(v51 + v51)));
      *(float *)&v25 = v52 + (float)((float)(1.0 - v52) * 0.0);
LABEL_66:
      v53 = v14 * *(float *)&v25;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) != 0 )
      {
        v54 = *(float *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 16LL);
        v55 = flt_112FFC0[v53 > v54];
      }
      else
      {
        ((void (*)(void))unk_2D83AB4)();
        v54 = *(float *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 16LL);
        v55 = flt_112FFC0[v53 > v54];
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v54 = *(float *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 16LL);
        }
      }
      v56 = v55 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      v57 = -v56;
      v58 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL);
      v59 = vabds_f32(v53, v54);
      v60 = *(_QWORD *)(v58 + 8);
      if ( (float)(v53 - v54) >= 0.0 )
        v57 = v56;
      v61 = v54 + v57;
      if ( v59 <= v56 )
        v61 = v53;
      *(float *)(v58 + 16) = v61;
      if ( v60 != 0 )
      {
        *(float *)(v60 + 48) = v61;
        return;
      }
LABEL_78:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_79:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    }
    ((void (__fastcall *)(__int64 *))unk_296D088)(&a10);
LABEL_84:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v63);
    v67 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v66);
    GrahamVR_Bots_GrahamVRMonsterAura__Eye(v67, v68);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private static Transform Eye()
// RVA 0x30B212C-0x30B21F4
__int64 GrahamVR_Bots_GrahamVRMonsterAura__Eye()
{
  __int64 Head; // x20
  __int64 v1; // x19
  __int64 v3; // x0

  if ( (unk_6E35167 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35167 = 1;
  }
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) != 0 )
    return Head;
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  Head = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0) & 1) == 0 )
    return Head;
  if ( v1 != 0 )
    JUMPOUT(0x62ED7D0);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterAura__LateUpdate(v3);
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private void LateUpdate()
// RVA 0x30B21F4-0x30B2294
void __fastcall GrahamVR_Bots_GrahamVRMonsterAura__LateUpdate(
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
  __int64 v14; // x0
  int v15; // w19
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x8
  int v25; // w19

  if ( (unk_6E35168 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    unk_6E35168 = 1;
  }
  v14 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
  }
  v15 = *(_DWORD *)(*(_QWORD *)(v14 + 184) + 20LL);
  if ( v15 != (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    v24 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    v25 = v16;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
      v24 = M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo;
    }
    *(_DWORD *)(*(_QWORD *)(v24 + 184) + 20LL) = v25;
    GrahamVR_Bots_GrahamVRMonsterAura__Drive(v16, v17, v18, v19, v20, v21, v22, v23, a9, a10, a11, a12, a13, a14);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: public void .ctor()
// RVA 0x30B2294-0x30B22B4
void __fastcall GrahamVR_Bots_GrahamVRMonsterAura___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0x40E0000040000000LL;
  *(_DWORD *)(a1 + 48) = 1057803469;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Bots.GrahamVRMonsterAura :: private static void .cctor()
// RVA 0x30B22B4-0x30B2360
__int64 GrahamVR_Bots_GrahamVRMonsterAura___cctor()
{
  __int64 v0; // x19
  __int64 result; // x0

  if ( (unk_6E35169 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterAura___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMonsterAura__TypeInfo);
    unk_6E35169 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMonsterAura__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterAura___ctor__);
  **(_QWORD **)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) = v0;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
             *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL),
             v0);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 184LL) + 20LL) = -1;
  return result;
}


