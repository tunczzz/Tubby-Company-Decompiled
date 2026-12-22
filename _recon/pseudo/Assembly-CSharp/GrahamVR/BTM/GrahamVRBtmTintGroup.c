// ===== GrahamVR.BTM.GrahamVRBtmTintGroup :: public override Color get_color()
// RVA 0x2F96AA8-0x2F96AB4
float __fastcall GrahamVR_BTM_GrahamVRBtmTintGroup__get_color(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== GrahamVR.BTM.GrahamVRBtmTintGroup :: public override void set_color(Color value)
// RVA 0x2F96AB4-0x2F96E50
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTintGroup__set_color(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14,
        __int64 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x9
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 *v44; // x8
  __int64 *i; // x21
  __int64 result; // x0
  __int64 v47; // x8
  __int64 v48; // x20
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x19
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x0

  if ( (unk_6E34A45 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Graphic___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E34A45 = 1;
  }
  a22 = 0;
  a16 = 0;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_UI_Graphic__set_color)(
    a1,
    0,
    a2,
    a3,
    a4,
    a5);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v27 == 0 )
    goto LABEL_48;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v27, 0);
  a22 = v28;
  a13 = 0;
  a14 = &a22;
  a15 = &a16;
  if ( v28 != 0 )
  {
    v29 = v28;
    while ( 1 )
    {
      v30 = *(_QWORD *)v29;
      v31 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
      {
        v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_10;
        }
        v33 = v30 + 16LL * *v32 + 312;
      }
      else
      {
LABEL_10:
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v29,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
      if ( (v34 & 1) == 0 )
        goto LABEL_33;
      v35 = a22;
      if ( a22 == 0 )
        goto LABEL_46;
      v36 = *(_QWORD *)a22;
      v37 = *(unsigned __int16 *)(*(_QWORD *)a22 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a22 + 302LL) != 0 )
      {
        v38 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_18;
        }
        v39 = v36 + 16LL * (*v38 + 1) + 312;
      }
      else
      {
LABEL_18:
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a22,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(v35, *(_QWORD *)(v39 + 8));
      if ( v40 == 0 )
        goto LABEL_45;
      v41 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v40 + 304LL) < (unsigned int)v41
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 200LL) + 8 * v41 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        break;
      }
      v42 = ((__int64 (*)(void))UnityEngine_Component__GetComponent_object_)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v42, a1, 0);
        if ( (v43 & 1) != 0 )
        {
          if ( v42 == 0 )
            goto LABEL_47;
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v42 + 680LL))(
            v42,
            *(_QWORD *)(*(_QWORD *)v42 + 688LL),
            a2,
            a3,
            a4,
            a5);
        }
      }
      v29 = a22;
      if ( a22 == 0 )
        goto LABEL_32;
    }
    v40 = ((__int64 (*)(void))unk_2D83F60)();
LABEL_45:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_46:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_47:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_48:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_49;
  }
LABEL_32:
  ((void (*)(void))unk_2D83BE0)();
LABEL_33:
  a1 = 0;
  v44 = &a22;
  for ( i = &a16; ; i = a15 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v44, M_System_IDisposable_TypeInfo);
    *i = result;
    if ( result != 0 )
    {
      v47 = *(_QWORD *)result;
      v48 = result;
      v49 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
      if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
      {
        v50 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
        while ( *((_QWORD *)v50 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v49;
          v50 += 4;
          if ( v49 == 0 )
            goto LABEL_39;
        }
        v51 = v47 + 16LL * *v50 + 312;
      }
      else
      {
LABEL_39:
        v51 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v51)(v48, *(_QWORD *)(v51 + 8));
    }
    if ( a1 == 0 )
      break;
LABEL_49:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v53 = v52;
    if ( v54 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296B638)(&a13);
      v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
      v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
      return GrahamVR_BTM_GrahamVRBtmTintGroup__OnPopulateMesh(v56);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v52);
    a13 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v44 = a14;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTintGroup :: protected override void OnPopulateMesh(VertexHelper vh)
// RVA 0x2F96E50-0x2F96E68
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTintGroup__OnPopulateMesh(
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
  __int64 v10; // x0

  if ( a2 != 0 )
    JUMPOUT(0x65CF824);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmTintGroup__Raycast(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmTintGroup :: public override bool Raycast(Vector2 sp, Camera eventCamera)
// RVA 0x2F96E68-0x2F96E70
__int64 GrahamVR_BTM_GrahamVRBtmTintGroup__Raycast()
{
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmTintGroup :: public void .ctor()
// RVA 0x2F96E70-0x2F96E78
void GrahamVR_BTM_GrahamVRBtmTintGroup___ctor()
{
  JUMPOUT(0x65CE598);
}


