// ===== RootMotion.FinalIK.EditorIK :: public IK get_ik()
// RVA 0x2EECEB8-0x2EECEC0
__int64 __fastcall RootMotion_FinalIK_EditorIK__get_ik(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== RootMotion.FinalIK.EditorIK :: private void set_ik(IK value)
// RVA 0x2EECEC0-0x2EECEC8
void __fastcall RootMotion_FinalIK_EditorIK__set_ik(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.EditorIK :: private void OnEnable()
// RVA 0x2EECEC8-0x2EED08C
__int64 __fastcall RootMotion_FinalIK_EditorIK__OnEnable(__int64 a1)
{
  __int64 result; // x0
  _QWORD *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x8
  _QWORD *v8; // x19
  __int64 v9; // t1
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (byte_6E343DF[543] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_IK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EditorIK_needs_to_have_an_IK_component_on_the_same_GameObjec);
    byte_6E343DF[543] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 )
  {
    v3 = (_QWORD *)(a1 + 64);
    v4 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_IK___);
      *(_QWORD *)(a1 + 64) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v5);
    }
    v6 = *v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A99F8);
    }
    v9 = *(_QWORD *)(a1 + 56);
    v8 = (_QWORD *)(a1 + 56);
    v7 = v9;
    if ( v9 != 0 )
    {
      if ( *(_QWORD *)(v7 + 24) != 0 )
        return result;
      if ( *v3 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
        if ( v10 != 0 )
        {
          *v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                  v10,
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
          JUMPOUT(0x2D838E4);
        }
      }
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_EditorIK__OnDisable(v11);
  }
  return result;
}


// ===== RootMotion.FinalIK.EditorIK :: private void OnDisable()
// RVA 0x2EED08C-0x2EED18C
__int64 __fastcall RootMotion_FinalIK_EditorIK__OnDisable(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E343DF[544] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[544] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 48);
      if ( v4 == 0 )
        goto LABEL_20;
      v5 = *(_QWORD *)(v4 + 24);
      if ( v5 == 0 )
        goto LABEL_20;
      if ( *(_DWORD *)(v5 + 24) != 0 )
        RootMotion_FinalIK_EditorIKPose__Restore();
    }
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( v7 != 0 )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 424LL))(
                   v7,
                   *(_QWORD *)(*(_QWORD *)v7 + 432LL));
        if ( result != 0 )
        {
          *(_BYTE *)(result + 16) = 0;
          return result;
        }
      }
LABEL_20:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_EditorIKPose__get_poseStored(v8);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.EditorIK :: private void OnDestroy()
// RVA 0x2EED314-0x2EED474
__int64 __fastcall RootMotion_FinalIK_EditorIK__OnDestroy(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x1
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (byte_6E343DF[545] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[545] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 )
  {
    v3 = a1[8];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = a1 + 7;
      v4 = a1[7];
      if ( v4 != 0 )
      {
        if ( *(_QWORD *)(v4 + 24) == 0 )
        {
          v6 = a1[8];
          if ( v6 == 0 )
            goto LABEL_27;
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v6, 0);
          if ( v7 == 0 )
            goto LABEL_27;
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                 v7,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
          *v5 = v8;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v8);
        }
        v9 = a1[6];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
        {
          v10 = a1[6];
          if ( v10 == 0 )
            goto LABEL_27;
          v11 = *(_QWORD *)(v10 + 24);
          if ( v11 == 0 )
            goto LABEL_27;
          if ( *(_DWORD *)(v11 + 24) != 0 )
          {
            v12 = *v5;
            if ( *v5 == 0 )
              goto LABEL_27;
            if ( *(_QWORD *)(v12 + 24) != 0 )
              RootMotion_FinalIK_EditorIKPose__Restore(v10, v12);
          }
        }
        v13 = a1[8];
        if ( v13 != 0 )
        {
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 424LL))(
                     v13,
                     *(_QWORD *)(*(_QWORD *)v13 + 432LL));
          if ( result != 0 )
          {
            *(_BYTE *)(result + 16) = 0;
            return result;
          }
        }
      }
LABEL_27:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_EditorIK__StoreDefaultPose(v14);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.EditorIK :: public void StoreDefaultPose()
// RVA 0x2EED474-0x2EED4F0
__int64 __fastcall RootMotion_FinalIK_EditorIK__StoreDefaultPose(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19

  if ( (byte_6E343DF[546] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    byte_6E343DF[546] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0
    || (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0)) == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
               v3,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___),
        *(_QWORD *)(a1 + 56) = v4,
        v5 = a1 + 56,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, v4),
        *(_QWORD *)(v5 - 8) == 0) )
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  return RootMotion_FinalIK_EditorIKPose__Store();
}


// ===== RootMotion.FinalIK.EditorIK :: public bool Initiate()
// RVA 0x2EED654-0x2EED86C
__int64 __fastcall RootMotion_FinalIK_EditorIK__Initiate(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  _QWORD *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  _QWORD *v26; // x0

  if ( (byte_6E343DF[547] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_IK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EditorIK_can_not_find_an_IK_component_);
    byte_6E343DF[547] = 1;
  }
  v2 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v3 = a1[6];
  if ( v3 == 0 )
    goto LABEL_31;
  v4 = *(_QWORD *)(v3 + 24);
  if ( v4 == 0 )
    goto LABEL_31;
  if ( *(_DWORD *)(v4 + 24) == 0 )
    return 0;
  v5 = a1[7];
  if ( v5 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(v5 + 24) == 0 )
    return 0;
  v6 = a1 + 8;
  v7 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_IK___);
    a1[8] = v8;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v8);
  }
  v9 = *v6;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral_EditorIK_can_not_find_an_IK_component_,
      v10,
      0);
    return 0;
  }
  v12 = a1[6];
  if ( v12 != 0 )
  {
    RootMotion_FinalIK_EditorIKPose__Restore(v12, a1[7]);
    v13 = a1[8];
    if ( v13 != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 424LL))(
              v13,
              *(_QWORD *)(*(_QWORD *)v13 + 432LL));
      if ( v14 != 0 )
      {
        v15 = v14;
        v16 = *v6;
        *(_BYTE *)(v15 + 16) = 0;
        if ( v16 != 0 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 424LL))(
                  v16,
                  *(_QWORD *)(*(_QWORD *)v16 + 432LL));
          if ( *v6 != 0 )
          {
            v18 = v17;
            v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v6, 0);
            if ( v18 != 0 )
            {
              RootMotion_FinalIK_IKSolver__Initiate(v18, v19, 0, v20, v21, v22, v23, v24);
              if ( *v6 != 0 )
              {
                v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 424LL))(
                        *v6,
                        *(_QWORD *)(*(_QWORD *)*v6 + 432LL));
                if ( v25 != 0 )
                {
                  *(_BYTE *)(v25 + 16) = 1;
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_31:
  v26 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_EditorIK__Update(v26);
}


// ===== RootMotion.FinalIK.EditorIK :: public void Update()
// RVA 0x2EED86C-0x2EEDB58
__int64 __fastcall RootMotion_FinalIK_EditorIK__Update(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (byte_6E343DF[548] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[548] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 )
  {
    v3 = a1[8];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0);
    if ( (result & 1) == 0 )
    {
      v4 = a1[8];
      if ( v4 == 0 )
        goto LABEL_54;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v4, 0);
      if ( (result & 1) != 0 )
      {
        v5 = a1[8];
        if ( v5 == 0 )
          goto LABEL_54;
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(
                   v5,
                   *(_QWORD *)(*(_QWORD *)v5 + 432LL));
        if ( result == 0 )
          goto LABEL_54;
        if ( *(_BYTE *)(result + 16) != 0 )
        {
          v7 = a1 + 7;
          v6 = a1[7];
          if ( v6 == 0 )
            goto LABEL_54;
          if ( *(_QWORD *)(v6 + 24) == 0 )
          {
            v8 = a1[8];
            if ( v8 == 0 )
              goto LABEL_54;
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
            if ( v9 == 0 )
              goto LABEL_54;
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                    v9,
                    M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
            *v7 = v10;
            result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v10);
            v6 = *v7;
            if ( *v7 == 0 )
              goto LABEL_54;
          }
          if ( *(_QWORD *)(v6 + 24) != 0 )
          {
            v11 = a1[6];
            if ( v11 == 0 )
              goto LABEL_54;
            result = RootMotion_FinalIK_EditorIKPose__Restore(v11, v6);
            if ( (result & 1) != 0 )
            {
              v12 = a1[8];
              if ( v12 == 0 )
                goto LABEL_54;
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 424LL))(
                      v12,
                      *(_QWORD *)(*(_QWORD *)v12 + 432LL));
              if ( v13 == 0 )
                goto LABEL_54;
              v14 = v13;
              v15 = a1[8];
              *(_BYTE *)(v14 + 16) = 0;
              if ( v15 == 0 )
                goto LABEL_54;
              v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 424LL))(
                      v15,
                      *(_QWORD *)(*(_QWORD *)v15 + 432LL));
              if ( v16 == 0 )
                goto LABEL_54;
              if ( *(_BYTE *)(v16 + 36) == 0 )
              {
                v17 = a1[8];
                if ( v17 == 0 )
                  goto LABEL_54;
                v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 424LL))(
                        v17,
                        *(_QWORD *)(*(_QWORD *)v17 + 432LL));
                if ( a1[8] == 0 )
                  goto LABEL_54;
                v19 = v18;
                v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(a1[8], 0);
                if ( v19 == 0 )
                  goto LABEL_54;
                RootMotion_FinalIK_IKSolver__Initiate(v19, v20, 0);
              }
              v21 = a1[8];
              if ( v21 == 0 )
                goto LABEL_54;
              result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 424LL))(
                         v21,
                         *(_QWORD *)(*(_QWORD *)v21 + 432LL));
              if ( result == 0 )
                goto LABEL_54;
              if ( *(_BYTE *)(result + 36) != 0 )
              {
                v22 = a1[8];
                if ( v22 == 0 )
                  goto LABEL_54;
                v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 424LL))(
                        v22,
                        *(_QWORD *)(*(_QWORD *)v22 + 432LL));
                if ( v23 == 0 )
                  goto LABEL_54;
                v24 = M_UnityEngine_Object_TypeInfo;
                v25 = a1[4];
                *(_BYTE *)(v23 + 16) = 1;
                if ( *(_DWORD *)(v24 + 228) == 0 )
                  ((void (__fastcall *)(__int64))unk_2D83AB4)(v24);
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
                {
                  v26 = a1[4];
                  if ( v26 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Playables_PlayableDirector__Evaluate)(v26, 0);
                    goto LABEL_51;
                  }
                }
                else
                {
                  v27 = a1[5];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0)
                      & 1) == 0 )
                    goto LABEL_51;
                  v28 = a1[5];
                  if ( v28 == 0 )
                    goto LABEL_54;
                  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_runtimeAnimatorController)(
                          v28,
                          0);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0)
                      & 1) == 0 )
                  {
LABEL_51:
                    v31 = a1[8];
                    if ( v31 != 0 )
                    {
                      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 424LL))(
                              v31,
                              *(_QWORD *)(*(_QWORD *)v31 + 432LL));
                      if ( v32 != 0 )
                        return RootMotion_FinalIK_IKSolver__Update(v32, 0);
                    }
                    goto LABEL_54;
                  }
                  v30 = a1[5];
                  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                  if ( v30 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__Update)(v30, 0);
                    goto LABEL_51;
                  }
                }
LABEL_54:
                v33 = ((__int64 (*)(void))unk_2D83BE0)();
                return RootMotion_FinalIK_EditorIK___ctor(v33);
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.EditorIK :: public void .ctor()
// RVA 0x2EEDB58-0x2EEDBBC
void __fastcall RootMotion_FinalIK_EditorIK___ctor(__int64 a1)
{
  if ( (byte_6E343DF[549] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[549] = 1;
  }
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  JUMPOUT(0x62F49EC);
}


