// ===== RootMotion.Hierarchy :: public static bool IsAncestor(Transform transform, Transform ancestor)
// RVA 0x2E8CC08-0x2E8CD38
__int64 __fastcall RootMotion_Hierarchy__IsAncestor(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x22
  __int64 v7; // x0
  __int64 v8; // x1

  while ( 1 )
  {
    if ( (byte_6E343DF[53] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      byte_6E343DF[53] = 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
      return 1;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
      return 1;
    if ( a1 == 0 )
      break;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      return 0;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, a2, 0) & 1) != 0 )
      return 1;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy__GetFirstCommonAncestor(v7, v8);
}


// ===== RootMotion.Hierarchy :: public static Transform GetFirstCommonAncestor(Transform t1, Transform t2)
// RVA 0x2E8CD38-0x2E8CE88
__int64 __fastcall RootMotion_Hierarchy__GetFirstCommonAncestor(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x22
  __int64 v6; // x0
  char IsAncestor; // w22
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  while ( 1 )
  {
    if ( (byte_6E343DF[57] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      byte_6E343DF[57] = 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
      return 0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
      return 0;
    if ( a1 == 0 )
      break;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      return 0;
    if ( a2 == 0 )
      break;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
      return 0;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    IsAncestor = RootMotion_Hierarchy__IsAncestor(a2, v6);
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( (IsAncestor & 1) != 0 )
      return a1;
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy__AddAncestors(v9, v10, v11);
}


// ===== RootMotion.Hierarchy :: public static void AddAncestors(Transform transform, Transform blocker, ref Transform[] array)
// RVA 0x2E8CE88-0x2E8D0D0
__int64 __fastcall RootMotion_Hierarchy__AddAncestors(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x24
  __int64 result; // x0
  __int64 v8; // x24
  __int64 v9; // x0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  float v15; // s0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s8
  float v23; // s9
  float v24; // s10
  float v25; // s0
  float v26; // s1
  float v27; // s2
  _DWORD *v28; // x28
  __int64 v29; // x0
  __int64 v30; // x24
  char *v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  char v35; // w2

  while ( 1 )
  {
    if ( (byte_6E343DF[55] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Transform___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      byte_6E343DF[55] = 1;
    }
    if ( a1 == 0 )
      break;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v8, a2, 0);
    if ( (result & 1) == 0 )
      return result;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( v9 == 0 )
      break;
    v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
    v12 = v11;
    v14 = v13;
    v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    if ( (float)((float)((float)(v14 - v17) * (float)(v14 - v17))
               + (float)((float)((float)(v10 - v15) * (float)(v10 - v15))
                       + (float)((float)(v12 - v16) * (float)(v12 - v16)))) >= 1.0e-10 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
      if ( v18 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
      if ( a2 == 0 )
        break;
      v22 = v19;
      v23 = v20;
      v24 = v21;
      v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
      if ( (float)((float)((float)(v24 - v27) * (float)(v24 - v27))
                 + (float)((float)((float)(v22 - v25) * (float)(v22 - v25))
                         + (float)((float)(v23 - v26) * (float)(v23 - v26)))) >= 1.0e-10 )
      {
        if ( *(_QWORD *)a3 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
          a3,
          (unsigned int)(*(_DWORD *)(*(_QWORD *)a3 + 24LL) + 1),
          M_Method_System_Array_Resize_Transform___);
        v28 = *(_DWORD **)a3;
        if ( *(_QWORD *)a3 == 0 )
          break;
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
        v30 = v29;
        if ( v29 != 0 )
        {
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
          if ( v29 == 0 )
            goto LABEL_25;
        }
        if ( v28[6] == 0 )
          goto LABEL_24;
        v31 = (char *)v28 + ((__int64)(((unsigned __int64)(unsigned int)v28[6] << 32) - 0x100000000LL) >> 29);
        *((_QWORD *)v31 + 4) = v30;
        ((void (__fastcall *)(char *, __int64))unk_2D838E4)(v31 + 32, v30);
      }
    }
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
LABEL_25:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v29);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
  return RootMotion_BipedReferences__AddBoneToSpine(v33, v34, v35);
}


// ===== RootMotion.Hierarchy :: public static bool ContainsChild(Transform transform, Transform child)
// RVA 0x2E8D220-0x2E8D338
__int64 __fastcall RootMotion_Hierarchy__ContainsChild(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  char v5; // w0
  __int64 v6; // x8
  __int64 v7; // x20
  unsigned __int64 v8; // x23
  __int64 v9; // x21
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (byte_6E343DF[54] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[54] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a1, a2, 0);
  if ( (v4 & 1) != 0 )
  {
    v5 = 1;
    return v5 & 1;
  }
  if ( a1 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           a1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    if ( v4 != 0 )
    {
      v6 = *(_QWORD *)(v4 + 24);
      v7 = v4;
      if ( (int)v6 < 1 )
      {
        v5 = 0;
        return v5 & 1;
      }
      v8 = 0;
      while ( v8 < (unsigned int)v6 )
      {
        v9 = *(_QWORD *)(v7 + 32 + 8 * v8);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v9, a2, 0);
        if ( (v5 & 1) == 0 )
        {
          LODWORD(v6) = *(_DWORD *)(v7 + 24);
          if ( (__int64)++v8 < (int)v6 )
            continue;
        }
        return v5 & 1;
      }
      v4 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return RootMotion_BipedReferences__AddBoneToEyes(v11, v12);
}


// ===== RootMotion.Hierarchy :: public static Object ContainsDuplicate(Object[] objects)
// RVA 0x2E8E7E8-0x2E8E8EC
__int64 __fastcall RootMotion_Hierarchy__ContainsDuplicate(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x22
  __int64 v4; // x25
  unsigned __int64 v5; // x26
  __int64 v6; // x20
  __int64 v7; // x21
  char v8; // w0
  __int64 v10; // x0

  if ( (byte_6E343DF[52] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[52] = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( (int)v2 < 1 )
      return 0;
    v3 = 0;
    while ( (int)v2 < 1 )
    {
LABEL_15:
      if ( (__int64)++v3 >= (int)v2 )
        return 0;
    }
    v4 = a1 + 8 * v3;
    v5 = 0;
    while ( 1 )
    {
      if ( v3 != v5 )
      {
        if ( v3 >= (unsigned int)v2 || v5 >= (unsigned int)v2 )
          goto LABEL_19;
        v6 = *(_QWORD *)(v4 + 32);
        v7 = *(_QWORD *)(a1 + 32 + 8 * v5);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, v7, 0);
        LODWORD(v2) = *(_DWORD *)(a1 + 24);
        if ( (v8 & 1) != 0 )
          break;
      }
      if ( (__int64)++v5 >= (int)v2 )
        goto LABEL_15;
    }
    if ( (unsigned int)v3 < (unsigned int)v2 )
      return *(_QWORD *)(v4 + 32);
LABEL_19:
    ((void (*)(void))unk_2D83BE8)();
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy__HierarchyIsValid(v10);
}


// ===== RootMotion.Hierarchy :: public static bool HierarchyIsValid(Transform[] bones)
// RVA 0x2E8E8EC-0x2E8E960
float __fastcall RootMotion_Hierarchy__HierarchyIsValid(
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x8
  __int64 v19; // x19
  __int64 v20; // x21
  float result; // s0
  __int64 v22; // x9
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7

  if ( a1 == 0 )
  {
LABEL_9:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    return RootMotion_BipedReferences__GetVerticalOffset(
             v23,
             v24,
             v25,
             v26,
             v27,
             v28,
             v29,
             v30,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18);
  }
  v18 = *(_QWORD *)(a1 + 24);
  v19 = a1;
  if ( (int)v18 >= 2 )
  {
    v20 = 0;
    while ( v20 + 1 < (unsigned __int64)(unsigned int)v18 )
    {
      if ( (RootMotion_Hierarchy__IsAncestor(*(_QWORD *)(v19 + 8 * v20 + 40), *(_QWORD *)(v19 + 8 * v20 + 32)) & 1) != 0 )
      {
        LODWORD(v18) = *(_DWORD *)(v19 + 24);
        v22 = v20 + 2;
        ++v20;
        if ( v22 < (int)v18 )
          continue;
      }
      return result;
    }
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_9;
  }
  return result;
}


// ===== RootMotion.Hierarchy :: public static Transform GetAncestor(Transform transform, int minChildCount)
// RVA 0x2E8EB04-0x2E8EBF8
__int64 __fastcall RootMotion_Hierarchy__GetAncestor(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x0
  int v6; // w22
  __int64 v8; // x0

  while ( 1 )
  {
    if ( (byte_6E343DF[56] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      byte_6E343DF[56] = 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
      return 0;
    if ( a1 == 0 )
      break;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
      return 0;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( v5 == 0 )
      break;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v5, 0);
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( v6 >= a2 )
      return a1;
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy__GetFirstCommonAncestor_0(v8);
}


// ===== RootMotion.Hierarchy :: public static Transform GetFirstCommonAncestor(Transform[] transforms)
// RVA 0x2E8EBF8-0x2E8ED60
__int64 __fastcall RootMotion_Hierarchy__GetFirstCommonAncestor_0(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x21
  __int64 v4; // x23
  __int64 v5; // x20
  char IsCommonAncestor; // w0
  _QWORD *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E343DF[58] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Transforms_Length_is_0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Transforms_is_null_);
    byte_6E343DF[58] = 1;
  }
  if ( a1 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = &StringLiteral_Transforms_is_null_;
LABEL_22:
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(*v8, 0);
    return 0;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = &StringLiteral_Transforms_Length_is_0_;
    goto LABEL_22;
  }
  if ( (int)v2 < 1 )
  {
LABEL_14:
    if ( (_DWORD)v2 != 0 )
      return RootMotion_Hierarchy__GetFirstCommonAncestorRecursive(*(_QWORD *)(a1 + 32), a1);
  }
  else
  {
    v3 = 0;
    while ( v3 < (unsigned int)v2 )
    {
      v4 = a1 + 8 * v3;
      v5 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
        return 0;
      if ( v3 >= *(unsigned int *)(a1 + 24) )
        break;
      IsCommonAncestor = RootMotion_Hierarchy__IsCommonAncestor(*(_QWORD *)(v4 + 32), a1);
      LODWORD(v2) = *(_DWORD *)(a1 + 24);
      if ( (IsCommonAncestor & 1) != 0 )
      {
        if ( (unsigned int)v3 >= (unsigned int)v2 )
          break;
        return *(_QWORD *)(v4 + 32);
      }
      if ( (__int64)++v3 >= (int)v2 )
        goto LABEL_14;
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE8)();
  return RootMotion_Hierarchy__IsCommonAncestor(v9, v10);
}


// ===== RootMotion.Hierarchy :: public static bool IsCommonAncestor(Transform transform, Transform[] transforms)
// RVA 0x2E8ED60-0x2E8EF7C
__int64 __fastcall RootMotion_Hierarchy__IsCommonAncestor(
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
  __int64 v12; // x0
  __int64 v13; // x8
  bool v14; // w25
  unsigned __int64 v15; // x24
  __int64 v16; // x26
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (byte_6E343DF[60] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Transforms_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Transform_is_null_);
    byte_6E343DF[60] = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (v12 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(StringLiteral_Transform_is_null_, 0);
    return 0;
  }
  if ( a2 != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    v14 = (int)v13 < 1;
    if ( (int)v13 < 1 )
    {
      LODWORD(v15) = 0;
LABEL_25:
      HIDWORD(a10) = v15;
      return v14;
    }
    v15 = 0;
    v16 = a2 + 32;
    while ( 1 )
    {
      if ( v15 >= (unsigned int)v13 )
      {
LABEL_31:
        HIDWORD(a10) = v15;
        v12 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_32;
      }
      v17 = *(_QWORD *)(v16 + 8 * v15);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
        break;
      if ( v15 >= *(unsigned int *)(a2 + 24) )
        goto LABEL_31;
      if ( (RootMotion_Hierarchy__IsAncestor(*(_QWORD *)(v16 + 8 * v15), a1) & 1) == 0 )
      {
        if ( v15 >= *(unsigned int *)(a2 + 24) )
          goto LABEL_31;
        v18 = *(_QWORD *)(v16 + 8 * v15);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v18, a1, 0) & 1) != 0 )
          goto LABEL_25;
      }
      LODWORD(v13) = *(_DWORD *)(a2 + 24);
      v14 = (__int64)++v15 >= (int)v13;
      if ( (__int64)v15 >= (int)v13 )
        goto LABEL_25;
    }
    HIDWORD(a10) = v15;
    v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_Transforms_,
            v19,
            StringLiteral___is_null_,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v20, 0);
    return 0;
  }
LABEL_32:
  HIDWORD(a10) = 0;
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return RootMotion_Hierarchy__GetFirstCommonAncestorRecursive(v22, v23);
}


// ===== RootMotion.Hierarchy :: public static Transform GetFirstCommonAncestorRecursive(Transform transform, Transform[] transforms)
// RVA 0x2E8EF7C-0x2E8F10C
__int64 __fastcall RootMotion_Hierarchy__GetFirstCommonAncestorRecursive(__int64 a1, __int64 a2)
{
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x26
  _QWORD *v11; // x19
  __int64 v13; // x0

  while ( 1 )
  {
    if ( (byte_6E343DF[59] & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Transforms_Length_is_0_);
      ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Transforms_is_null_);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Transform_is_null_);
      byte_6E343DF[59] = 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    {
      v11 = &StringLiteral_Transform_is_null_;
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) != 0 )
      {
LABEL_16:
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(*v11, 0);
        return 0;
      }
LABEL_15:
      ((void (*)(void))unk_2D83AB4)();
      goto LABEL_16;
    }
    if ( a2 == 0 )
    {
      v11 = &StringLiteral_Transforms_is_null_;
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) != 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
    if ( *(_QWORD *)(a2 + 24) == 0 )
    {
      v11 = &StringLiteral_Transforms_Length_is_0_;
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) != 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
    if ( (RootMotion_Hierarchy__IsCommonAncestor(a1, a2, v4, v5, v6, v7, v8, v9) & 1) != 0 )
      return a1;
    if ( a1 == 0 )
      break;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
      return 0;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy___ctor(v13);
}


// ===== RootMotion.Hierarchy :: public void .ctor()
// RVA 0x2E8F10C-0x2E8F114
void RootMotion_Hierarchy___ctor()
{
  JUMPOUT(0x5238978);
}


