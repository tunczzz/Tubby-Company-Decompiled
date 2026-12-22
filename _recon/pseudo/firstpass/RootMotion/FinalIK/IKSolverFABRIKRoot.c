// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public override bool IsValid(ref string message)
// RVA 0x2EB8700-0x2EB8CDC
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__IsValid(
        __int64 result,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x0
  unsigned __int64 v16; // x23
  unsigned __int64 v17; // x25
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  unsigned __int64 v28; // x23
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x11
  __int64 v32; // x12
  unsigned __int64 v33; // x22
  __int64 i; // x17
  __int64 v35; // x0
  int v36; // w1
  __int64 v37; // x2
  int v38; // w3
  __int64 v39; // x16
  _DWORD *v40; // x17
  __int64 v41; // x21
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x3
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 *v59; // x9
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0

  v11 = result;
  if ( (byte_6E343DF[296] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_more_than_once_in_IKSolverFABRIKRoot_chain_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__listed_as_its_child_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__has_invalid_children_array__Child_index_is_referencing_to_i);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Circular_parenting__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__already_has_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__has_invalid_children_array__Child_index_is___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_more_than_once_in_the_children_of_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__has_invalid_children_array__Child_index___number_of_chains);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKSolverFABRIKRoot_chain_at_index_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chain_number_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IKSolverFABRIKRoot_contains_no_chains_);
    byte_6E343DF[296] = 1;
  }
  v12 = *(_QWORD *)(v11 + 96);
  a10 = 0;
  if ( v12 == 0 )
    goto LABEL_94;
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 == 0 )
  {
    *a2 = StringLiteral_IKSolverFABRIKRoot_contains_no_chains_;
    goto LABEL_78;
  }
  if ( (int)v13 >= 1 )
  {
    v14 = 0;
    do
    {
      if ( (unsigned int)v14 >= (unsigned int)v13 )
        goto LABEL_95;
      v15 = *(_QWORD *)(v12 + 32 + 8 * v14);
      if ( v15 == 0 )
        goto LABEL_94;
      result = RootMotion_FinalIK_FABRIKChain__IsValid(v15, a2);
      if ( (result & 1) == 0 )
        return 0;
      LODWORD(v13) = *(_DWORD *)(v12 + 24);
      ++v14;
    }
    while ( (int)v14 < (int)v13 );
    v12 = *(_QWORD *)(v11 + 96);
    if ( v12 == 0 )
      goto LABEL_94;
  }
  if ( (int)*(_QWORD *)(v12 + 24) < 1 )
  {
    v23 = (unsigned int)*(_QWORD *)(v12 + 24);
LABEL_35:
    HIDWORD(a10) = 0;
    if ( (int)v23 < 1 )
      return 1;
    v28 = 0;
    while ( 1 )
    {
      v29 = *(_QWORD *)(v12 + 8 * v28 + 32);
      if ( v29 == 0 )
        goto LABEL_94;
      v30 = *(_QWORD *)(v29 + 32);
      if ( v30 == 0 )
        goto LABEL_94;
      v31 = *(_QWORD *)(v30 + 24);
      if ( (int)v31 >= 1 )
        break;
LABEL_60:
      ++v28;
      result = 1;
      HIDWORD(a10) = v28;
      if ( v28 == v23 )
        return result;
    }
    v32 = 0;
LABEL_41:
    if ( (_DWORD)v32 == (_DWORD)v31 )
      goto LABEL_95;
    v33 = *(unsigned int *)(v30 + 4LL * (int)v32 + 32);
    LODWORD(a10) = v33;
    if ( (v33 & 0x80000000) != 0 )
    {
      v56 = *(_QWORD *)(v29 + 16);
      if ( v56 == 0 )
        goto LABEL_94;
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v56, 0);
      v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v59 = (__int64 *)&StringLiteral__has_invalid_children_array__Child_index_is___0_;
    }
    else if ( v33 == v28 )
    {
      v60 = *(_QWORD *)(v29 + 16);
      if ( v60 == 0 )
        goto LABEL_94;
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v60, 0);
      v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v59 = (__int64 *)&StringLiteral__has_invalid_children_array__Child_index_is_referencing_to_i;
    }
    else
    {
      if ( (int)v33 < (int)v23 )
      {
        for ( i = 0; i != v23; ++i )
        {
          if ( i == v33 )
          {
            v35 = *(_QWORD *)(v12 + 8 * v33 + 32);
            if ( v35 == 0 )
              goto LABEL_94;
            result = *(_QWORD *)(v35 + 32);
            if ( result == 0 )
              goto LABEL_94;
            v36 = *(_DWORD *)(result + 24);
            if ( v36 >= 1 )
            {
              v37 = v36 & (unsigned int)~(v36 >> 31);
              v38 = 0;
              while ( v36 != v38 )
              {
                if ( *(_DWORD *)(result + 4LL * v38 + 32) == v28 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2D83A24)(M_string___TypeInfo, 5, v37);
                  if ( result == 0 )
                    goto LABEL_94;
                  v41 = result;
                  if ( *(_DWORD *)(result + 24) != 0 )
                  {
                    *(_QWORD *)(result + 32) = StringLiteral_Circular_parenting__;
                    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(result + 32);
                    v42 = *(_QWORD *)(v11 + 96);
                    if ( v42 == 0 )
                      goto LABEL_94;
                    if ( v33 < *(unsigned int *)(v42 + 24) )
                    {
                      v43 = *(_QWORD *)(v42 + 8 * v33 + 32);
                      if ( v43 == 0 )
                        goto LABEL_94;
                      v44 = *(_QWORD *)(v43 + 16);
                      if ( v44 == 0 )
                        goto LABEL_94;
                      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v44, 0);
                      if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) != 0 )
                      {
                        *(_QWORD *)(v41 + 40) = result;
                        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, result);
                        if ( *(_DWORD *)(v41 + 24) > 2u )
                        {
                          *(_QWORD *)(v41 + 48) = StringLiteral__already_has_;
                          result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v41 + 48);
                          v45 = *(_QWORD *)(v11 + 96);
                          if ( v45 == 0 )
                            goto LABEL_94;
                          if ( v28 < *(unsigned int *)(v45 + 24) )
                          {
                            v46 = *(_QWORD *)(v45 + 8 * v28 + 32);
                            if ( v46 == 0 )
                              goto LABEL_94;
                            v47 = *(_QWORD *)(v46 + 16);
                            if ( v47 == 0 )
                              goto LABEL_94;
                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v47, 0);
                            if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFC) != 0 )
                            {
                              *(_QWORD *)(v41 + 56) = result;
                              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 56, result);
                              if ( *(_DWORD *)(v41 + 24) > 4u )
                              {
                                *(_QWORD *)(v41 + 64) = StringLiteral__listed_as_its_child_;
                                ((void (__fastcall *)(__int64))unk_2D838E4)(v41 + 64);
                                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v41, 0);
                                goto LABEL_77;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_95;
                }
                if ( (_DWORD)v37 == ++v38 )
                  goto LABEL_54;
              }
              goto LABEL_95;
            }
          }
LABEL_54:
          ;
        }
        v39 = (unsigned int)v31;
        v40 = (_DWORD *)(v30 + 32);
        result = v32;
        while ( result == 0 || *v40 != v33 )
        {
          --v39;
          --result;
          ++v40;
          if ( v39 == 0 )
          {
            if ( (_DWORD)++v32 != ((unsigned int)v31 & ~((int)v31 >> 31)) )
              goto LABEL_41;
            goto LABEL_60;
          }
        }
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
        v48 = *(_QWORD *)(v11 + 96);
        if ( v48 == 0 )
          goto LABEL_94;
        if ( HIDWORD(a10) < *(_DWORD *)(v48 + 24) )
        {
          v49 = *(_QWORD *)(v48 + 8LL * SHIDWORD(a10) + 32);
          if ( v49 != 0 )
          {
            v50 = result;
            v51 = *(_QWORD *)(v49 + 16);
            if ( v51 != 0 )
            {
              v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v51, 0);
              v53 = v50;
              v54 = StringLiteral__is_represented_more_than_once_in_the_children_of_;
              v55 = StringLiteral_Chain_number_;
              goto LABEL_93;
            }
          }
          goto LABEL_94;
        }
        goto LABEL_95;
      }
      v61 = *(_QWORD *)(v29 + 16);
      if ( v61 == 0 )
        goto LABEL_94;
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v61, 0);
      v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v59 = (__int64 *)&StringLiteral__has_invalid_children_array__Child_index___number_of_chains;
    }
    v53 = StringLiteral_IKSolverFABRIKRoot_chain_at_index_;
    v52 = *v59;
    v54 = v58;
    v55 = v57;
LABEL_93:
    v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
            v55,
            v53,
            v54,
            v52,
            0);
    goto LABEL_77;
  }
  v16 = 0;
LABEL_14:
  v17 = 0;
  while ( 1 )
  {
    v18 = *(unsigned int *)(v12 + 24);
    if ( (__int64)v17 >= (int)v18 )
    {
      v23 = *(unsigned int *)(v12 + 24);
      if ( (__int64)++v16 >= (int)v23 )
        goto LABEL_35;
      goto LABEL_14;
    }
    if ( v16 != v17 )
    {
      if ( v16 >= v18 )
        goto LABEL_95;
      v19 = *(_QWORD *)(v12 + 8 * v16 + 32);
      if ( v19 == 0 )
        goto LABEL_94;
      if ( v17 >= v18 )
        goto LABEL_95;
      v20 = *(_QWORD *)(v12 + 8 * v17 + 32);
      if ( v20 == 0 )
        goto LABEL_94;
      v21 = *(_QWORD *)(v19 + 16);
      v22 = *(_QWORD *)(v20 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v21, v22, 0);
      v12 = *(_QWORD *)(v11 + 96);
      if ( (result & 1) != 0 )
        break;
    }
    ++v17;
    if ( v12 == 0 )
      goto LABEL_94;
  }
  if ( v12 == 0 )
    goto LABEL_94;
  if ( (unsigned int)v16 >= *(_DWORD *)(v12 + 24) )
  {
LABEL_95:
    v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_IKSolverFABRIKRoot__StoreDefaultLocalState(v62);
  }
  v24 = *(_QWORD *)(v12 + 8 * v16 + 32);
  if ( v24 == 0 || (v25 = *(_QWORD *)(v24 + 16)) == 0 )
  {
LABEL_94:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_95;
  }
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v25, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
          v26,
          StringLiteral__is_represented_more_than_once_in_IKSolverFABRIKRoot_chain_,
          0);
LABEL_77:
  *a2 = v27;
LABEL_78:
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(a2);
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public override void StoreDefaultLocalState()
// RVA 0x2EB8CDC-0x2EB8D68
void __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__StoreDefaultLocalState(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x8
  int v5; // s1
  int v6; // s2
  __int64 v7; // x20
  int v8; // w9
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0
    && (v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0),
        v4 = *(_QWORD *)(a1 + 96),
        *(float *)(a1 + 120) = v3,
        *(_DWORD *)(a1 + 124) = v5,
        *(_DWORD *)(a1 + 128) = v6,
        v4 != 0) )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v4 + 24);
      if ( (int)v7 >= v8 )
        break;
      if ( (unsigned int)v7 >= v8 )
      {
        v12 = ((__int64 (*)(void))unk_2D83BE8)();
        RootMotion_FinalIK_IKSolverFABRIKRoot__FixTransforms(v12);
        return;
      }
      v9 = *(_QWORD *)(v4 + 8 * v7 + 32);
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 16);
        if ( v10 != 0 )
        {
          v11 = *(_QWORD *)(v10 + 64);
          if ( v11 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 456LL))(v11, *(_QWORD *)(*(_QWORD *)v11 + 464LL));
            v4 = *(_QWORD *)(a1 + 96);
            ++v7;
            if ( v4 != 0 )
              continue;
          }
        }
      }
      goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public override void FixTransforms()
// RVA 0x2EB8D68-0x2EB8DFC
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__FixTransforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  if ( *(_BYTE *)(result + 36) != 0 )
  {
    v1 = result;
    v2 = *(_QWORD *)(result + 80);
    if ( v2 != 0
      && (result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                     v2,
                     0,
                     *(float *)(v1 + 120),
                     *(float *)(v1 + 124),
                     *(float *)(v1 + 128)),
          (v3 = *(_QWORD *)(v1 + 96)) != 0) )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = *(_DWORD *)(v3 + 24);
        if ( (int)v4 >= v5 )
          break;
        if ( (unsigned int)v4 >= v5 )
        {
          v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
          return RootMotion_FinalIK_IKSolverFABRIKRoot__OnInitiate(v9);
        }
        v6 = *(_QWORD *)(v3 + 8 * v4 + 32);
        if ( v6 != 0 )
        {
          v7 = *(_QWORD *)(v6 + 16);
          if ( v7 != 0 )
          {
            v8 = *(_QWORD *)(v7 + 64);
            if ( v8 != 0 )
            {
              result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 440LL))(
                         v8,
                         *(_QWORD *)(*(_QWORD *)v8 + 448LL));
              v3 = *(_QWORD *)(v1 + 96);
              ++v4;
              if ( v3 != 0 )
                continue;
            }
          }
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    else
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: protected override void OnInitiate()
// RVA 0x2EB8DFC-0x2EB8EF4
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__OnInitiate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x8
  __int64 v10; // x21
  int v11; // w1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x8
  unsigned __int64 i; // x20
  __int64 v17; // x21
  __int64 v18; // x10
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (byte_6E343DF[297] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    byte_6E343DF[297] = 1;
  }
  v9 = *(_QWORD *)(a1 + 96);
  if ( v9 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v9 + 24);
    if ( (int)v10 >= v11 )
      break;
    if ( (unsigned int)v10 >= v11 )
    {
LABEL_18:
      v19 = ((__int64 (*)(void))unk_2D83BE8)();
      return RootMotion_FinalIK_IKSolverFABRIKRoot__IsRoot(v19, v20);
    }
    v12 = *(_QWORD *)(v9 + 8 * v10 + 32);
    if ( v12 != 0 )
    {
      RootMotion_FinalIK_FABRIKChain__Initiate(v12, 0, a3, a4, a5, a6, a7, a8);
      v9 = *(_QWORD *)(a1 + 96);
      ++v10;
      if ( v9 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_bool___TypeInfo);
  *(_QWORD *)(a1 + 112) = v13;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v13);
  v15 = *(_QWORD *)(a1 + 96);
  if ( v15 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (__int64)i < *(int *)(v15 + 24); ++i )
  {
    v17 = *(_QWORD *)(a1 + 112);
    result = RootMotion_FinalIK_IKSolverFABRIKRoot__IsRoot(a1, (unsigned int)i);
    if ( v17 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( i >= *(unsigned int *)(v17 + 24) )
      goto LABEL_18;
    v15 = *(_QWORD *)(a1 + 96);
    v18 = v17 + i;
    *(_BYTE *)(v18 + 32) = result & 1;
    if ( v15 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: private bool IsRoot(int index)
// RVA 0x2EB8EF4-0x2EB8F98
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__IsRoot(__int64 a1, int a2)
{
  __int64 v2; // x9
  int v3; // w8
  int v4; // w10
  __int64 v5; // x12
  __int64 v6; // x12
  int v7; // w13
  int v8; // w15
  __int64 v10; // x0

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 == 0 )
  {
LABEL_18:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    return RootMotion_FinalIK_IKSolverFABRIKRoot__OnUpdate(v10);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v4 != v3 )
    {
      v5 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v5 == 0 )
        goto LABEL_18;
      v6 = *(_QWORD *)(v5 + 32);
      if ( v6 == 0 )
        goto LABEL_18;
      v7 = *(_DWORD *)(v6 + 24);
      v8 = 0;
      while ( (v7 & ~(v7 >> 31)) != v8 )
      {
        if ( v7 == v8 )
          goto LABEL_17;
        if ( *(_DWORD *)(v6 + 4LL * v8 + 32) == a2 )
          return v4 >= v3;
        ++v8;
        if ( v4 >= (unsigned int)v3 )
          goto LABEL_17;
      }
      if ( ++v4 == (v3 & ~(v3 >> 31)) )
        return v4 >= v3;
    }
LABEL_17:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_18;
  }
  v4 = 0;
  return v4 >= v3;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: protected override void OnUpdate()
// RVA 0x2EB8F98-0x2EB9170
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__OnUpdate(__int64 result)
{
  float v1; // s0
  __int64 v2; // x19
  float v3; // s1
  __int64 v4; // x1
  float v5; // s0
  int v6; // w8
  int v7; // w10
  __int64 v8; // x11
  __int64 v9; // x11
  __int64 v10; // x11
  int v11; // w8
  int v12; // w20
  unsigned __int64 v13; // x21
  unsigned __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x0
  unsigned __int64 v18; // x21
  unsigned __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x0
  __int64 v22; // x0

  v1 = *(float *)(result + 32);
  v2 = result;
  if ( v1 > 0.0 || *(_BYTE *)(result + 104) == 0 )
  {
    v3 = 1.0;
    v4 = *(_QWORD *)(result + 96);
    if ( v1 <= 1.0 )
      v3 = *(float *)(result + 32);
    if ( v1 >= 0.0 )
      v5 = v3;
    else
      v5 = 0.0;
    *(float *)(result + 32) = v5;
    if ( v4 == 0 )
    {
LABEL_45:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return RootMotion_FinalIK_IKSolverFABRIKRoot__GetCentroid(v22);
    }
    v6 = *(_DWORD *)(v4 + 24);
    if ( v6 >= 1 )
    {
      v7 = 0;
      while ( v6 != v7 )
      {
        v8 = *(_QWORD *)(v4 + 8LL * v7 + 32);
        if ( v8 == 0 )
          goto LABEL_45;
        v9 = *(_QWORD *)(v8 + 16);
        if ( v9 == 0 )
          goto LABEL_45;
        v10 = *(_QWORD *)(v9 + 64);
        if ( v10 == 0 )
          goto LABEL_45;
        ++v7;
        *(float *)(v10 + 32) = v5;
        if ( (v6 & ~(v6 >> 31)) == v7 )
          goto LABEL_16;
      }
      goto LABEL_46;
    }
LABEL_16:
    if ( v5 <= 0.0 )
    {
      *(_BYTE *)(result + 104) = 1;
    }
    else
    {
      v11 = *(_DWORD *)(result + 88);
      *(_BYTE *)(result + 104) = 0;
      if ( v11 >= 1 )
      {
        v12 = 0;
        while ( 1 )
        {
          v13 = 0;
          while ( 1 )
          {
            v14 = *(unsigned int *)(v4 + 24);
            if ( (__int64)v13 >= (int)v14 )
              break;
            v15 = *(_QWORD *)(v2 + 112);
            if ( v15 == 0 )
              goto LABEL_45;
            if ( v13 >= *(unsigned int *)(v15 + 24) )
              goto LABEL_46;
            if ( *(_BYTE *)(v15 + v13 + 32) != 0 )
            {
              if ( v13 >= v14 )
                goto LABEL_46;
              v16 = *(_QWORD *)(v4 + 8 * v13 + 32);
              if ( v16 == 0 )
                goto LABEL_45;
              result = RootMotion_FinalIK_FABRIKChain__Stage1(v16, v4);
              v4 = *(_QWORD *)(v2 + 96);
            }
            ++v13;
            if ( v4 == 0 )
              goto LABEL_45;
          }
          RootMotion_FinalIK_IKSolverFABRIKRoot__GetCentroid(v2);
          v17 = *(_QWORD *)(v2 + 80);
          if ( v17 == 0 )
            goto LABEL_45;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v17, 0);
          v4 = *(_QWORD *)(v2 + 96);
          if ( v4 == 0 )
            goto LABEL_45;
          v18 = 0;
          while ( 1 )
          {
            v19 = *(unsigned int *)(v4 + 24);
            if ( (__int64)v18 >= (int)v19 )
              break;
            v20 = *(_QWORD *)(v2 + 112);
            if ( v20 == 0 )
              goto LABEL_45;
            if ( v18 >= *(unsigned int *)(v20 + 24) )
              goto LABEL_46;
            if ( *(_BYTE *)(v20 + v18 + 32) != 0 )
            {
              if ( v18 >= v19 )
                goto LABEL_46;
              v21 = *(_QWORD *)(v4 + 8 * v18 + 32);
              if ( v21 == 0 )
                goto LABEL_45;
              result = RootMotion_FinalIK_FABRIKChain__Stage2(v21, v4);
              v4 = *(_QWORD *)(v2 + 96);
            }
            ++v18;
            if ( v4 == 0 )
              goto LABEL_45;
          }
          if ( ++v12 >= *(_DWORD *)(v2 + 88) )
            return result;
        }
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: private Vector3 GetCentroid()
// RVA 0x2EB9170-0x2EB93A0
void __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__GetCentroid(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s9
  float v5; // s1
  float v6; // s8
  float v7; // s2
  float v8; // s10
  __int64 v9; // x8
  __int64 v10; // x12
  float v11; // s11
  __int64 v12; // x10
  unsigned __int64 v13; // x9
  __int64 v14; // x15
  __int64 v15; // x9
  float v16; // s12
  unsigned __int64 v17; // x20
  __int64 v18; // x10
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x8
  float *v23; // x8
  __int64 v24; // x0
  float v25; // s13
  float v26; // s14
  float v27; // s15
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v31; // x9
  float v32; // s3
  __int64 v33; // x0
  __int64 v34; // x0

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0 )
  {
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v6 = v5;
    v8 = v7;
    if ( *(float *)(a1 + 92) >= 1.0 )
      return;
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 24);
      if ( (int)v10 < 1 )
      {
        v11 = 0.0;
LABEL_14:
        v15 = *(_QWORD *)(v9 + 24);
        if ( v11 >= 1.0 )
          v16 = v11;
        else
          v16 = 1.0;
        if ( (int)v15 < 1 )
        {
LABEL_36:
          v33 = *(_QWORD *)(a1 + 80);
          if ( v33 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
            return;
          }
        }
        else
        {
          v17 = 0;
          while ( 1 )
          {
            v18 = *(_QWORD *)(a1 + 112);
            if ( v18 == 0 )
              break;
            if ( v17 >= *(unsigned int *)(v18 + 24) )
              goto LABEL_40;
            if ( *(_BYTE *)(v18 + v17 + 32) != 0 && v11 > 0.0 )
            {
              if ( v17 >= (unsigned int)v15 )
                goto LABEL_40;
              v19 = *(_QWORD *)(v9 + 8 * v17 + 32);
              if ( v19 == 0 )
                break;
              v20 = *(_QWORD *)(v19 + 16);
              if ( v20 == 0 )
                break;
              v21 = *(_QWORD *)(v20 + 64);
              if ( v21 == 0 )
                break;
              v22 = *(_QWORD *)(v21 + 112);
              if ( v22 == 0 )
                break;
              if ( *(_DWORD *)(v22 + 24) == 0 )
                goto LABEL_40;
              v23 = *(float **)(v22 + 32);
              if ( v23 == nullptr )
                break;
              v24 = *(_QWORD *)(a1 + 80);
              if ( v24 == 0 )
                break;
              v26 = v23[8];
              v25 = v23[9];
              v27 = v23[7];
              v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0);
              v9 = *(_QWORD *)(a1 + 96);
              if ( v9 == 0 )
                break;
              if ( v17 >= *(unsigned int *)(v9 + 24) )
                goto LABEL_40;
              v31 = *(_QWORD *)(v9 + 8 * v17 + 32);
              if ( v31 == 0 )
                break;
              v32 = *(float *)(v31 + 24) / v16;
              v4 = v4 + (float)((float)(v27 - v28) * v32);
              v6 = v6 + (float)((float)(v26 - v29) * v32);
              v8 = v8 + (float)((float)(v25 - v30) * v32);
            }
            LODWORD(v15) = *(_DWORD *)(v9 + 24);
            if ( (__int64)++v17 >= (int)v15 )
              goto LABEL_36;
          }
        }
      }
      else
      {
        v11 = 0.0;
        v12 = *(_QWORD *)(a1 + 112);
        v13 = 0;
        while ( v12 != 0 )
        {
          if ( v13 >= *(unsigned int *)(v12 + 24) )
            goto LABEL_40;
          if ( *(_BYTE *)(v12 + 32 + v13) != 0 )
          {
            v14 = *(_QWORD *)(v9 + 32 + 8 * v13);
            if ( v14 == 0 )
              break;
            v11 = v11 + *(float *)(v14 + 24);
          }
          if ( ((unsigned int)v10 & ~((int)v10 >> 31)) == ++v13 )
            goto LABEL_14;
        }
      }
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  RootMotion_FinalIK_IKSolverFABRIKRoot__GetPoints(v34);
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public override IKSolver.Point[] GetPoints()
// RVA 0x2EB93A0-0x2EB9444
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__GetPoints(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x20
  unsigned __int64 v5; // x9
  __int64 v7; // x0
  __int64 v8; // [xsp+8h] [xbp+8h]

  if ( (byte_6E343DF[298] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_Point___TypeInfo);
    byte_6E343DF[298] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_RootMotion_FinalIK_IKSolver_Point___TypeInfo, 0);
  v3 = *(_QWORD *)(a1 + 96);
  v8 = v2;
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(unsigned int *)(v3 + 24);
      if ( (__int64)v4 >= (int)v5 )
        break;
      if ( v4 >= v5 )
      {
        v7 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverFABRIKRoot__AddPointsToArray(v7);
      }
      v2 = RootMotion_FinalIK_IKSolverFABRIKRoot__AddPointsToArray(v2);
      v3 = *(_QWORD *)(a1 + 96);
      ++v4;
      if ( v3 == 0 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v8;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: private void AddPointsToArray(ref IKSolver.Point[] array, FABRIKChain chain)
// RVA 0x2EB9444-0x2EB9590
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__AddPointsToArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 result; // x0
  _DWORD *v10; // x23
  unsigned int v11; // w22
  int v12; // w24
  __int64 v13; // x25
  __int64 i; // x26
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E343DF[299] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_IKSolver_Point___);
    byte_6E343DF[299] = 1;
  }
  if ( a3 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = *(_QWORD *)(a3 + 16);
  if ( v5 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v6 = *(_QWORD *)(v5 + 64);
  if ( v6 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 408LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 416LL));
  if ( *(_QWORD *)a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = v7;
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
             a2,
             (unsigned int)(*(_DWORD *)(v7 + 24) + *(_DWORD *)(*(_QWORD *)a2 + 24LL)),
             M_Method_System_Array_Resize_IKSolver_Point___);
  v10 = *(_DWORD **)a2;
  if ( *(_QWORD *)a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v11 = 0;
  v12 = v10[6] - *(_DWORD *)(v8 + 24);
  v13 = v12;
  for ( i = 8LL * v12 + 32; ; i += 8 )
  {
    v15 = *((_QWORD *)v10 + 3);
    if ( v13 >= (int)v15 )
      break;
    if ( v11 >= *(_DWORD *)(v8 + 24) )
      goto LABEL_19;
    v16 = v8 + 8LL * (int)v11;
    v17 = *(_QWORD *)(v16 + 32);
    if ( v17 != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                 *(_QWORD *)(v16 + 32),
                 *(_QWORD *)(*(_QWORD *)v10 + 64LL));
      if ( result == 0 )
        goto LABEL_20;
      v15 = *((_QWORD *)v10 + 3);
    }
    if ( v12 + v11 >= (unsigned int)v15 )
    {
LABEL_19:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_20:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
      return RootMotion_FinalIK_IKSolverFABRIKRoot__GetPoint(v19);
    }
    *(_QWORD *)&v10[2 * v13 + 8] = v17;
    result = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)((char *)v10 + i, v17);
    v10 = *(_DWORD **)a2;
    ++v11;
    ++v13;
    if ( *(_QWORD *)a2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public override IKSolver.Point GetPoint(Transform transform)
// RVA 0x2EB9590-0x2EB9614
__int64 __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot__GetPoint(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v2 + 24);
      if ( (int)v5 >= v6 )
        break;
      if ( (unsigned int)v5 >= v6 )
      {
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_IKSolverFABRIKRoot___ctor(v11, v12);
      }
      v7 = *(_QWORD *)(v2 + 8 * v5 + 32);
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)(v7 + 16);
        if ( v8 != 0 )
        {
          v9 = *(_QWORD *)(v8 + 64);
          if ( v9 != 0 )
          {
            result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 424LL))(
                       v9,
                       a2,
                       *(_QWORD *)(*(_QWORD *)v9 + 432LL));
            if ( result != 0 )
              return result;
            v2 = *(_QWORD *)(a1 + 96);
            ++v5;
            if ( v2 != 0 )
              continue;
          }
        }
      }
      goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    ((void (*)(void))unk_2D83BE0)();
  }
  return 0;
}


// ===== RootMotion.FinalIK.IKSolverFABRIKRoot :: public void .ctor()
// RVA 0x2EB9614-0x2EB9690
void __fastcall RootMotion_FinalIK_IKSolverFABRIKRoot___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[300] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FABRIKChain___TypeInfo);
    byte_6E343DF[300] = 1;
  }
  v2 = M_RootMotion_FinalIK_FABRIKChain___TypeInfo;
  *(_DWORD *)(a1 + 88) = 4;
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_DWORD *)(a1 + 32) = 1065353216;
  *(_BYTE *)(a1 + 72) = 1;
  JUMPOUT(0x5238978);
}


