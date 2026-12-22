// ===== Photon.Pun.NestedComponentUtilities :: public static T EnsureRootComponentExists<T, NestedT>(Transform transform)   [NestedComponentUtilities.EnsureRootComponentExists<object, object>]
// RVA 0x3560CF0-0x3560E0C
__int64 __fastcall Photon_Pun_NestedComponentUtilities__EnsureRootComponentExists_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 ParentComponent_object; // x20
  __int64 v5; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ParentComponent_object = Photon_Pun_NestedComponentUtilities__GetParentComponent_object_(a1, **(_QWORD **)(a2 + 56));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v5 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ParentComponent_object, 0) & 1) == 0 )
    return v5;
  if ( ParentComponent_object != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           ParentComponent_object,
           *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
      return v5;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(ParentComponent_object, 0);
    if ( v7 != 0 )
      return UnityEngine_GameObject__AddComponent_object_(v7, *(_QWORD *)(*(_QWORD *)(a2 + 56) + 32LL));
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_NestedComponentUtilities__GetNestedComponentInChildren_object__object_(v8);
}


// ===== Photon.Pun.NestedComponentUtilities :: public static T GetNestedComponentInChildren<T, NestedT>(Transform t, bool includeInactive)   [NestedComponentUtilities.GetNestedComponentInChildren<object, object>]
// RVA 0x3560E0C-0x3561038
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentInChildren_object__object_(
        __int64 a1,
        char a2,
        __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x21
  int v14; // w0
  int v15; // w22
  unsigned int v16; // w23
  __int64 v17; // x0
  __int64 v18; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__get_Count__);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  if ( a1 == 0 )
    goto LABEL_36;
  result = UnityEngine_Component__GetComponent_object_(a1, **(_QWORD **)(a3 + 56));
  if ( result == 0 )
  {
    v7 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v7 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v8 = **(_QWORD **)(v7 + 184);
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Clear)(
        v8,
        M_Method_System_Collections_Generic_Queue_Transform__Clear__);
      v9 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
      if ( v9 != 0 )
      {
        System_Collections_Generic_Queue_object___Enqueue(
          v9,
          a1,
          M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
        do
        {
LABEL_12:
          v10 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v10 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          }
          v11 = **(_QWORD **)(v10 + 184);
          if ( v11 == 0 )
            goto LABEL_36;
          if ( *(int *)(v11 + 32) <= 0 )
            return 0;
          if ( *(_DWORD *)(v10 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v11 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
            if ( v11 == 0 )
              goto LABEL_36;
          }
          v12 = System_Collections_Generic_Queue_object___Dequeue(
                  v11,
                  M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
          if ( v12 == 0 )
            goto LABEL_36;
          v13 = v12;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v12, 0);
        }
        while ( v14 < 1 );
        v15 = v14;
        v16 = 0;
        while ( 1 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v13, v16, 0);
          v18 = v17;
          if ( (a2 & 1) != 0 )
          {
            if ( v17 == 0 )
              break;
          }
          else
          {
            if ( v17 == 0 )
              break;
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
            if ( v19 == 0 )
              break;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v19, 0) & 1) == 0 )
              goto LABEL_33;
          }
          if ( UnityEngine_Component__GetComponent_object_(v18, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL)) == 0 )
          {
            result = UnityEngine_Component__GetComponent_object_(v18, **(_QWORD **)(a3 + 56));
            if ( result != 0 )
              return result;
            v20 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v20 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            }
            v21 = **(_QWORD **)(v20 + 184);
            if ( v21 == 0 )
              break;
            System_Collections_Generic_Queue_object___Enqueue(
              v21,
              v18,
              M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
          }
LABEL_33:
          if ( v15 == ++v16 )
            goto LABEL_12;
        }
      }
    }
LABEL_36:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_NestedComponentUtilities__GetNestedComponentInParent_object__object_(v22);
  }
  return result;
}


// ===== Photon.Pun.NestedComponentUtilities :: public static T GetNestedComponentInParent<T, NestedT>(Transform t)   [NestedComponentUtilities.GetNestedComponentInParent<object, object>]
// RVA 0x3561038-0x35610B0
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentInParent_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 Component_object; // x21
  __int64 v6; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  while ( a1 != 0 )
  {
    Component_object = UnityEngine_Component__GetComponent_object_(a1, *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL));
    if ( Component_object == 0
      && UnityEngine_Component__GetComponent_object_(a1, *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL)) == 0 )
    {
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
      if ( a1 != 0 )
        continue;
    }
    return Component_object;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_NestedComponentUtilities__GetNestedComponentInParents_object__object_(v6);
}


// ===== Photon.Pun.NestedComponentUtilities :: public static T GetNestedComponentInParents<T, NestedT>(Transform t)   [NestedComponentUtilities.GetNestedComponentInParents<object, object>]
// RVA 0x35610B0-0x3561154
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentInParents_object__object_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  if ( a1 != 0 )
  {
    result = UnityEngine_Component__GetComponent_object_(a1, **(_QWORD **)(a2 + 56));
    if ( result == 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
      if ( result != 0 )
      {
        v5 = result;
        do
        {
          result = UnityEngine_Component__GetComponent_object_(v5, **(_QWORD **)(a2 + 56));
          if ( result != 0 )
            break;
          if ( UnityEngine_Component__GetComponent_object_(v5, *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL)) != 0 )
            return 0;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v5, 0);
          v5 = result;
        }
        while ( result != 0 );
      }
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object_(v6);
  }
  return result;
}


// ===== Photon.Pun.NestedComponentUtilities :: public static List<T> GetNestedComponentsInChildren<T, NestedT>(Transform t, List<T> list, bool includeInactive = True)   [NestedComponentUtilities.GetNestedComponentsInChildren<object, object>]
// RVA 0x3561154-0x35615EC
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object_(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 *v4; // x8
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v11; // x8
  __int64 v12; // x0
  char v13; // w8
  __int64 v14; // x0
  int v15; // w9
  __int64 v16; // x0
  __int64 Item; // x23
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  int v25; // w0
  int v26; // w24
  unsigned int v27; // w25
  __int64 v28; // x0
  __int64 v29; // x26
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x22
  int v36; // w0
  int v37; // w24
  unsigned int v38; // w25
  __int64 v39; // x0
  __int64 v40; // x26
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v46; // x0

  v4 = *(__int64 **)(a4 + 56);
  if ( v4 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__get_Count__);
    v4 = *(__int64 **)(a4 + 56);
    if ( v4 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
      v4 = *(__int64 **)(a4 + 56);
    }
  }
  v9 = *v4;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9, 0);
  v11 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    v11 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
  if ( v12 == 0 )
    goto LABEL_72;
  v13 = System_Collections_Generic_Dictionary_object__object___ContainsKey(
          v12,
          v10,
          M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
  v14 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  v15 = *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL);
  if ( (v13 & 1) != 0 )
  {
    if ( v15 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
    if ( v16 == 0 )
      goto LABEL_72;
    Item = System_Collections_Generic_Dictionary_object__object___get_Item(
             v16,
             v10,
             M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    v18 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL));
    if ( Item != 0 )
    {
      v19 = *(unsigned __int8 *)(v18 + 304);
      if ( *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) >= (unsigned int)v19 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v19 - 8) != v18 )
          Item = 0;
      }
      else
      {
        Item = 0;
      }
    }
  }
  else
  {
    if ( v15 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v20 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    v21 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
    if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL));
    Item = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      Item,
      *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL));
    if ( v21 == 0 )
      goto LABEL_72;
    System_Collections_Generic_Dictionary_object__object___Add(
      v21,
      v10,
      Item,
      M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
  }
  v22 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v23 = **(_QWORD **)(v22 + 184);
  if ( v23 != 0 )
  {
    System_Collections_Generic_Queue_object___Clear(v23, M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    if ( a2 == 0 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
      if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
        v24 = ((__int64 (*)(void))unk_2DBCA18)();
      a2 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        a2,
        *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL));
    }
    if ( a1 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponents_object_)(
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a4 + 56) + 24LL));
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(a1, 0);
      if ( v25 < 1 )
        goto LABEL_67;
      v26 = v25;
      v27 = 0;
      while ( 1 )
      {
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(a1, v27, 0);
        v29 = v28;
        if ( (a3 & 1) != 0 )
          break;
        if ( v28 == 0 )
          goto LABEL_72;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v28, 0);
        if ( v30 == 0 )
          goto LABEL_72;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v30, 0) & 1) != 0 )
          goto LABEL_42;
LABEL_47:
        if ( v26 == ++v27 )
        {
          do
          {
LABEL_67:
            v44 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v44 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            }
            v33 = **(_QWORD **)(v44 + 184);
            if ( v33 == 0 )
              goto LABEL_72;
            if ( *(int *)(v33 + 32) <= 0 )
              return a2;
            if ( *(_DWORD *)(v44 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v33 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
              if ( v33 == 0 )
                goto LABEL_72;
            }
            v34 = System_Collections_Generic_Queue_object___Dequeue(
                    v33,
                    M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
            if ( v34 == 0 )
              goto LABEL_72;
            v35 = v34;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponents_object_)(
              v34,
              Item,
              *(_QWORD *)(*(_QWORD *)(a4 + 56) + 24LL));
            if ( a2 == 0 )
              goto LABEL_72;
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
              a2,
              Item,
              *(_QWORD *)(*(_QWORD *)(a4 + 56) + 48LL));
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v35, 0);
          }
          while ( v36 < 1 );
          v37 = v36;
          v38 = 0;
          while ( 2 )
          {
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v35, v38, 0);
            v40 = v39;
            if ( (a3 & 1) != 0 )
            {
              if ( v39 == 0 )
                goto LABEL_72;
LABEL_61:
              if ( UnityEngine_Component__GetComponent_object_(v40, *(_QWORD *)(*(_QWORD *)(a4 + 56) + 32LL)) == 0 )
              {
                v42 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v42 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                }
                v43 = **(_QWORD **)(v42 + 184);
                if ( v43 == 0 )
                  goto LABEL_72;
                System_Collections_Generic_Queue_object___Enqueue(
                  v43,
                  v40,
                  M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
              }
            }
            else
            {
              if ( v39 == 0 )
                goto LABEL_72;
              v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v39, 0);
              if ( v41 == 0 )
                goto LABEL_72;
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v41, 0) & 1) != 0 )
                goto LABEL_61;
            }
            if ( v37 == ++v38 )
              goto LABEL_67;
            continue;
          }
        }
      }
      if ( v28 == 0 )
        goto LABEL_72;
LABEL_42:
      if ( UnityEngine_Component__GetComponent_object_(v29, *(_QWORD *)(*(_QWORD *)(a4 + 56) + 32LL)) == 0 )
      {
        v31 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        }
        v32 = **(_QWORD **)(v31 + 184);
        if ( v32 == 0 )
          goto LABEL_72;
        System_Collections_Generic_Queue_object___Enqueue(
          v32,
          v29,
          M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
      }
      goto LABEL_47;
    }
  }
LABEL_72:
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object__object_(v46);
}


// ===== Photon.Pun.NestedComponentUtilities :: public static void GetNestedComponentsInChildren<T, SearchT, NestedT>(Transform t, bool includeInactive, List<T> list)   [NestedComponentUtilities.GetNestedComponentsInChildren<object, object, object>]
// RVA 0x35615EC-0x3561B9C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object__object__object_(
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
        __int128 *a11,
        __int64 *a12,
        __int128 a13,
        __int64 *a14,
        __int64 a15)
{
  __int64 v15; // x23
  __int64 v16; // x8
  int v21; // w2
  int v22; // w8
  __int64 v23; // x0
  __int64 result; // x0
  __int64 v25; // x23
  __int64 v26; // x8
  __int64 v27; // x0
  char v28; // w8
  __int64 v29; // x0
  int v30; // w9
  __int64 v31; // x0
  __int64 Item; // x0
  __int64 v33; // x8
  __int64 v34; // x21
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x8
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  int v46; // w2
  __int64 v47; // x22
  int v48; // w8
  __int128 v49; // q0
  __int64 *v50; // x8
  __int64 *v51; // x23
  __int64 v52; // x1
  __int64 v53; // x1
  __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x10
  __int64 v57; // x0
  int v58; // w0
  unsigned int v59; // w24
  __int64 v60; // x0
  __int64 v61; // x25
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x23
  __int64 v67; // x0

  v16 = *(_QWORD *)(a4 + 56);
  a15 = a4;
  if ( v16 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__get_Count__);
    if ( *(_QWORD *)(a4 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  }
  a13 = 0u;
  a14 = nullptr;
  if ( a3 == 0 )
    goto LABEL_74;
  v21 = *(_DWORD *)(a3 + 24);
  v22 = *(_DWORD *)(a3 + 28) + 1;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)(a3 + 28) = v22;
  if ( v21 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(a3 + 16), 0);
  if ( (a2 & 1) == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_74;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v23 == 0 )
      goto LABEL_74;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v23, 0);
    if ( (result & 1) == 0 )
      return result;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v25, 0);
  v26 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    v26 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL);
  if ( v27 == 0 )
    goto LABEL_74;
  v28 = System_Collections_Generic_Dictionary_object__object___ContainsKey(
          v27,
          v15,
          M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
  v29 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  v30 = *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL);
  if ( (v28 & 1) != 0 )
  {
    if ( v30 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v31 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL);
    if ( v31 == 0 )
      goto LABEL_74;
    Item = System_Collections_Generic_Dictionary_object__object___get_Item(
             v31,
             v15,
             M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    v33 = *(_QWORD *)(a4 + 56);
    v34 = Item;
    v35 = *(_QWORD *)(v33 + 24);
    if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
      v35 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v35);
    if ( v34 != 0 )
    {
      v36 = *(unsigned __int8 *)(v35 + 304);
      if ( *(unsigned __int8 *)(*(_QWORD *)v34 + 304LL) >= (unsigned int)v36 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v34 + 200LL) + 8 * v36 - 8) != v35 )
          v34 = 0;
      }
      else
      {
        v34 = 0;
      }
    }
  }
  else
  {
    if ( v30 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v37 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 24LL);
    v38 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL);
    if ( (*(_WORD *)(v37 + 309) & 1) == 0 )
      v37 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 24LL));
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
    v40 = *(_QWORD *)(a4 + 56);
    v34 = v39;
    System_Collections_Generic_List_object____ctor(v39, *(_QWORD *)(v40 + 32));
    if ( v38 == 0 )
      goto LABEL_74;
    System_Collections_Generic_Dictionary_object__object___Add(
      v38,
      v15,
      v34,
      M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
  }
  v41 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v41 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v42 = **(_QWORD **)(v41 + 184);
  if ( v42 != 0 )
  {
    System_Collections_Generic_Queue_object___Clear(v42, M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    v43 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
    if ( v43 != 0 )
    {
      System_Collections_Generic_Queue_object___Enqueue(
        v43,
        a1,
        M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
      do
      {
LABEL_38:
        result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        }
        v44 = **(_QWORD **)(result + 184);
        if ( v44 == 0 )
          goto LABEL_74;
        if ( *(int *)(v44 + 32) <= 0 )
          return result;
        if ( *(_DWORD *)(result + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v44 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
          if ( v44 == 0 )
            goto LABEL_74;
        }
        v45 = System_Collections_Generic_Queue_object___Dequeue(
                v44,
                M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
        if ( v34 == 0 )
          goto LABEL_74;
        v46 = *(_DWORD *)(v34 + 24);
        v47 = v45;
        v48 = *(_DWORD *)(v34 + 28) + 1;
        *(_DWORD *)(v34 + 24) = 0;
        *(_DWORD *)(v34 + 28) = v48;
        if ( v46 >= 1 )
          ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v34 + 16), 0);
        if ( v47 == 0 )
          goto LABEL_74;
        UnityEngine_Component__GetComponents_object_(v47, v34, *(_QWORD *)(*(_QWORD *)(a15 + 56) + 48LL));
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v34,
          *(_QWORD *)(*(_QWORD *)(a15 + 56) + 56LL));
        v49 = *(_OWORD *)&a10;
        v50 = a12;
        a10 = 0;
        a11 = &a13;
        a12 = &a15;
        a13 = v49;
        a14 = v50;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   *(_QWORD *)(*(_QWORD *)(a15 + 56) + 112LL))
               & 1) != 0 )
        {
          v51 = a14;
          v52 = *(_QWORD *)(*(_QWORD *)(a15 + 56) + 96LL);
          if ( (*(_WORD *)(v52 + 309) & 1) == 0 )
            v52 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a15 + 56) + 96LL));
          v53 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D83AB8)(v51, v52);
          if ( v53 != 0 )
          {
            v54 = *(_QWORD *)(a3 + 16);
            v55 = *(_QWORD *)(*(_QWORD *)(a15 + 56) + 104LL);
            ++*(_DWORD *)(a3 + 28);
            if ( v54 == 0 )
            {
              v65 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_75:
              v66 = v65;
              ((void (__fastcall *)(__int64 *))unk_29742C8)(&a10);
              v67 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
              ((void (__fastcall *)(__int64))unk_296A100)(v67);
              JUMPOUT(0x3561B9C);
            }
            v56 = *(int *)(a3 + 24);
            if ( (unsigned int)v56 >= *(_DWORD *)(v54 + 24) )
            {
              System_Collections_Generic_List_object___AddWithResize(
                a3,
                v53,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 32) + 192LL) + 112LL));
            }
            else
            {
              v57 = v54 + 8 * v56;
              *(_DWORD *)(a3 + 24) = v56 + 1;
              *(_QWORD *)(v57 + 32) = v53;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v57 + 32);
            }
          }
        }
        v15 = 0;
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          *(_QWORD *)(*(_QWORD *)(a15 + 56) + 120LL));
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v47, 0);
      }
      while ( v58 < 1 );
      v15 = (unsigned int)v58;
      v59 = 0;
      while ( 1 )
      {
        v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v47, v59, 0);
        v61 = v60;
        if ( (a2 & 1) != 0 )
        {
          if ( v60 == 0 )
            break;
        }
        else
        {
          if ( v60 == 0 )
            break;
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v60, 0);
          if ( v62 == 0 )
            break;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v62, 0) & 1) == 0 )
            goto LABEL_70;
        }
        if ( UnityEngine_Component__GetComponent_object_(v61, *(_QWORD *)(*(_QWORD *)(a15 + 56) + 128LL)) == 0 )
        {
          v63 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v63 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          }
          v64 = **(_QWORD **)(v63 + 184);
          if ( v64 == 0 )
            break;
          System_Collections_Generic_Queue_object___Enqueue(
            v64,
            v61,
            M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
        }
LABEL_70:
        if ( (_DWORD)v15 == ++v59 )
          goto LABEL_38;
      }
    }
  }
LABEL_74:
  ((void (*)(void))unk_2D83BE0)();
  v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v15);
  goto LABEL_75;
}


// ===== Photon.Pun.NestedComponentUtilities :: public static List<T> GetNestedComponentsInChildren<T>(Transform t, List<T> list, bool includeInactive = True, Type[] stopOn)   [NestedComponentUtilities.GetNestedComponentsInChildren<object>]
// RVA 0x3562214-0x3562704
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentsInChildren_object_(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v5; // x8
  __int64 v11; // x24
  __int64 v12; // x25
  __int64 v13; // x8
  __int64 v14; // x24
  __int64 v15; // x0
  char v16; // w8
  __int64 v17; // x0
  int v18; // w9
  __int64 v19; // x0
  __int64 Item; // x24
  __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x27
  __int64 v24; // x8
  __int64 v25; // x26
  __int64 v26; // x0
  __int64 v27; // x0
  int v28; // w0
  int v29; // w25
  unsigned int v30; // w26
  __int64 v31; // x0
  __int64 v32; // x27
  __int64 v33; // x0
  unsigned __int64 v34; // x23
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x23
  int v42; // w0
  int v43; // w25
  unsigned int v44; // w26
  __int64 v45; // x27
  __int64 v46; // x0
  unsigned __int64 v47; // x19
  __int64 v48; // x24
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v52; // x0
  __int64 v53; // [xsp+8h] [xbp+8h]
  __int64 v54; // [xsp+10h] [xbp+10h]

  v5 = *(__int64 **)(a5 + 56);
  if ( v5 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform__get_Count__);
    v5 = *(__int64 **)(a5 + 56);
    if ( v5 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a5);
      v5 = *(__int64 **)(a5 + 56);
    }
  }
  v11 = *v5;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
  v13 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    v13 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v14 = a1;
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
  if ( v15 == 0 )
    goto LABEL_78;
  v16 = System_Collections_Generic_Dictionary_object__object___ContainsKey(
          v15,
          v12,
          M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
  v17 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  v18 = *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL);
  if ( (v16 & 1) != 0 )
  {
    if ( v18 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
    if ( v19 == 0 )
      goto LABEL_78;
    Item = System_Collections_Generic_Dictionary_object__object___get_Item(
             v19,
             v12,
             M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    v21 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
    if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL));
    if ( Item != 0
      && (v22 = *(unsigned __int8 *)(v21 + 304), *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) >= (unsigned int)v22) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v22 - 8) == v21 )
        v23 = Item;
      else
        v23 = 0;
    }
    else
    {
      v23 = 0;
    }
    v14 = a1;
  }
  else
  {
    if ( v18 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v24 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL);
    v25 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
    if ( (*(_WORD *)(v24 + 309) & 1) == 0 )
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 8LL));
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v24);
    System_Collections_Generic_List_object____ctor(v23, *(_QWORD *)(*(_QWORD *)(a5 + 56) + 16LL));
    if ( v25 == 0 )
      goto LABEL_78;
    System_Collections_Generic_Dictionary_object__object___Add(
      v25,
      v12,
      v23,
      M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
  }
  v26 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
  }
  v27 = **(_QWORD **)(v26 + 184);
  if ( v27 == 0
    || (v53 = v23,
        System_Collections_Generic_Queue_object___Clear(
          v27,
          M_Method_System_Collections_Generic_Queue_Transform__Clear__),
        v14 == 0) )
  {
LABEL_78:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_79;
  }
  v54 = a5;
  UnityEngine_Component__GetComponents_object_(v14, a2, *(_QWORD *)(*(_QWORD *)(a5 + 56) + 24LL));
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v14, 0);
  if ( v28 >= 1 )
  {
    v29 = v28;
    v30 = 0;
    while ( 1 )
    {
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v14, v30, 0);
      v32 = v31;
      if ( (a3 & 1) != 0 )
        goto LABEL_38;
      if ( v31 == 0 )
        goto LABEL_78;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
      if ( v33 == 0 )
        goto LABEL_78;
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v33, 0);
      if ( (v31 & 1) != 0 )
      {
LABEL_38:
        if ( a4 == 0 )
          goto LABEL_78;
        if ( (int)*(_QWORD *)(a4 + 24) >= 1 )
        {
          v34 = 0;
          v35 = (unsigned int)*(_QWORD *)(a4 + 24);
          do
          {
            if ( v34 >= *(unsigned int *)(a4 + 24) )
              goto LABEL_79;
            if ( v32 == 0 )
              goto LABEL_78;
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponent)(
                    v32,
                    *(_QWORD *)(a4 + 32 + 8 * v34),
                    0);
            if ( v31 != 0 )
              goto LABEL_49;
          }
          while ( v35 != ++v34 );
        }
        v36 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v36 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
        }
        v37 = **(_QWORD **)(v36 + 184);
        if ( v37 == 0 )
          goto LABEL_78;
        System_Collections_Generic_Queue_object___Enqueue(
          v37,
          v32,
          M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
      }
LABEL_49:
      if ( ++v30 == v29 )
        goto LABEL_50;
    }
  }
  do
  {
LABEL_50:
    v38 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v38 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v39 = **(_QWORD **)(v38 + 184);
    if ( v39 == 0 )
      goto LABEL_78;
    if ( *(int *)(v39 + 32) <= 0 )
      return a2;
    if ( *(_DWORD *)(v38 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v39 = **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
      if ( v39 == 0 )
        goto LABEL_78;
    }
    v40 = System_Collections_Generic_Queue_object___Dequeue(
            v39,
            M_Method_System_Collections_Generic_Queue_Transform__Dequeue__);
    if ( v40 == 0 )
      goto LABEL_78;
    v41 = v40;
    UnityEngine_Component__GetComponents_object_(v40, v53, *(_QWORD *)(*(_QWORD *)(v54 + 56) + 24LL));
    if ( a2 == 0 )
      goto LABEL_78;
    System_Collections_Generic_List_object___AddRange(a2, v53, *(_QWORD *)(*(_QWORD *)(v54 + 56) + 32LL));
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v41, 0);
  }
  while ( v42 < 1 );
  v43 = v42;
  v44 = 0;
  while ( 1 )
  {
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v41, v44, 0);
    v45 = v31;
    if ( (a3 & 1) == 0 )
    {
      if ( v31 == 0 )
        goto LABEL_78;
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
      if ( v46 == 0 )
        goto LABEL_78;
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v46, 0);
      if ( (v31 & 1) == 0 )
        goto LABEL_75;
    }
    if ( a4 == 0 )
      goto LABEL_78;
    if ( (int)*(_QWORD *)(a4 + 24) >= 1 )
      break;
LABEL_71:
    v49 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v49 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
    }
    v50 = **(_QWORD **)(v49 + 184);
    if ( v50 == 0 )
      goto LABEL_78;
    System_Collections_Generic_Queue_object___Enqueue(
      v50,
      v45,
      M_Method_System_Collections_Generic_Queue_Transform__Enqueue__);
LABEL_75:
    if ( ++v44 == v43 )
      goto LABEL_50;
  }
  v47 = 0;
  v48 = (unsigned int)*(_QWORD *)(a4 + 24);
  while ( v47 < *(unsigned int *)(a4 + 24) )
  {
    if ( v45 == 0 )
      goto LABEL_78;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponent)(
            v45,
            *(_QWORD *)(a4 + 32 + 8 * v47),
            0);
    if ( v31 != 0 )
      goto LABEL_75;
    if ( v48 == ++v47 )
      goto LABEL_71;
  }
LABEL_79:
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
  return Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object_(v52);
}


// ===== Photon.Pun.NestedComponentUtilities :: public static void GetNestedComponentsInParents<T>(Transform t, List<T> list)   [NestedComponentUtilities.GetNestedComponentsInParents<object>]
// RVA 0x3562704-0x3562858
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v6; // w2
  int v7; // w8
  __int64 Component_object; // x22
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x0

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  if ( a2 != 0 )
  {
    v6 = *(_DWORD *)(a2 + 24);
    v7 = *(_DWORD *)(a2 + 28) + 1;
    *(_DWORD *)(a2 + 24) = 0;
    *(_DWORD *)(a2 + 28) = v7;
    if ( v6 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(a2 + 16), 0);
    while ( 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
      if ( (result & 1) == 0 )
        break;
      if ( a1 == 0 )
        goto LABEL_20;
      Component_object = UnityEngine_Component__GetComponent_object_(a1, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Component_object, 0) & 1) != 0 )
      {
        v9 = *(_QWORD *)(a2 + 16);
        v10 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 32LL);
        ++*(_DWORD *)(a2 + 28);
        if ( v9 == 0 )
          goto LABEL_20;
        v11 = *(int *)(a2 + 24);
        if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
        {
          System_Collections_Generic_List_object___AddWithResize(
            a2,
            Component_object,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
        }
        else
        {
          v12 = v9 + 8 * v11;
          *(_DWORD *)(a2 + 24) = v11 + 1;
          *(_QWORD *)(v12 + 32) = Component_object;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, Component_object);
        }
      }
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    }
  }
  else
  {
LABEL_20:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object__object_(v14);
  }
  return result;
}


// ===== Photon.Pun.NestedComponentUtilities :: public static void GetNestedComponentsInParents<T, NestedT>(Transform t, List<T> list)   [NestedComponentUtilities.GetNestedComponentsInParents<object, object>]
// RVA 0x3562858-0x3562BE4
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetNestedComponentsInParents_object__object_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 Item; // x21
  __int64 v21; // x8
  __int64 v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_Transform__Pop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_Transform__Push__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_Transform__get_Count__);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  if ( a1 == 0 )
  {
LABEL_52:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_NestedComponentUtilities__GetParentComponent_object_(v28, v29);
  }
  UnityEngine_Component__GetComponents_object_(a1, a2, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
  result = UnityEngine_Component__GetComponent_object_(a1, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL));
  if ( result == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( result != 0 )
    {
      v7 = result;
      v8 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v8 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 16LL);
      if ( v9 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object___Clear)(
          v9,
          M_Method_System_Collections_Generic_Stack_Transform__Clear__);
        while ( 1 )
        {
          v10 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v10 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          }
          v11 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 16LL);
          if ( v11 == 0 )
            break;
          System_Collections_Generic_Stack_object___Push(
            v11,
            v7,
            M_Method_System_Collections_Generic_Stack_Transform__Push__);
          if ( UnityEngine_Component__GetComponent_object_(v7, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 16LL)) == 0 )
          {
            v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v7, 0);
            if ( v7 != 0 )
              continue;
          }
          result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
          }
          v12 = *(_QWORD *)(*(_QWORD *)(result + 184) + 16LL);
          if ( v12 != 0 )
          {
            if ( *(_DWORD *)(v12 + 24) == 0 )
              return result;
            v13 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 32LL);
            if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
            v15 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            v16 = v14;
            if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
            {
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
              v15 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
            }
            v17 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
            if ( v17 != 0 )
            {
              if ( (System_Collections_Generic_Dictionary_object__object___ContainsKey(
                      v17,
                      v16,
                      M_Method_System_Collections_Generic_Dictionary_Type__ICollection__ContainsKey__)
                  & 1) != 0 )
              {
                v18 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v18 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                }
                v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
                if ( v19 != 0 )
                {
                  Item = System_Collections_Generic_Dictionary_object__object___get_Item(
                           v19,
                           v16,
                           M_Method_System_Collections_Generic_Dictionary_Type__ICollection__get_Item__);
                  v21 = **(_QWORD **)(a3 + 56);
                  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
                    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(a3 + 56));
                  if ( Item != 0 )
                  {
                    v22 = *(unsigned __int8 *)(v21 + 304);
                    if ( *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) >= (unsigned int)v22 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v22 - 8) != v21 )
                        Item = 0;
                    }
                    else
                    {
                      Item = 0;
                    }
                  }
                  while ( 1 )
                  {
LABEL_43:
                    result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      result = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                    }
                    v26 = *(_QWORD *)(*(_QWORD *)(result + 184) + 16LL);
                    if ( v26 == 0 )
                      break;
                    if ( *(int *)(v26 + 24) <= 0 )
                      return result;
                    if ( *(_DWORD *)(result + 228) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v26 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL) + 16LL);
                      if ( v26 == 0 )
                        break;
                    }
                    v27 = System_Collections_Generic_Stack_object___Pop(
                            v26,
                            M_Method_System_Collections_Generic_Stack_Transform__Pop__);
                    if ( v27 == 0 )
                      break;
                    UnityEngine_Component__GetComponents_object_(v27, Item, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8LL));
                    if ( a2 == 0 )
                      break;
                    System_Collections_Generic_List_object___AddRange(
                      a2,
                      Item,
                      *(_QWORD *)(*(_QWORD *)(a3 + 56) + 48LL));
                  }
                }
              }
              else
              {
                v23 = **(_QWORD **)(a3 + 56);
                if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
                  v23 = ((__int64 (*)(void))unk_2DBCA18)();
                Item = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
                System_Collections_Generic_List_object____ctor(Item, *(_QWORD *)(*(_QWORD *)(a3 + 56) + 40LL));
                v24 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v24 = M_Photon_Pun_NestedComponentUtilities_TypeInfo;
                }
                v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL);
                if ( v25 != 0 )
                {
                  System_Collections_Generic_Dictionary_object__object___Add(
                    v25,
                    v16,
                    Item,
                    M_Method_System_Collections_Generic_Dictionary_Type__ICollection__Add__);
                  goto LABEL_43;
                }
              }
            }
          }
          goto LABEL_52;
        }
      }
      goto LABEL_52;
    }
  }
  return result;
}


// ===== Photon.Pun.NestedComponentUtilities :: public static T GetParentComponent<T>(Transform t)   [NestedComponentUtilities.GetParentComponent<object>]
// RVA 0x3562BE4-0x3562CC8
__int64 __fastcall Photon_Pun_NestedComponentUtilities__GetParentComponent_object_(__int64 a1, __int64 a2)
{
  __int64 Component_object; // x21

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  if ( a1 == 0 )
  {
LABEL_15:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x3562CC8);
  }
  while ( 1 )
  {
    Component_object = UnityEngine_Component__GetComponent_object_(a1, **(_QWORD **)(a2 + 56));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Component_object, 0) & 1) != 0 )
      return Component_object;
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0) & 1) == 0 )
      return 0;
    if ( a1 == 0 )
      goto LABEL_15;
  }
}


