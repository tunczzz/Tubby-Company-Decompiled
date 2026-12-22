// ===== UnityStandardAssets.CrossPlatformInput.MobileControlRig :: private void OnEnable()
// RVA 0x30E904C-0x30E9054
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_MobileControlRig__OnEnable(__int64 a1)
{
  return UnityStandardAssets_CrossPlatformInput_MobileControlRig__EnableControlRig(a1, 1);
}


// ===== UnityStandardAssets.CrossPlatformInput.MobileControlRig :: private void CheckEnableControlRig()
// RVA 0x30E9054-0x30E905C
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_MobileControlRig__CheckEnableControlRig(__int64 a1)
{
  return UnityStandardAssets_CrossPlatformInput_MobileControlRig__EnableControlRig(a1, 1);
}


// ===== UnityStandardAssets.CrossPlatformInput.MobileControlRig :: private void Start()
// RVA 0x30E905C-0x30E9164
__int64 UnityStandardAssets_CrossPlatformInput_MobileControlRig__Start()
{
  __int64 v0; // x0
  __int64 result; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E3531E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_EventSystem___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_StandaloneInputModule___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_EventSystem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EventSystem);
    unk_6E3531E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_EventSystem___);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0);
  if ( (result & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
           v2,
           StringLiteral_EventSystem,
           0);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
        v2,
        M_Method_UnityEngine_GameObject_AddComponent_EventSystem___);
      JUMPOUT(0x34B4E34);
    }
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return UnityStandardAssets_CrossPlatformInput_MobileControlRig__EnableControlRig(v4, v5);
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.MobileControlRig :: private void EnableControlRig(bool enabled)
// RVA 0x30E9164-0x30E94BC
__int64 __fastcall UnityStandardAssets_CrossPlatformInput_MobileControlRig__EnableControlRig(
        __int64 a1,
        unsigned int a2,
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
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x19
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x9
  __int64 v32; // x0
  __int64 result; // x0
  __int64 v34; // x20
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  _QWORD **v41; // x19
  __int64 v42; // x0
  int v43; // w20
  __int64 v44; // x0
  __int64 v45; // x0

  v16 = a2;
  if ( (unk_6E3531F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E3531F = 1;
  }
  a15 = 0;
  a16 = 0;
  a14 = 0;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v18 != 0 )
  {
    a16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v18, 0);
    while ( 1 )
    {
      v19 = a16;
      if ( a16 == 0 )
        goto LABEL_35;
      v20 = *(_QWORD *)a16;
      v21 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_10;
        }
        v23 = v20 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_10:
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a16,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
      if ( (v24 & 1) == 0 )
        break;
      v25 = a16;
      if ( a16 == 0 )
        goto LABEL_36;
      v26 = *(_QWORD *)a16;
      v27 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_18;
        }
        v29 = v26 + 16LL * (*v28 + 1) + 312;
      }
      else
      {
LABEL_18:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a16,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
      if ( v30 == 0 )
        goto LABEL_38;
      v31 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v30 + 304LL) < (unsigned int)v31
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 200LL) + 8 * v31 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        ((void (*)(void))unk_2D83F60)();
LABEL_35:
        v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_37:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_38:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
        goto LABEL_39;
      }
      v32 = ((__int64 (*)(void))UnityEngine_Component__get_gameObject)();
      if ( v32 == 0 )
        goto LABEL_37;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v32, v16 & 1, 0);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a16, M_System_IDisposable_TypeInfo);
    v34 = result;
    a15 = result;
    if ( result != 0 )
    {
      v35 = *(_QWORD *)result;
      v36 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_30;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_30:
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
    }
  }
  else
  {
LABEL_39:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
    if ( v40 == 1 )
    {
      v41 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
      v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v42, **v41) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v41;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v43 = a14;
      *(&a13 + a14) = (__int64)*v41;
      a14 = v43 + 1;
      result = ((__int64 (*)(void))__cxa_end_catch)();
      a14 = v43;
    }
    else
    {
      v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
      return UnityStandardAssets_CrossPlatformInput_MobileControlRig___ctor(v45);
    }
  }
  return result;
}


// ===== UnityStandardAssets.CrossPlatformInput.MobileControlRig :: public void .ctor()
// RVA 0x30E94BC-0x30E94C4
void UnityStandardAssets_CrossPlatformInput_MobileControlRig___ctor()
{
  JUMPOUT(0x62F49EC);
}


