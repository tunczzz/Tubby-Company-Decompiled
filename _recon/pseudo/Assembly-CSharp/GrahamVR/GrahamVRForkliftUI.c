// ===== GrahamVR.GrahamVRForkliftUI :: private void Awake()
// RVA 0x308B518-0x308B578
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Awake(__int64 a1)
{
  if ( (unk_6E35059 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    unk_6E35059 = 1;
  }
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  return GrahamVR_GrahamVRForkliftUI__BuildUI(a1);
}


// ===== GrahamVR.GrahamVRForkliftUI :: public void BuildUI()
// RVA 0x308B578-0x308B7C0
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__BuildUI(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x0
  _QWORD *v11; // x21
  __int64 v12; // x22
  _DWORD *v13; // x21
  __int64 v14; // x20
  __int64 v15; // x8
  _DWORD *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  v1 = result;
  if ( (unk_6E3505A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3505A = 1;
  }
  if ( *(_BYTE *)(v1 + 89) == 0 )
  {
    v2 = v1 + 56;
    v3 = *(_QWORD *)(v1 + 56);
    *(_BYTE *)(v1 + 89) = 1;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0);
    if ( (v4 & 1) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             v1,
             M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
      *(_QWORD *)(v1 + 56) = v5;
      v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 56, v5);
    }
    if ( *(_QWORD *)v2 == 0 )
      goto LABEL_28;
    v6 = *(_QWORD *)(*(_QWORD *)v2 + 104LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (v4 & 1) != 0 )
    {
      if ( *(_QWORD *)v2 == 0 )
        goto LABEL_28;
      v4 = *(_QWORD *)(*(_QWORD *)v2 + 104LL);
      if ( v4 == 0 )
        goto LABEL_28;
      *(_QWORD *)(v1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                               v4,
                               M_Method_UnityEngine_Component_GetComponent_Renderer___);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    }
    v7 = *(_QWORD *)(v1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
      goto LABEL_27;
    v4 = *(_QWORD *)(v1 + 64);
    if ( v4 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v4, 0);
      *(_QWORD *)(v1 + 72) = v8;
      v9 = (__int64 *)(v1 + 72);
      v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 72, v8);
      if ( *(_QWORD *)(v1 + 72) != 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                M_UnityEngine_Material___TypeInfo,
                (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 72) + 24LL) + 1));
        *(_QWORD *)(v1 + 80) = v10;
        v11 = (_QWORD *)(v1 + 80);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 80, v10);
        v4 = *(_QWORD *)(v1 + 72);
        if ( v4 != 0 )
        {
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__CopyTo)(v4, *v11, 0, 0);
          v12 = *v9;
          if ( *v9 != 0 )
          {
            v13 = (_DWORD *)*v11;
            if ( v13 != nullptr )
            {
              v14 = *(_QWORD *)(v1 + 40);
              if ( v14 != 0 )
              {
                v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                       *(_QWORD *)(v1 + 40),
                       *(_QWORD *)(*(_QWORD *)v13 + 64LL));
                if ( v4 == 0 )
                  goto LABEL_30;
              }
              v15 = *(_QWORD *)(v12 + 24);
              if ( (unsigned int)v15 < v13[6] )
              {
                v16 = &v13[2 * (int)v15];
                *((_QWORD *)v16 + 4) = v14;
                ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v16 + 8, v14);
LABEL_27:
                GrahamVR_GrahamVRForkliftUI__BuildPrompt(v1);
                GrahamVR_GrahamVRForkliftUI__BuildHud(v1);
                return GrahamVR_GrahamVRForkliftUI__BuildHealthCard(v1);
              }
LABEL_29:
              v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
LABEL_30:
              v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v4);
              v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
              return GrahamVR_GrahamVRForkliftUI__BuildPrompt(v18);
            }
          }
        }
      }
    }
LABEL_28:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    goto LABEL_29;
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void BuildPrompt()
// RVA 0x308B7C0-0x308BB78
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__BuildPrompt(
        _QWORD *a1,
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
        __int64 a12)
{
  __int64 Canvas; // x0
  __int64 Card; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 Ring; // x0
  _QWORD *v18; // x21
  __int64 Text; // x0
  _QWORD *v20; // x19
  __int64 v21; // x0
  __int64 v23; // x0

  if ( (unk_6E3505B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Drive);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GRIP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FORKLIFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hold_grip_on_the_wheel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Drive_Prompt);
    unk_6E3505B = 1;
  }
  a12 = 0;
  Canvas = GrahamVR_GrahamVRForkliftUI__MakeCanvas(a1, StringLiteral_Drive_Prompt, a1 + 12, 460.0, 150.0, 0.00105);
  a1[13] = Canvas;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, Canvas);
  Card = GrahamVR_GrahamVRForkliftUI__MakeCard(a1, a1[13], &a12, 0.0, 0.0, 460.0, 150.0);
  v15 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v16 = Card;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    v15 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  a1[18] = GrahamVR_GrahamVRForkliftUI__MakeRing(
             a1,
             v16,
             20.0,
             19.0,
             112.0,
             *(float *)(*(_QWORD *)(v15 + 184) + 224LL),
             *(float *)(*(_QWORD *)(v15 + 184) + 228LL),
             *(float *)(*(_QWORD *)(v15 + 184) + 232LL),
             *(float *)(*(_QWORD *)(v15 + 184) + 236LL));
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 18);
  Ring = GrahamVR_GrahamVRForkliftUI__MakeRing(
           a1,
           v16,
           20.0,
           19.0,
           112.0,
           **(float **)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL),
           *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 4LL),
           *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 8LL),
           *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 12LL));
  a1[19] = Ring;
  v18 = a1 + 19;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, Ring);
  if ( a1[19] != 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_Image__set_type)(a1[19], 3, 0);
    if ( *v18 != 0 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_Image__set_fillMethod)(*v18, 4, 0);
      if ( *v18 != 0 )
      {
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_Image__set_fillOrigin)(*v18, 2, 0);
        if ( *v18 != 0 )
        {
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_UI_Image__set_fillClockwise)(*v18, 1, 0);
          if ( *v18 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, double))UnityEngine_UI_Image__set_fillAmount)(*v18, 0, 0.0);
            a1[17] = GrahamVR_GrahamVRForkliftUI__MakeText(
                       a1,
                       v16,
                       StringLiteral_GRIP,
                       514,
                       1,
                       20.0,
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 96LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 100LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 104LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 108LL),
                       20.0,
                       19.0,
                       112.0);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 17);
            a1[14] = GrahamVR_GrahamVRForkliftUI__MakeText(
                       a1,
                       v16,
                       StringLiteral_FORKLIFT,
                       4097,
                       0,
                       17.0,
                       **(float **)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 4LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 8LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 12LL),
                       158.0,
                       20.0,
                       280.0);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
            a1[15] = GrahamVR_GrahamVRForkliftUI__MakeText(
                       a1,
                       v16,
                       StringLiteral_Drive,
                       4097,
                       1,
                       50.0,
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 96LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 100LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 104LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 108LL),
                       155.0,
                       44.0,
                       290.0);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 15);
            Text = GrahamVR_GrahamVRForkliftUI__MakeText(
                     a1,
                     v16,
                     StringLiteral_Hold_grip_on_the_wheel,
                     4097,
                     0,
                     21.0,
                     *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 112LL),
                     *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 116LL),
                     *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 120LL),
                     *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 124LL),
                     158.0,
                     102.0,
                     290.0);
            a1[16] = Text;
            v20 = a1 + 16;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v20, Text);
            v21 = *(v20 - 4);
            if ( v21 != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v21, 0, 0.0);
          }
        }
      }
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__BuildHud(v23);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void BuildHud()
// RVA 0x308BB78-0x308CA14
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__BuildHud(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // x20
  __int64 Canvas; // x0
  __int64 v16; // x21
  __int64 v17; // x22
  _QWORD *v18; // x0
  __int64 v19; // x0
  _QWORD **v20; // x21
  _QWORD *v21; // x0
  _QWORD *v22; // x8
  __int64 Card; // x0
  __int64 Gears; // x0
  long double v25; // q0
  __int64 v26; // x0
  __int64 Bar; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  long double v30; // q0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  _DWORD *v37; // x8
  _QWORD *v38; // x23
  _DWORD *v39; // x8
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x8
  __int64 v46; // x8
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x8
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x8
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x8
  __int64 v61; // x8
  __int64 v62; // x8
  __int64 v63; // x8
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 v66; // x8
  unsigned __int64 v67; // x26
  unsigned int *v68; // x8
  __int64 v69; // x8
  unsigned int *v70; // x8
  __int64 v71; // x8
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 v74; // x24
  long double v75; // q0
  __int64 v76; // x21
  _QWORD **v77; // x21
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x20
  long double v81; // q0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  long double v85; // q0
  __int64 v86; // x0
  __int64 v88; // x0
  __int64 v89; // x0

  v13 = (__int64)&StringLiteral_Driving_HUD;
  if ( (unk_6E3505C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hull);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_R_STICK);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Drive);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Full);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FORKLIFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_R_TRIGGER);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WHEEL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Controls);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Driving_HUD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Brake___reverse);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Compact);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_L_TRIGGER);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Forks_up___down);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Get_out);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Divider);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_100_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Steer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_A);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HULL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0);
    unk_6E3505C = 1;
  }
  a13 = 0;
  Canvas = GrahamVR_GrahamVRForkliftUI__MakeCanvas(a1, StringLiteral_Driving_HUD, a1 + 20, 500.0, 548.0, 0.00055);
  a1[21] = Canvas;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 21, Canvas);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v17 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v18 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( v16 == 0 )
    goto LABEL_72;
  v17 = (__int64)v18;
  if ( v18 != nullptr )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
    if ( v19 == 0 )
      goto LABEL_73;
  }
  if ( *(_DWORD *)(v16 + 24) == 0 )
    goto LABEL_71;
  v13 = (__int64)&StringLiteral_Full;
  *(_QWORD *)(v16 + 32) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v17);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
    v17,
    StringLiteral_Full,
    v16,
    0);
  a1[22] = v17;
  v20 = (_QWORD **)(a1 + 22);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 22, v17);
  v18 = (_QWORD *)a1[22];
  if ( v18 == nullptr )
    goto LABEL_72;
  v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_72;
  ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v18, a1[21], 0, 0);
  v18 = *v20;
  if ( *v20 == nullptr )
    goto LABEL_72;
  v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
  v13 = (__int64)&M_UnityEngine_RectTransform_TypeInfo;
  if ( v17 != 0 && *(_QWORD *)v17 != M_UnityEngine_RectTransform_TypeInfo )
    goto LABEL_75;
  GrahamVR_GrahamVRForkliftUI__Stretch(v17);
  v18 = *v20;
  if ( *v20 == nullptr )
    goto LABEL_72;
  v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  v22 = v21;
  if ( v21 != nullptr && *v21 != M_UnityEngine_RectTransform_TypeInfo )
    goto LABEL_76;
  Card = GrahamVR_GrahamVRForkliftUI__MakeCard(a1, v21, a1 + 25, 0.0, 0.0, 500.0, 488.0);
  a1[24] = Card;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 24, Card);
  GrahamVR_GrahamVRForkliftUI__MakeText(
    a1,
    a1[24],
    StringLiteral_FORKLIFT,
    4097,
    0,
    17.0,
    **(float **)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 12LL),
    26.0,
    22.0,
    200.0);
  Gears = GrahamVR_GrahamVRForkliftUI__MakeGears(a1, a1[24], 474.0, 22.0, 34.0, 6.0, 20.0);
  a1[35] = Gears;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 35, Gears);
  *(__n128 *)&v25 = GrahamVR_GrahamVRForkliftUI__MakeText(
                      a1,
                      a1[24],
                      StringLiteral_0,
                      4097,
                      1,
                      104.0,
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 96LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 100LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 104LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 108LL),
                      20.0,
                      62.0,
                      448.0);
  a1[28] = v26;
  ((void (__fastcall *)(_QWORD *, long double))unk_2D838E4)(a1 + 28, v25);
  Bar = GrahamVR_GrahamVRForkliftUI__MakeBar(a1, a1[24], 24, 26.0, 182.0, 448.0, 12.0);
  a1[32] = Bar;
  v28 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 32, Bar);
  v29 = GrahamVR_GrahamVRForkliftUI__Group(v28, a1[24], StringLiteral_Hull, 0.0, 210.0, 500.0, 56.0);
  a1[26] = v29;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 26, v29);
  v13 = 1103101952;
  GrahamVR_GrahamVRForkliftUI__MakeText(
    a1,
    a1[26],
    StringLiteral_HULL,
    4097,
    0,
    16.0,
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 112LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 116LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 120LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 124LL),
    26.0,
    0.0,
    200.0);
  *(__n128 *)&v30 = GrahamVR_GrahamVRForkliftUI__MakeText(
                      a1,
                      a1[26],
                      StringLiteral_100_,
                      4100,
                      1,
                      20.0,
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 48LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 52LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 56LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 60LL),
                      354.0,
                      0.0,
                      120.0);
  a1[30] = v31;
  ((void (__fastcall *)(_QWORD *, long double))unk_2D838E4)(a1 + 30, v30);
  v32 = GrahamVR_GrahamVRForkliftUI__MakeBar(a1, a1[26], 20, 26.0, 32.0, 448.0, 8.0);
  a1[34] = v32;
  v33 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 34, v32);
  v34 = GrahamVR_GrahamVRForkliftUI__Group(v33, a1[24], StringLiteral_Controls, 0.0, 214.0, 500.0, 274.0);
  a1[27] = v34;
  v35 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 27, v34);
  v17 = a1[27];
  v36 = GrahamVR_GrahamVRForkliftUI__WhiteSprite(v35);
  GrahamVR_GrahamVRForkliftUI__MakeImage(
    v36,
    v17,
    StringLiteral_Divider,
    v36,
    0,
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 160LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 164LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 168LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 172LL),
    26.0,
    0.0,
    448.0,
    2.0);
  a11 = unk_11330F0;
  v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83A2C)(M_string____TypeInfo, &a11);
  if ( v18 == nullptr )
    goto LABEL_72;
  v37 = (_DWORD *)v18[2];
  v17 = (__int64)v18;
  if ( *v37 == 0 )
    goto LABEL_71;
  if ( v37[4] == 0 )
    goto LABEL_71;
  v18[4] = StringLiteral_R_TRIGGER;
  v38 = v18 + 4;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v18 + 4);
  v39 = *(_DWORD **)(v17 + 16);
  if ( *v39 == 0 )
    goto LABEL_71;
  if ( (v39[4] & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  *(_QWORD *)(v17 + 40) = StringLiteral_Drive;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 40);
  v40 = *(_QWORD *)(v17 + 16);
  if ( (*(_DWORD *)v40 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v41 = *(_QWORD *)(v40 + 16);
  if ( (_DWORD)v41 == 0 )
    goto LABEL_71;
  *(_QWORD *)(v17 + 8 * v41 + 32) = StringLiteral_L_TRIGGER;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(&v38[v41]);
  v42 = *(_QWORD *)(v17 + 16);
  if ( (*(_DWORD *)v42 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v43 = *(_QWORD *)(v42 + 16);
  if ( (v43 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v44 = 8 * v43 + 8;
  *(_QWORD *)(v17 + v44 + 32) = StringLiteral_Brake___reverse;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)v38 + v44);
  v45 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v45 <= 2u )
    goto LABEL_71;
  v46 = *(_QWORD *)(v45 + 16);
  if ( (_DWORD)v46 == 0 )
    goto LABEL_71;
  *(_QWORD *)(v17 + 16 * v46 + 32) = StringLiteral_WHEEL;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(&v38[2 * v46]);
  v47 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v47 <= 2u )
    goto LABEL_71;
  v48 = *(_QWORD *)(v47 + 16);
  if ( (v48 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v49 = (16 * v48) | 8;
  *(_QWORD *)(v17 + v49 + 32) = StringLiteral_Steer;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)v38 + v49);
  v50 = *(_QWORD *)(v17 + 16);
  if ( (*(_DWORD *)v50 & 0xFFFFFFFC) == 0 )
    goto LABEL_71;
  v51 = *(_QWORD *)(v50 + 16);
  if ( (_DWORD)v51 == 0 )
    goto LABEL_71;
  v52 = 3 * v51;
  *(_QWORD *)(v17 + 8 * v52 + 32) = StringLiteral_R_STICK;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(&v38[v52]);
  v53 = *(_QWORD *)(v17 + 16);
  if ( (*(_DWORD *)v53 & 0xFFFFFFFC) == 0 )
    goto LABEL_71;
  v54 = *(_QWORD *)(v53 + 16);
  if ( (v54 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v13 = 8;
  v55 = 24 * v54 + 8;
  *(_QWORD *)(v17 + v55 + 32) = StringLiteral_Forks_up___down;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)v38 + v55);
  v56 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v56 <= 4u )
    goto LABEL_71;
  v57 = *(_QWORD *)(v56 + 16);
  if ( (_DWORD)v57 == 0 )
    goto LABEL_71;
  *(_QWORD *)(v17 + 32 * v57 + 32) = StringLiteral_A;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(&v38[4 * v57]);
  v58 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v58 <= 4u )
    goto LABEL_71;
  v59 = *(_QWORD *)(v58 + 16);
  if ( (v59 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v60 = (32 * v59) | 8;
  *(_QWORD *)(v17 + v60 + 32) = StringLiteral_Horn;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)v38 + v60);
  v61 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v61 <= 5u )
    goto LABEL_71;
  v62 = *(_QWORD *)(v61 + 16);
  if ( (_DWORD)v62 == 0 )
    goto LABEL_71;
  v63 = 5 * v62;
  *(_QWORD *)(v17 + 8 * v63 + 32) = StringLiteral_X;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(&v38[v63]);
  v64 = *(_QWORD *)(v17 + 16);
  if ( *(_DWORD *)v64 <= 5u )
    goto LABEL_71;
  v65 = *(_QWORD *)(v64 + 16);
  if ( (v65 & 0xFFFFFFFE) == 0 )
    goto LABEL_71;
  v66 = 40 * v65 + 8;
  *(_QWORD *)(v17 + v66 + 32) = StringLiteral_Get_out;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)v38 + v66);
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__GetLength)(v17, 0, 0) >= 1 )
  {
    v67 = 0;
    v13 = 1133248512;
    while ( 1 )
    {
      v68 = *(unsigned int **)(v17 + 16);
      if ( v67 >= *v68 )
        break;
      v69 = *((_QWORD *)v68 + 2);
      if ( (_DWORD)v69 == 0 )
        break;
      GrahamVR_GrahamVRForkliftUI__MakeKey(
        a1,
        a1[27],
        *(_QWORD *)(v17 + 8 * v69 * v67 + 32),
        26.0,
        (float)((float)(int)v67 * 40.0) + 20.0,
        150.0,
        30.0,
        15.0);
      v70 = *(unsigned int **)(v17 + 16);
      if ( v67 >= *v70 )
        break;
      v71 = *((_QWORD *)v70 + 2);
      if ( (v71 & 0xFFFFFFFE) == 0 )
        break;
      v72 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
      v73 = a1[27];
      v74 = *(_QWORD *)(v17 + 8 * v71 * v67 + 40);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v72 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
      }
      *(__n128 *)&v75 = GrahamVR_GrahamVRForkliftUI__MakeText(
                          a1,
                          v73,
                          v74,
                          4097,
                          0,
                          21.0,
                          *(float *)(*(_QWORD *)(v72 + 184) + 96LL),
                          *(float *)(*(_QWORD *)(v72 + 184) + 100LL),
                          *(float *)(*(_QWORD *)(v72 + 184) + 104LL),
                          *(float *)(*(_QWORD *)(v72 + 184) + 108LL),
                          194.0,
                          (float)((float)(int)v67++ * 40.0) + 20.0,
                          280.0);
      if ( (__int64)v67 >= (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))System_Array__GetLength)(
                                  v17,
                                  0,
                                  0,
                                  v75) )
        goto LABEL_53;
    }
LABEL_71:
    v18 = (_QWORD *)((__int64 (*)(void))unk_2D83BE8)();
LABEL_72:
    v19 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v18);
LABEL_73:
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v88, 0);
    goto LABEL_74;
  }
LABEL_53:
  GrahamVR_GrahamVRForkliftUI__LayoutFull(a1, 0);
  v76 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v17 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v18 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
  if ( v76 == 0 )
    goto LABEL_72;
  v17 = (__int64)v18;
  if ( v18 != nullptr )
  {
    v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v76 + 64LL));
    if ( v19 == 0 )
      goto LABEL_73;
  }
  if ( *(_DWORD *)(v76 + 24) == 0 )
    goto LABEL_71;
  v13 = (__int64)&StringLiteral_Compact;
  *(_QWORD *)(v76 + 32) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v76 + 32, v17);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
    v17,
    StringLiteral_Compact,
    v76,
    0);
  a1[23] = v17;
  v77 = (_QWORD **)(a1 + 23);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 23, v17);
  v18 = (_QWORD *)a1[23];
  if ( v18 == nullptr )
    goto LABEL_72;
  v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_72;
  ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v18, a1[21], 0, 0);
  v18 = *v77;
  if ( *v77 == nullptr )
    goto LABEL_72;
  v18 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_72;
  v13 = (__int64)v18;
  if ( *v18 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, float, double))UnityEngine_RectTransform__set_anchorMax)(v18, 0, 0.5, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_anchorMin)(v13, 0, 0.5, 0.0);
    ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_pivot)(v13, 0, 0.5, 0.0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      v13,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v13, 0, 300.0, 150.0);
    v78 = GrahamVR_GrahamVRForkliftUI__MakeCard(a1, v13, &a13, 0.0, 0.0, 300.0, 150.0);
    v79 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    v80 = v78;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
      v79 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    *(__n128 *)&v81 = GrahamVR_GrahamVRForkliftUI__MakeText(
                        a1,
                        v80,
                        StringLiteral_0,
                        4097,
                        1,
                        62.0,
                        *(float *)(*(_QWORD *)(v79 + 184) + 96LL),
                        *(float *)(*(_QWORD *)(v79 + 184) + 100LL),
                        *(float *)(*(_QWORD *)(v79 + 184) + 104LL),
                        *(float *)(*(_QWORD *)(v79 + 184) + 108LL),
                        16.0,
                        10.0,
                        160.0);
    a1[29] = v82;
    ((void (__fastcall *)(_QWORD *, long double))unk_2D838E4)(a1 + 29, v81);
    v83 = GrahamVR_GrahamVRForkliftUI__MakeGears(a1, v80, 282.0, 22.0, 30.0, 5.0, 17.0);
    a1[36] = v83;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 36, v83);
    v84 = GrahamVR_GrahamVRForkliftUI__MakeBar(a1, v80, 16, 20.0, 96.0, 260.0, 10.0);
    a1[33] = v84;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 33, v84);
    GrahamVR_GrahamVRForkliftUI__MakeKey(a1, v80, StringLiteral_X, 20.0, 116.0, 30.0, 22.0, 13.0);
    v17 = 1102053376;
    GrahamVR_GrahamVRForkliftUI__MakeText(
      a1,
      v80,
      StringLiteral_Get_out,
      4097,
      0,
      17.0,
      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 112LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 116LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 120LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 124LL),
      58.0,
      116.0,
      120.0);
    *(__n128 *)&v85 = GrahamVR_GrahamVRForkliftUI__MakeText(
                        a1,
                        v80,
                        StringLiteral_,
                        4100,
                        0,
                        15.0,
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 112LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 116LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 120LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 124LL),
                        150.0,
                        116.0,
                        130.0);
    a1[31] = v86;
    v13 = (__int64)(a1 + 31);
    ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 31, v86, v85);
    v18 = (_QWORD *)a1[23];
    if ( v18 != nullptr )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
      v18 = (_QWORD *)a1[20];
      if ( v18 != nullptr )
        return ((__int64 (__fastcall *)(_QWORD *, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v18, 0, 0.0);
    }
    goto LABEL_72;
  }
LABEL_74:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v13);
LABEL_75:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v17);
LABEL_76:
  v89 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v22);
  return GrahamVR_GrahamVRForkliftUI__BuildHealthCard(v89);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void BuildHealthCard()
// RVA 0x308CA14-0x308CC18
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__BuildHealthCard(
        _QWORD *a1,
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
        __int64 a12)
{
  __int64 Canvas; // x0
  __int64 Card; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  long double v17; // q0
  __int64 v18; // x0
  __int64 Bar; // x0
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  float v25; // s0
  float v26; // s1
  float v27; // s2

  if ( (unk_6E3505D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Health_Bar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FORKLIFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_100_);
    unk_6E3505D = 1;
  }
  a12 = 0;
  Canvas = GrahamVR_GrahamVRForkliftUI__MakeCanvas(a1, StringLiteral_Health_Bar, a1 + 40, 300.0, 80.0, 0.0011);
  a1[41] = Canvas;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 41, Canvas);
  Card = GrahamVR_GrahamVRForkliftUI__MakeCard(a1, a1[41], &a12, 0.0, 0.0, 300.0, 80.0);
  v15 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v16 = Card;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    v15 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  GrahamVR_GrahamVRForkliftUI__MakeText(
    a1,
    v16,
    StringLiteral_FORKLIFT,
    4097,
    0,
    16.0,
    **(float **)(v15 + 184),
    *(float *)(*(_QWORD *)(v15 + 184) + 4LL),
    *(float *)(*(_QWORD *)(v15 + 184) + 8LL),
    *(float *)(*(_QWORD *)(v15 + 184) + 12LL),
    18.0,
    14.0,
    160.0);
  *(__n128 *)&v17 = GrahamVR_GrahamVRForkliftUI__MakeText(
                      a1,
                      v16,
                      StringLiteral_100_,
                      4100,
                      1,
                      20.0,
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 48LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 52LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 56LL),
                      *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 60LL),
                      122.0,
                      14.0,
                      160.0);
  a1[42] = v18;
  ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 42, v18, v17);
  Bar = GrahamVR_GrahamVRForkliftUI__MakeBar(a1, v16, 20, 18.0, 48.0, 264.0, 14.0);
  a1[43] = Bar;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 43, Bar);
  v20 = a1[40];
  if ( v20 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v20, 0, 0.0);
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__MakeCanvas(v22, v23, v24, v25, v26, v27);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private RectTransform MakeCanvas(string name, Vector2 size, float scale, out CanvasGroup group)
// RVA 0x308CC18-0x308CF84
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeCanvas(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 v14; // x22
  _QWORD *v15; // x0
  _QWORD *v16; // x23
  _QWORD *v17; // x23
  _QWORD *v18; // x23
  __int64 v19; // x23
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  double v27; // d0
  double v28; // d1
  float v29; // s2
  float v30; // s3

  if ( (unk_6E35066 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CanvasGroup_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Canvas_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E35066 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 3);
  v13 = M_UnityEngine_RectTransform_var;
  v14 = v12;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
  if ( v14 == 0 )
    goto LABEL_25;
  v16 = v15;
  if ( v15 != nullptr )
  {
    v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == nullptr )
      goto LABEL_27;
  }
  if ( *(_DWORD *)(v14 + 24) == 0 )
    goto LABEL_26;
  *(_QWORD *)(v14 + 32) = v16;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v14 + 32, v16);
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Canvas_var, 0);
  v17 = v15;
  if ( v15 != nullptr )
  {
    v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == nullptr )
      goto LABEL_27;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_26;
  *(_QWORD *)(v14 + 40) = v17;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v14 + 40, v17);
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                    M_UnityEngine_CanvasGroup_var,
                    0);
  v18 = v15;
  if ( v15 != nullptr )
  {
    v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == nullptr )
      goto LABEL_27;
  }
  if ( *(_DWORD *)(v14 + 24) <= 2u )
  {
LABEL_26:
    v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v15);
LABEL_27:
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v15);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
    goto LABEL_28;
  }
  *(_QWORD *)(v14 + 48) = v18;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v14 + 48, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                    v19,
                    a2,
                    v14,
                    0);
  if ( v19 == 0 )
    goto LABEL_25;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v20 == 0
    || (a1 = &M_Method_UnityEngine_GameObject_GetComponent_Canvas___,
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v20, v15, 0, 0),
        (v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                           v19,
                           M_Method_UnityEngine_GameObject_GetComponent_Canvas___)) == nullptr)
    || (a1 = v15,
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v15, 2, 0),
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Canvas__set_sortingOrder)(a1, 50, 0),
        (v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0)) == nullptr) )
  {
LABEL_25:
    v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v15);
    goto LABEL_26;
  }
  a1 = v15;
  if ( *v15 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v15, 0, a4, a5);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      a1,
      0,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * a6,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * a6,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * a6);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v19,
            M_Method_UnityEngine_GameObject_GetComponent_CanvasGroup___);
    *a3 = v21;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v21);
    v15 = (_QWORD *)*a3;
    if ( *a3 != 0 )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v15, 0, 0);
      v15 = (_QWORD *)*a3;
      if ( *a3 != 0 )
      {
        ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v15, 0, 0);
        return (__int64)a1;
      }
    }
    goto LABEL_25;
  }
LABEL_28:
  v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a1);
  return GrahamVR_GrahamVRForkliftUI__MakeCard(v24, v25, v26, v27, v28, v29, v30);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private RectTransform MakeCard(RectTransform parent, float x, float y, float w, float h, out RectTransform edge)
// RVA 0x308CF84-0x308D0E4
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeCard(
        float a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v13; // x0
  double v14; // d5
  __int64 Image; // x0
  __int64 v16; // x0
  double v17; // d0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  float v24; // s0
  float v25; // s1
  float v26; // s2
  float v27; // s3
  float v28; // s4
  float v29; // s5
  float v30; // s6

  if ( (unk_6E35067 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Edge);
    unk_6E35067 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = GrahamVR_GrahamVRForkliftUI__Rounded(14, 0.0);
  *(float *)&v14 = a2;
  Image = GrahamVR_GrahamVRForkliftUI__MakeImage(
            v13,
            a6,
            StringLiteral_Card,
            v13,
            1,
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 64LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 68LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 72LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 76LL),
            a1,
            v14,
            a3,
            a4);
  if ( Image != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
    LODWORD(v17) = 1.5;
    v18 = v16;
    v19 = GrahamVR_GrahamVRForkliftUI__Rounded(14, v17);
    v20 = GrahamVR_GrahamVRForkliftUI__MakeImage(
            v19,
            v18,
            StringLiteral_Edge,
            v19,
            1,
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 160LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 164LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 168LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 172LL),
            0.0,
            0.0,
            a3,
            a4);
    if ( v20 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v20, 0);
      *a7 = v21;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a7, v21);
      JUMPOUT(0x63F10E4);
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__MakeRing(v22, v23, v24, v25, v26, v27, v28, v29, v30);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private Image MakeRing(RectTransform parent, float x, float y, float size, Color col)
// RVA 0x308D0E4-0x308D1B8
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeRing(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v17; // x0
  double v18; // d5

  if ( (unk_6E3506C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ring);
    unk_6E3506C = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = GrahamVR_GrahamVRForkliftUI__RingSprite();
  *(float *)&v18 = a2;
  return GrahamVR_GrahamVRForkliftUI__MakeImage(v17, a9, StringLiteral_Ring, v17, 0, a4, a5, a6, a7, a1, v18, a3, a3);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private TextMeshProUGUI MakeText(RectTransform parent, string text, float size, Color col, float x, float y, float w, float h, TextAlignmentOptions align = 4097, bool bold = False, float spacing = 0)
// RVA 0x308D1B8-0x308D5A4
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeText(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20,
        double a21,
        double a22,
        double a23,
        double a24,
        double a25,
        double a26,
        double a27,
        double a28,
        double a29,
        double a30,
        double a31,
        double a32,
        double a33,
        float a34,
        float a35)
{
  __int64 v51; // x0
  __int64 v52; // x25
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x25
  __int64 v56; // x25
  __int64 v57; // x0
  __int64 v58; // x24
  __int64 v59; // x22
  float v60; // s10
  float v61; // s9
  __int64 v62; // x19
  __int64 v63; // x19
  __int64 v64; // x19
  __int64 v66; // x0
  __int64 v67; // x0
  float v68; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3506E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    unk_6E3506E = 1;
  }
  v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v52 = M_UnityEngine_RectTransform_var;
  v53 = v51;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v52, 0);
  if ( v53 == 0 )
    goto LABEL_26;
  v55 = v54;
  if ( v54 != 0 )
  {
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v53 + 64LL));
    if ( v54 == 0 )
      goto LABEL_28;
  }
  if ( *(_DWORD *)(v53 + 24) == 0 )
  {
LABEL_27:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_28:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v54);
    v67 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v66, 0);
    return GrahamVR_GrahamVRForkliftUI__Stretch(v67);
  }
  *(_QWORD *)(v53 + 32) = v55;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 32, v55);
  v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
          v56,
          StringLiteral_Text,
          v53,
          0);
  if ( v56 == 0 )
    goto LABEL_26;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v56, 0);
  if ( v54 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v54, a2, 0, 0);
  v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v56,
          M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
  v58 = *(_QWORD *)(a1 + 32);
  v59 = v57;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v68 = a11;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0);
  if ( (v54 & 1) == 0 )
  {
    v60 = a12;
    v61 = a13;
    if ( v59 != 0 )
      goto LABEL_17;
    goto LABEL_26;
  }
  if ( v59 == 0 )
  {
LABEL_26:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
    goto LABEL_27;
  }
  v60 = a12;
  v61 = a13;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v59, *(_QWORD *)(a1 + 32), 0);
LABEL_17:
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v59 + 1368LL))(
    v59,
    a3,
    *(_QWORD *)(*(_QWORD *)v59 + 1376LL));
  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v59, 0, a6);
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v59 + 680LL))(
    v59,
    *(_QWORD *)(*(_QWORD *)v59 + 688LL),
    a7,
    a8,
    a9,
    a10);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v59, a5 & 1, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_alignment)(v59, a4, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v59, 0, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_overflowMode)(v59, 0, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_richText)(v59, 1, 0);
  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v59, 0, a35);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v59 + 712LL))(
    v59,
    0,
    *(_QWORD *)(*(_QWORD *)v59 + 720LL));
  v62 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v59 + 1384LL))(
          v59,
          *(_QWORD *)(*(_QWORD *)v59 + 1392LL));
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
  v63 = GrahamVR_GrahamVRForkliftUI__OnTopText(v62);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v63, 0, 0) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v59 + 1400LL))(
      v59,
      v63,
      *(_QWORD *)(*(_QWORD *)v59 + 1408LL));
  v64 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v59, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
  GrahamVR_GrahamVRForkliftUI__Place(v64, v68, v60, v61, a34);
  return v59;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static void Stretch(RectTransform rt)
// RVA 0x308D5A4-0x308D698
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Stretch(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  float v4; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s3
  float v8; // s4

  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
      a1,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
      a1,
      0,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
      a1,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    JUMPOUT(0x6300940);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__MakeGears(v2, v3, v4, v5, v6, v7, v8);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private GrahamVRForkliftUI.Gears MakeGears(RectTransform parent, float right, float y, float chip, float gap, float size)
// RVA 0x308D698-0x308DA4C
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeGears(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x26
  __int64 Image; // x0
  __int64 v14; // x0
  __int64 v15; // x24
  unsigned __int64 v16; // x28
  __int64 v17; // x29
  float v18; // s12
  unsigned int *v19; // x21
  __int64 v20; // x25
  __int64 v21; // x0
  double v22; // d5
  __int64 v23; // x25
  __int64 v24; // x0
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  unsigned int *v28; // x21
  __int64 v29; // x25
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3

  if ( (unk_6E35069 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_Gears_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_D);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gear_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N);
    unk_6E35069 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForkliftUI_Gears_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  Image = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 3);
  if ( v12 != 0 )
  {
    *(_QWORD *)(v12 + 16) = Image;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 16, Image);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 3);
    *(_QWORD *)(v12 + 24) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 24, v14);
    Image = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
    if ( Image != 0 )
    {
      v15 = Image;
      if ( *(_DWORD *)(Image + 24) != 0 )
      {
        *(_QWORD *)(Image + 32) = StringLiteral_R;
        ((void (__fastcall *)(__int64))unk_2D838E4)(Image + 32);
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v15 + 40) = StringLiteral_N;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 40);
          if ( *(_DWORD *)(v15 + 24) > 2u )
          {
            *(_QWORD *)(v15 + 48) = StringLiteral_D;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 48);
            v16 = 0;
            v17 = 8;
            v18 = a3 - (float)((float)(a5 * 3.0) + (float)(a6 + a6));
            while ( v16 < *(unsigned int *)(v15 + 24) )
            {
              v19 = *(unsigned int **)(v12 + 16);
              v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                      StringLiteral_Gear_,
                      *(_QWORD *)(v15 + v17 * 4),
                      0);
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
              v21 = GrahamVR_GrahamVRForkliftUI__Rounded(7, 0.0);
              *(float *)&v22 = a4;
              Image = GrahamVR_GrahamVRForkliftUI__MakeImage(
                        v21,
                        a2,
                        v20,
                        v21,
                        1,
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 176LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 180LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 184LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 188LL),
                        v18 + (float)((float)(a5 + a6) * (float)(int)v16),
                        v22,
                        a5,
                        a5);
              if ( v19 == nullptr )
                goto LABEL_26;
              v23 = Image;
              if ( Image != 0 )
              {
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Image, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
                if ( v24 == 0 )
                  goto LABEL_27;
              }
              if ( v16 >= v19[6] )
                break;
              *(_QWORD *)&v19[v17] = v23;
              ((void (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v19[v17], v23);
              if ( v16 >= *(unsigned int *)(v15 + 24) )
                break;
              v28 = *(unsigned int **)(v12 + 24);
              Image = GrahamVR_GrahamVRForkliftUI__MakeText(a1, a2, *(_QWORD *)(v15 + v17 * 4), 514, 1, v25, v26, v27);
              if ( v28 == nullptr )
                goto LABEL_26;
              v29 = Image;
              if ( Image != 0 )
              {
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Image, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
                if ( v24 == 0 )
                  goto LABEL_27;
              }
              if ( v16 >= v28[6] )
                break;
              *(_QWORD *)&v28[v17] = v29;
              ((void (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v28[v17], v29);
              v17 += 2;
              ++v16;
              if ( v17 == 14 )
              {
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRForkliftUI__SetGears(v12, 1);
                return v12;
              }
            }
          }
        }
      }
      Image = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
LABEL_26:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Image);
LABEL_27:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
  return GrahamVR_GrahamVRForkliftUI__MakeBar(v32, v33, v34, v35, v36, v37, v38);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private GrahamVRForkliftUI.SegBar MakeBar(RectTransform parent, int segments, float x, float y, float w, float h)
// RVA 0x308DA4C-0x308DC40
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeBar(
        float a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 v13; // x22
  __int64 v14; // x19
  __int64 v15; // x0
  double v16; // d5
  __int64 v17; // x9
  float *v18; // x9
  __int64 v19; // x2
  __int64 v20; // x0
  double v21; // d5
  __int64 Image; // x0
  __int64 *v23; // x20
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  double v28; // d0
  float v29; // s1
  float v30; // s2
  float v31; // s3

  if ( (unk_6E3506B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_SegBar_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BarBack);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BarFill);
    unk_6E3506B = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = GrahamVR_GrahamVRForkliftUI__SegmentSprite((unsigned int)a7, 16, 5);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForkliftUI_SegBar_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  if ( v14 == 0 )
    goto LABEL_11;
  v17 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  *(float *)&v16 = a2;
  *(_DWORD *)(v14 + 32) = a7;
  v18 = *(float **)(v17 + 184);
  *(_QWORD *)(v14 + 36) = 0x40A0000041800000LL;
  v19 = StringLiteral_BarBack;
  *(float *)(v14 + 44) = (float)((float)a7 * 21.0) + -5.0;
  *(_QWORD *)(v14 + 16) = GrahamVR_GrahamVRForkliftUI__MakeImage(
                            v15,
                            a6,
                            v19,
                            v13,
                            0,
                            v18[52],
                            v18[53],
                            v18[54],
                            v18[55],
                            a1,
                            v16,
                            a3,
                            a4);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v14 + 16);
  *(float *)&v21 = a2;
  Image = GrahamVR_GrahamVRForkliftUI__MakeImage(
            v20,
            a6,
            StringLiteral_BarFill,
            v13,
            0,
            **(float **)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 8LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 12LL),
            a1,
            v21,
            a3,
            a4);
  *(_QWORD *)(v14 + 24) = Image;
  v23 = (__int64 *)(v14 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 24, Image);
  v15 = *(_QWORD *)(v14 + 24);
  if ( v15 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_type)(v15, 3, 0);
  v15 = *v23;
  if ( *v23 != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_fillMethod)(v15, 0, 0),
        v15 = *v23,
        *v23 != 0)
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_fillOrigin)(v15, 0, 0),
        v15 = *v23,
        *v23 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_UI_Image__set_fillAmount)(v15, 0, 0.0);
    return v14;
  }
  else
  {
LABEL_11:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return GrahamVR_GrahamVRForkliftUI__Group(v25, v26, v27, v28, v29, v30, v31);
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private RectTransform Group(RectTransform parent, string name, float x, float y, float w, float h)
// RVA 0x308DC40-0x308DE20
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Group(
        float a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3506F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3506F = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v14 = M_UnityEngine_RectTransform_var;
  v15 = v13;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  if ( v15 != 0 )
  {
    v17 = v16;
    if ( v16 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v16 == 0 )
        goto LABEL_19;
    }
    if ( *(_DWORD *)(v15 + 24) == 0 )
    {
LABEL_18:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_19:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
      goto LABEL_20;
    }
    *(_QWORD *)(v15 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v18, a7, v15, 0);
    if ( v18 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v16, a6, 0, 0);
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
        a6 = (_QWORD *)v19;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) != 0 )
        {
          if ( v19 == 0 )
            return GrahamVR_GrahamVRForkliftUI__Place(a6, a1, a2, a3, a4);
        }
        else
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
          if ( a6 == nullptr )
            return GrahamVR_GrahamVRForkliftUI__Place(a6, a1, a2, a3, a4);
        }
        if ( *a6 == M_UnityEngine_RectTransform_TypeInfo )
          return GrahamVR_GrahamVRForkliftUI__Place(a6, a1, a2, a3, a4);
LABEL_20:
        v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a6);
        return GrahamVR_GrahamVRForkliftUI__WhiteSprite(v22);
      }
    }
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  goto LABEL_18;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Sprite WhiteSprite()
// RVA 0x308DE20-0x308DF30
__int64 GrahamVR_GrahamVRForkliftUI__WhiteSprite()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 *v7; // x0

  if ( (unk_6E35075 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35075 = 1;
  }
  v0 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 312LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v2 + 184) + 312LL);
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Texture2D__get_whiteTexture)(0);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, float, float, float, float))UnityEngine_Sprite__Create_5)(
           v4,
           0,
           0.0,
           0.0,
           4.0,
           4.0,
           0.5,
           0.5);
    v6 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    v3 = v5;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
      v6 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v7 = (__int64 *)(*(_QWORD *)(v6 + 184) + 312LL);
    *v7 = v3;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v7, v3);
  }
  return v3;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private Image MakeImage(RectTransform parent, string name, Sprite sprite, Color col, float x, float y, float w, float h, bool sliced = True)
// RVA 0x308DF30-0x308E1F8
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeImage(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        char a13)
{
  __int64 v25; // x0
  __int64 v26; // x24
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x24
  __int64 v30; // x24
  __int64 v31; // x24
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  float v44; // s4

  if ( (unk_6E3506D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3506D = 1;
  }
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v26 = M_UnityEngine_RectTransform_var;
  v27 = v25;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v26, 0);
  if ( v27 != 0 )
  {
    v29 = v28;
    if ( v28 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v28 == 0 )
        goto LABEL_20;
    }
    if ( *(_DWORD *)(v27 + 24) == 0 )
      goto LABEL_19;
    *(_QWORD *)(v27 + 32) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v29);
    v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_Image_var, 0);
    v30 = v28;
    if ( v28 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
      if ( v28 == 0 )
        goto LABEL_20;
    }
    if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_19:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_20:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v36, 0);
      return GrahamVR_GrahamVRForkliftUI__MakeKey(v37, v38, v39, v40, v41, v42, v43, v44);
    }
    *(_QWORD *)(v27 + 40) = v30;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, v30);
    v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v28 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v31, a11, v27, 0);
    if ( v31 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v31, 0);
      if ( v28 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v28, a10, 0, 0);
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v31,
                M_Method_UnityEngine_GameObject_GetComponent_Image___);
        if ( v28 != 0 )
        {
          v32 = v28;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v28, a12, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_type)(v32, a13 & 1, 0);
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v32 + 680LL))(
            v32,
            *(_QWORD *)(*(_QWORD *)v32 + 688LL),
            a1,
            a2,
            a3,
            a4);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 712LL))(
            v32,
            0,
            *(_QWORD *)(*(_QWORD *)v32 + 720LL));
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v33 = GrahamVR_GrahamVRForkliftUI__OnTop();
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 840LL))(
            v32,
            v33,
            *(_QWORD *)(*(_QWORD *)v32 + 848LL));
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v32, 0);
          GrahamVR_GrahamVRForkliftUI__Place(v34, a5, a6, a7, a8);
          return v32;
        }
      }
    }
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  goto LABEL_19;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void MakeKey(RectTransform parent, string label, float x, float y, float w, float h, float size)
// RVA 0x308E1F8-0x308E380
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__MakeKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x0
  double v15; // d0
  __int64 v16; // x0
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  if ( (unk_6E35068 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_KeyEdge);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Key);
    unk_6E35068 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_GrahamVRForkliftUI__Rounded(7, 0.0);
  GrahamVR_GrahamVRForkliftUI__MakeImage(
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 176LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 180LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 184LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 188LL),
    a4,
    a5,
    a6,
    a7,
    v14,
    a2,
    StringLiteral_Key,
    v14,
    1);
  LODWORD(v15) = 1.5;
  v16 = GrahamVR_GrahamVRForkliftUI__Rounded(7, v15);
  GrahamVR_GrahamVRForkliftUI__MakeImage(
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 192LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 196LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 200LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 204LL),
    a4,
    a5,
    a6,
    a7,
    v16,
    a2,
    StringLiteral_KeyEdge,
    v16,
    1);
  return GrahamVR_GrahamVRForkliftUI__MakeText(a1, a2, a3, 514, 1, v17, v18, v19);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void LayoutFull(bool damaged)
// RVA 0x308E380-0x308E474
__n128 __fastcall GrahamVR_GrahamVRForkliftUI__LayoutFull(_QWORD *a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  float v7; // s9
  __int64 v8; // x0
  float v9; // s3
  float v10; // s0
  float v11; // s1
  float v12; // s2

  if ( (unk_6E3505E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    unk_6E3505E = 1;
  }
  v4 = a1[26];
  if ( v4 != 0 && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0);
    v6 = a1[27];
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (a2 & 1) != 0 )
      v7 = 274.0;
    else
      v7 = 214.0;
    GrahamVR_GrahamVRForkliftUI__Place(v6, 0.0, v7, 500.0, 274.0);
    GrahamVR_GrahamVRForkliftUI__Place(a1[24], 0.0, 0.0, 500.0, v7 + 274.0);
    v8 = a1[25];
    v9 = v7 + 274.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 500.0;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_GrahamVRForkliftUI__Place(v8, v10, v11, v12, v9);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static RectTransform Place(RectTransform rt, float x, float y, float w, float h)
// RVA 0x308E474-0x308E510
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Place(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v11; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMax)(a1, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMin)(a1, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_pivot)(a1, 0, 0.0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      a1,
      0,
      a2,
      -a3);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(a1, 0, a4, a5);
    return a1;
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftUI__LateUpdate(v11);
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void LateUpdate()
// RVA 0x308E510-0x308EA08
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x21
  __int64 v5; // x0
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x8
  float v15; // s11
  float v16; // s12
  int v17; // w20
  float v18; // s13
  float v19; // s9
  __int64 v20; // x0
  _BOOL4 v21; // w22
  char v22; // w21
  __int64 v23; // x0
  __int64 v24; // x0
  bool Occupied; // w0
  bool v26; // w22
  bool v27; // w0
  long double v28; // q0
  __int64 v29; // x8
  __int64 v30; // x21
  float v31; // s8
  float v32; // s3
  long double v33; // q0
  float v34; // s1
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  float v38; // s0
  float v39; // s0
  __int64 v40; // x0
  float v41; // s0
  float v42; // s8
  float v43; // s0
  _BOOL4 v44; // w21
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  float v49; // s0
  __int64 v50; // x8
  int v51; // w22
  float v52; // s8
  unsigned int v53; // w0
  unsigned int v54; // w21
  float Health01; // s0
  __int64 v56; // x21
  float v57; // s8
  long double v58; // q0
  float v59; // s1
  float v60; // s4
  float v61; // s0
  float v62; // s2
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x19
  __int64 v67; // x0

  if ( (unk_6E3505F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3505F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( v2 == 0 )
        goto LABEL_70;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
      if ( v5 == 0 )
        goto LABEL_70;
      v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      v8 = v7;
      v10 = v9;
      GrahamVR_GrahamVRForkliftUI__WheelPos(a1);
      v14 = *(_QWORD *)(a1 + 56);
      if ( v14 == 0 )
        goto LABEL_70;
      v15 = v11;
      v16 = v12;
      v17 = *(unsigned __int8 *)(v14 + 866);
      v18 = v13;
      GrahamVR_GrahamVRForkliftUI__UpdateHealthCard(a1, *(unsigned __int8 *)(v14 + 866), v6, v8, v10);
      if ( v17 != 0 )
      {
        GrahamVR_GrahamVRForkliftUI__SetOutline(a1, 0);
LABEL_15:
        v19 = 0.0;
LABEL_31:
        v30 = *(_QWORD *)(a1 + 96);
        if ( v30 == 0 )
          goto LABEL_70;
        v31 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_CanvasGroup__get_alpha)(*(_QWORD *)(a1 + 96), 0);
        v32 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0;
        *(float *)&v33 = -v32;
        v34 = vabds_f32(v19, v31);
        if ( (float)(v19 - v31) >= 0.0 )
          *(float *)&v33 = v32;
        *(float *)&v33 = v31 + *(float *)&v33;
        if ( v34 <= v32 )
          *(float *)&v33 = v19;
        ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v30, 0, v33);
        v35 = *(_QWORD *)(a1 + 104);
        if ( v35 == 0 )
          goto LABEL_70;
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v35, 0);
        if ( *(_QWORD *)(a1 + 96) == 0 )
          goto LABEL_70;
        v37 = v36;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_CanvasGroup__get_alpha)(*(_QWORD *)(a1 + 96), 0);
        if ( v37 == 0 )
          goto LABEL_70;
        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v37, v38 > 0.001, 0);
        if ( v17 == 0 )
        {
          *(_DWORD *)(a1 + 296) = -1082130432;
          goto LABEL_60;
        }
        if ( *(float *)(a1 + 296) < 0.0 )
        {
          v39 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          *(_DWORD *)(a1 + 300) = 0;
          *(float *)(a1 + 296) = v39;
        }
        v40 = *(_QWORD *)(a1 + 56);
        if ( v40 == 0 )
          goto LABEL_70;
        GrahamVR_GrahamVRForklift__get_Speed(v40);
        if ( fabsf(v41) > 1.2 )
        {
          v42 = *(float *)(a1 + 300);
          *(float *)(a1 + 300) = v42 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        }
        v43 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 296);
        v44 = v43 < 5.0 || *(float *)(a1 + 300) < 3.0 && v43 < (float)(*(float *)(a1 + 52) + 5.0);
        v45 = *(_QWORD *)(a1 + 176);
        if ( v45 == 0 )
          goto LABEL_70;
        if ( v44 != (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v45, 0) & 1) )
        {
          v46 = *(_QWORD *)(a1 + 176);
          if ( v46 == 0 )
            goto LABEL_70;
          ((void (__fastcall *)(__int64, _BOOL4, _QWORD))UnityEngine_GameObject__SetActive)(v46, v44, 0);
          v47 = *(_QWORD *)(a1 + 184);
          if ( v47 == 0 )
            goto LABEL_70;
          ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v47, !v44, 0);
        }
        v48 = *(_QWORD *)(a1 + 56);
        if ( v48 != 0 )
        {
          GrahamVR_GrahamVRForklift__get_Speed(v48);
          v50 = *(_QWORD *)(a1 + 56);
          if ( v50 != 0 )
          {
            v51 = *(unsigned __int8 *)(v50 + 865);
            v52 = v49;
            v53 = GrahamVR_GrahamVRForkliftUI__Gear(a1);
            if ( *(_QWORD *)(a1 + 56) != 0 )
            {
              v54 = v53;
              Health01 = GrahamVR_GrahamVRForklift__get_Health01(*(_QWORD *)(a1 + 56));
              GrahamVR_GrahamVRForkliftUI__RefreshHud(a1, v51 != 0, v54, v52, Health01);
              GrahamVR_GrahamVRForkliftUI__PlaceHud(a1);
LABEL_60:
              v56 = *(_QWORD *)(a1 + 160);
              if ( v56 != 0 )
              {
                v57 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_CanvasGroup__get_alpha)(
                        *(_QWORD *)(a1 + 160),
                        0);
                ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                v59 = 0.0;
                if ( v17 != 0 )
                  v59 = 1.0;
                v60 = *(float *)&v58 * 3.0;
                v61 = -(float)(*(float *)&v58 * 3.0);
                v62 = vabds_f32(v59, v57);
                if ( (float)(v59 - v57) >= 0.0 )
                  v61 = v60;
                *(float *)&v58 = v57 + v61;
                if ( v62 <= v60 )
                  *(float *)&v58 = v59;
                ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v56, 0, v58);
                v63 = *(_QWORD *)(a1 + 168);
                if ( v63 != 0 )
                {
                  v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v63, 0);
                  v65 = *(_QWORD *)(a1 + 160);
                  if ( v65 != 0 )
                  {
                    v66 = v64;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(v65, 0);
                    if ( v66 != 0 )
                      JUMPOUT(0x62F1A18);
                  }
                }
              }
            }
          }
        }
LABEL_70:
        v67 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRForkliftUI__WheelPos(v67);
      }
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 == 0 )
        goto LABEL_70;
      v21 = *(_BYTE *)(v20 + 752) == 0
         && (float)((float)((float)(v10 - v18) * (float)(v10 - v18))
                  + (float)((float)((float)(v6 - v15) * (float)(v6 - v15))
                          + (float)((float)(v8 - v16) * (float)(v8 - v16)))) < (float)(*(float *)(a1 + 48)
                                                                                     * *(float *)(a1 + 48));
      if ( GrahamVR_GrahamVRForklift__get_Occupied(v20) )
      {
        GrahamVR_GrahamVRForkliftUI__SetOutline(a1, 0);
        v22 = 0;
        if ( !v21 )
          goto LABEL_15;
      }
      else
      {
        v23 = *(_QWORD *)(a1 + 56);
        if ( v23 == 0 )
          goto LABEL_70;
        v22 = GrahamVR_GrahamVRForklift__LocalHandNearWheel(v23, 0.12);
        GrahamVR_GrahamVRForkliftUI__SetOutline(a1, v22 & 1);
        if ( !v21 )
          goto LABEL_15;
      }
      v24 = *(_QWORD *)(a1 + 56);
      if ( v24 == 0 )
        goto LABEL_70;
      Occupied = GrahamVR_GrahamVRForklift__get_Occupied(v24);
      if ( *(_QWORD *)(a1 + 56) == 0 )
        goto LABEL_70;
      v26 = Occupied;
      v27 = GrahamVR_GrahamVRForklift__get_Occupied(*(_QWORD *)(a1 + 56));
      *(_QWORD *)&v28 = 0;
      if ( !v27 )
      {
        v29 = *(_QWORD *)(a1 + 56);
        if ( v29 == 0 )
          goto LABEL_70;
        LODWORD(v28) = *(_DWORD *)(v29 + 1100);
      }
      GrahamVR_GrahamVRForkliftUI__ShowPrompt(a1, v26, v22 & 1, v28);
      GrahamVR_GrahamVRForkliftUI__PlacePrompt(a1, v6, v8, v10, v15, v16, v18);
      v19 = 1.0;
      goto LABEL_31;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private Vector3 WheelPos()
// RVA 0x308EA08-0x308EB2C
void __fastcall GrahamVR_GrahamVRForkliftUI__WheelPos(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  float v8; // s0
  float v9; // s1
  float v10; // s2

  if ( (unk_6E35065 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35065 = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
    goto LABEL_14;
  v3 = *(_QWORD *)(v2 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 != 0 && *(_QWORD *)(v4 + 104) != 0 )
      JUMPOUT(0x6301240);
    goto LABEL_14;
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v5 == 0 )
  {
LABEL_14:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForkliftUI__UpdateHealthCard(v6, v7, v8, v9, v10);
    return;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void UpdateHealthCard(Vector3 head, bool driving)
// RVA 0x308EB2C-0x308EC94
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__UpdateHealthCard(_QWORD *a1, char a2, float a3, float a4, float a5)
{
  __int64 v6; // x0
  long double v11; // q0
  float v12; // s12
  __int64 v13; // x8
  float v14; // s11
  __int64 v15; // x20
  float v16; // s8
  float v17; // s3
  long double v18; // q0
  float v19; // s1
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x1

  v6 = a1[7];
  if ( v6 != 0 )
  {
    *(float *)&v11 = GrahamVR_GrahamVRForklift__get_Health01(v6);
    v12 = 0.0;
    if ( (a2 & 1) == 0 )
    {
      v13 = a1[7];
      if ( v13 == 0 )
        goto LABEL_17;
      v14 = *(float *)&v11;
      if ( *(_BYTE *)(v13 + 752) != 0 )
        goto LABEL_5;
      LODWORD(v11) = 1065336439;
      if ( v14 < 0.999 )
      {
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v13 = a1[7];
        if ( v13 == 0 )
          goto LABEL_17;
        *(float *)&v11 = *(float *)&v11 - *(float *)(v13 + 756);
        if ( *(float *)&v11 < 5.0 )
        {
LABEL_5:
          GrahamVR_GrahamVRForkliftUI__SetHealthCard(a1, *(unsigned __int8 *)(v13 + 752), v14);
          GrahamVR_GrahamVRForkliftUI__PlaceHealthCard(a1, a3, a4, a5);
          v12 = 1.0;
        }
      }
    }
    v15 = a1[40];
    if ( v15 != 0 )
    {
      v16 = ((float (__fastcall *)(_QWORD, _QWORD, long double))UnityEngine_CanvasGroup__get_alpha)(a1[40], 0, v11);
      v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0;
      *(float *)&v18 = -v17;
      v19 = vabds_f32(v12, v16);
      if ( (float)(v12 - v16) >= 0.0 )
        *(float *)&v18 = v17;
      *(float *)&v18 = v16 + *(float *)&v18;
      if ( v19 <= v17 )
        *(float *)&v18 = v12;
      ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v15, 0, v18);
      v20 = a1[41];
      if ( v20 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v20, 0);
        v22 = a1[40];
        if ( v22 != 0 )
        {
          v23 = v21;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(v22, 0);
          if ( v23 != 0 )
            JUMPOUT(0x62F1A18);
        }
      }
    }
  }
LABEL_17:
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__SetOutline(v24, v25);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void SetOutline(bool on)
// RVA 0x308EC94-0x308ED78
__n128 __fastcall GrahamVR_GrahamVRForkliftUI__SetOutline(__int64 a1, char a2)
{
  __int64 v4; // x21
  __n128 result; // q0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  long double v11; // q0

  if ( (unk_6E35064 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35064 = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0
      && *(_BYTE *)(a1 + 88) != (a2 & 1) )
    {
      v7 = *(_QWORD *)(a1 + 64);
      *(_BYTE *)(a1 + 88) = a2 & 1;
      if ( v7 != 0 )
        JUMPOUT(0x62BC54C);
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRForkliftUI__ShowPrompt(v8, v9, v10, v11);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void ShowPrompt(bool busy, bool reach, float progress)
// RVA 0x308ED78-0x308F088
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__ShowPrompt(_QWORD *a1, char a2, char a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x22
  int v10; // w8
  float *v11; // x11
  float *v12; // x8
  float *v13; // x9
  float *v14; // x10
  float *v15; // x11
  __int64 v16; // x0
  __int64 v17; // x0
  _QWORD *v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  int v22; // w8
  long double v23; // q0
  float32x4_t *v24; // x8
  float v25; // s0
  float v26; // s0
  float v27; // s1
  float v28; // s0
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w8
  float *v32; // x11
  float *v33; // x8
  float *v34; // x9
  float *v35; // x10
  float *v36; // x11
  float *v37; // x11
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  float v44; // s4
  float v45; // s5
  float32x4_t v46; // [xsp+0h] [xbp+0h]
  float32x4_t v47; // [xsp+10h] [xbp+10h]

  if ( (unk_6E35060 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Drive);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hold_grip_to_get_in);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Keep_holding___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hold_grip_on_the_wheel);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Someone_s_driving);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_In_use);
    unk_6E35060 = 1;
  }
  v8 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v9 = a1[14];
  v10 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
  if ( (a2 & 1) != 0 )
  {
    if ( v10 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v11 = *(float **)(v8 + 184);
    v12 = v11 + 8;
    v13 = v11 + 9;
    v14 = v11 + 10;
    v15 = v11 + 11;
  }
  else
  {
    if ( v10 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v12 = *(float **)(v8 + 184);
    v13 = v12 + 1;
    v14 = v12 + 2;
    v15 = v12 + 3;
  }
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v9 + 680LL))(
      v9,
      *(_QWORD *)(*(_QWORD *)v9 + 688LL),
      *v12,
      *v13,
      *v14,
      *v15);
    v16 = a1[15];
    if ( v16 != 0 )
    {
      (*(void (**)(void))(*(_QWORD *)v16 + 1368LL))();
      v17 = a1[16];
      if ( (a2 & 1) != 0 )
      {
        v18 = &StringLiteral_Someone_s_driving;
      }
      else if ( a4 <= 0.01 )
      {
        v18 = &StringLiteral_Hold_grip_on_the_wheel;
        if ( (a3 & 1) != 0 )
          v18 = &StringLiteral_Hold_grip_to_get_in;
      }
      else
      {
        v18 = &StringLiteral_Keep_holding___;
      }
      if ( v17 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 1368LL))(
          v17,
          *v18,
          *(_QWORD *)(*(_QWORD *)v17 + 1376LL));
        v19 = a1[19];
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Image__set_fillAmount)(v19, 0, a4);
          v20 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          v21 = a1[18];
          v22 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
          if ( (a2 & 1) != 0 )
          {
            if ( v22 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v20 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
            }
            v23 = *(long double *)(*(_QWORD *)(v20 + 184) + 256LL);
          }
          else if ( (a3 & 1) != 0 )
          {
            if ( v22 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v20 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
            }
            v24 = *(float32x4_t **)(v20 + 184);
            v46 = v24[15];
            v47 = v24[14];
            v25 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v26 = (float)(((float (__fastcall *)(float))sinf)(v25 * 6.0) * 0.5) + 0.5;
            v27 = 1.0;
            if ( v26 <= 1.0 )
              v27 = v26;
            v28 = v26 >= 0.0 ? v27 : 0.0;
            v23 = COERCE_LONG_DOUBLE(vaddq_f32(v47, vmulq_n_f32(vsubq_f32(v46, v47), v28)));
          }
          else
          {
            if ( v22 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v20 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
            }
            v23 = *(long double *)(*(_QWORD *)(v20 + 184) + 224LL);
          }
          if ( v21 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, long double, float, float, float))(*(_QWORD *)v21 + 680LL))(
              v21,
              *(_QWORD *)(*(_QWORD *)v21 + 688LL),
              v23,
              *((float *)&v23 + 1),
              *((float *)&v23 + 2),
              *((float *)&v23 + 3));
            v29 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
            v30 = a1[17];
            v31 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
            if ( (a2 & 1) != 0 )
            {
              if ( v31 == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v29 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
              }
              v32 = *(float **)(v29 + 184);
              v33 = v32 + 32;
              v34 = v32 + 33;
              v35 = v32 + 34;
              v36 = v32 + 35;
            }
            else
            {
              if ( v31 == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v29 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
              }
              v37 = *(float **)(v29 + 184);
              v33 = v37 + 24;
              v34 = v37 + 25;
              v35 = v37 + 26;
              v36 = v37 + 27;
            }
            if ( v30 != 0 )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v30 + 680LL))(
                       v30,
                       *(_QWORD *)(*(_QWORD *)v30 + 688LL),
                       *v33,
                       *v34,
                       *v35,
                       *v36);
          }
        }
      }
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__PlacePrompt(v39, v40, v41, v42, v43, v44, v45);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void PlacePrompt(Vector3 head, Vector3 wheel)
// RVA 0x308F088-0x308F288
void __fastcall GrahamVR_GrahamVRForkliftUI__PlacePrompt(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v13; // x20
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  float v22; // s11
  float v23; // s8
  __int64 v24; // x19
  float v25; // s0
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float *v29; // x8
  __int64 v30; // x0

  v13 = *(_QWORD *)(a1 + 104);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v13 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v13,
    0,
    a5 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL) * 0.4),
    a6 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * 0.4),
    a7 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * 0.4));
  v15 = *(_QWORD *)(a1 + 104);
  if ( v15 == 0 )
    goto LABEL_19;
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v18 = v17 - a3;
  v19 = v16 - a2;
  v21 = v20 - a4;
  v22 = v18 * 0.5;
  v23 = (float)(v21 * v21) + (float)((float)(v19 * v19) + (float)(v22 * v22));
  if ( v23 > 0.0001 )
  {
    v24 = *(_QWORD *)(a1 + 104);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = sqrtf(v23);
    if ( v25 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v26 = *v29;
      v27 = v29[1];
      v28 = v29[2];
    }
    else
    {
      v26 = v19 / v25;
      v27 = v22 / v25;
      v28 = v21 / v25;
    }
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
      0,
      v26,
      v27,
      v28,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    if ( v24 != 0 )
      JUMPOUT(0x63014D8);
LABEL_19:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForkliftUI__Gear(v30);
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private int Gear()
// RVA 0x308F288-0x308F2F4
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Gear(__int64 a1)
{
  __int64 v2; // x0
  float v4; // s0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  float v9; // s0
  float v10; // s1

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 == 0 )
    goto LABEL_9;
  if ( *(_BYTE *)(v2 + 865) != 0 )
    return 0;
  GrahamVR_GrahamVRForklift__get_Speed(v2);
  if ( v4 > 0.3 )
    return 2;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 != 0 )
  {
    if ( *(float *)(v5 + 408) > 0.05 )
      return 2;
    return 1;
  }
  else
  {
LABEL_9:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftUI__RefreshHud(v6, v7, v8, v9, v10);
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void RefreshHud(float speed, bool reversing, int gear, float health)
// RVA 0x308F2F4-0x308F914
void __fastcall GrahamVR_GrahamVRForkliftUI__RefreshHud(
        __int64 a1,
        char a2,
        unsigned int a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        double a26)
{
  float v25; // s10
  float v26; // s11
  double v27; // d10
  __int64 v28; // x0
  double v29; // d0
  double v30; // d0
  double v31; // d1
  double v32; // d1
  int v33; // w10
  int v34; // w8
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x8
  float v40; // s0
  float v41; // s9
  float v42; // s0
  __int64 v43; // x0
  int v44; // w8
  float *v45; // x11
  float *v46; // x8
  float *v47; // x10
  float *v48; // x9
  float *v49; // x11
  float v50; // s10
  float v51; // s11
  float v52; // s12
  float v53; // s13
  __int64 v54; // x21
  long double v55; // q0
  __int64 v56; // x0
  __int64 v57; // x21
  long double v58; // q0
  float v59; // s9
  unsigned int v60; // w9
  int v61; // w10
  unsigned int v62; // w8
  __int64 v63; // x0
  float v64; // s0
  __int64 v65; // x20
  float v66; // s9
  float v67; // s1
  float v68; // s10
  float v69; // s2
  float v70; // s11
  float v71; // s3
  float v72; // s12
  __int64 v73; // x0
  __int64 v74; // x20
  __int64 v75; // x21
  __int64 v76; // x1
  __int64 v77; // x19
  __int64 v78; // x0

  if ( (unk_6E35061 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__space_14__size_26__cspace_0__color__9EA6B3_mph__color___siz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__space_10__size_19__cspace_0__color__9EA6B3_mph__color___siz);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HULL__color__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    unk_6E35061 = 1;
  }
  v25 = fabsf(a4);
  a18 = 0;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v26 = v25 * 2.2369;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = v26;
  v28 = ((__int64 (__fastcall *)(double *, double))modf)(&a26, v26);
  if ( v26 >= 0.0 )
  {
    if ( v29 != 0.5 )
    {
      v30 = floor(v27 + 0.5);
      goto LABEL_17;
    }
    v31 = 1.0;
    v30 = a26;
  }
  else
  {
    if ( v29 != -0.5 )
    {
      v30 = ceil(v27 + -0.5);
      goto LABEL_17;
    }
    v30 = a26;
    v31 = -1.0;
  }
  v32 = v30 + v31;
  if ( ((__int64)v30 & 1) != 0 )
    v30 = v32;
LABEL_17:
  v33 = *(_DWORD *)(a1 + 304);
  if ( v30 == INFINITY )
    v34 = 0x80000000;
  else
    v34 = (int)v30;
  HIDWORD(a18) = v34;
  if ( v34 != v33 )
  {
    v35 = *(_QWORD *)(a1 + 224);
    *(_DWORD *)(a1 + 304) = v34;
    v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v36,
            StringLiteral__space_14__size_26__cspace_0__color__9EA6B3_mph__color___siz,
            0);
    if ( v35 == 0 )
      goto LABEL_76;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v35 + 1368LL))(
      v35,
      v28,
      *(_QWORD *)(*(_QWORD *)v35 + 1376LL));
    v37 = *(_QWORD *)(a1 + 232);
    v38 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v38,
            StringLiteral__space_10__size_19__cspace_0__color__9EA6B3_mph__color___siz,
            0);
    if ( v37 == 0 )
      goto LABEL_76;
    v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 1368LL))(
            v37,
            v28,
            *(_QWORD *)(*(_QWORD *)v37 + 1376LL));
  }
  v39 = *(_QWORD *)(a1 + 56);
  if ( a4 >= 0.0 )
  {
    if ( v39 == 0 )
      goto LABEL_76;
    v42 = *(float *)(v39 + 168);
    if ( v42 < 0.1 )
      v42 = 0.1;
    v41 = a4 / v42;
  }
  else
  {
    if ( v39 == 0 )
      goto LABEL_76;
    v40 = *(float *)(v39 + 172);
    if ( v40 < 0.1 )
      v40 = 0.1;
    v41 = (float)-a4 / v40;
  }
  v43 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v44 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
  if ( (a2 & 1) != 0 )
  {
    if ( v44 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v45 = *(float **)(v43 + 184);
    v46 = v45 + 4;
    v47 = v45 + 5;
    v48 = v45 + 6;
    v49 = v45 + 7;
  }
  else
  {
    if ( v44 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v46 = *(float **)(v43 + 184);
    v47 = v46 + 1;
    v48 = v46 + 2;
    v49 = v46 + 3;
  }
  v50 = *v46;
  v51 = *v47;
  v52 = *v48;
  v53 = *v49;
  v54 = *(_QWORD *)(a1 + 256);
  if ( *(_DWORD *)(v43 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForkliftUI__SetBar(v54, v41, v50, v51, v52, v53);
  *(__n128 *)&v55 = GrahamVR_GrahamVRForkliftUI__SetBar(*(_QWORD *)(a1 + 264), v41, v50, v51, v52, v53);
  if ( *(_DWORD *)(a1 + 312) != a3 )
  {
    v56 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    v57 = *(_QWORD *)(a1 + 280);
    *(_DWORD *)(a1 + 312) = a3;
    if ( *(_DWORD *)(v56 + 228) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(v55);
    GrahamVR_GrahamVRForkliftUI__SetGears(v57, a3);
    GrahamVR_GrahamVRForkliftUI__SetGears(*(_QWORD *)(a1 + 288), a3);
  }
  v28 = *(_QWORD *)(a1 + 208);
  if ( v28 == 0 )
    goto LABEL_76;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v28, 0);
  if ( v28 == 0 )
    goto LABEL_76;
  if ( a5 < 0.999 != (((__int64 (*)(void))UnityEngine_GameObject__get_activeSelf)() & 1) )
    *(__n128 *)&v58 = GrahamVR_GrahamVRForkliftUI__LayoutFull((_QWORD *)a1, a5 < 0.999);
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_System_Math_TypeInfo, v58);
    unk_6E346A4 = 1;
  }
  v59 = a5 * 100.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(long double))unk_2D83AB4)(v58);
  v60 = vcvtps_s32_f32(v59);
  v61 = *(_DWORD *)(a1 + 308);
  if ( ceilf(v59) == INFINITY )
    v62 = 0x80000000;
  else
    v62 = v60;
  LODWORD(a18) = v62;
  if ( v62 != v61 )
  {
    v63 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    *(_DWORD *)(a1 + 308) = v62;
    if ( *(_DWORD *)(v63 + 228) == 0 )
      v63 = ((__int64 (*)(void))unk_2D83AB4)();
    v64 = GrahamVR_GrahamVRForkliftUI__HealthColour(v63, a5);
    v65 = *(_QWORD *)(a1 + 240);
    v66 = v64;
    v68 = v67;
    v70 = v69;
    v72 = v71;
    v73 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a18, 0);
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v73, StringLiteral___35, 0);
    if ( v65 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v65 + 1368LL))(
        v65,
        v28,
        *(_QWORD *)(*(_QWORD *)v65 + 1376LL));
      v28 = *(_QWORD *)(a1 + 240);
      if ( v28 != 0 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v28 + 680LL))(
                v28,
                *(_QWORD *)(*(_QWORD *)v28 + 688LL),
                v66,
                v68,
                v70,
                v72);
        v74 = *(_QWORD *)(a1 + 248);
        if ( a5 >= 0.999 )
        {
          v76 = StringLiteral_;
LABEL_71:
          if ( v74 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v74 + 1368LL))(
              v74,
              v76,
              *(_QWORD *)(*(_QWORD *)v74 + 1376LL));
            v77 = *(_QWORD *)(a1 + 272);
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_GrahamVRForkliftUI__SetBar(v77, a5, v66, v68, v70, v72);
            return;
          }
          goto LABEL_76;
        }
        v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
        if ( v28 != 0 )
        {
          v75 = v28;
          if ( *(_DWORD *)(v28 + 24) == 0 )
            goto LABEL_77;
          *(_QWORD *)(v28 + 32) = StringLiteral_HULL__color__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
          v28 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_ColorUtility__ToHtmlStringRGB)(
                  0,
                  v66,
                  v68,
                  v70,
                  v72);
          if ( (*(_DWORD *)(v75 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_77;
          *(_QWORD *)(v75 + 40) = v28;
          v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v75 + 40, v28);
          if ( *(_DWORD *)(v75 + 24) <= 2u )
            goto LABEL_77;
          *(_QWORD *)(v75 + 48) = StringLiteral___50;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v75 + 48);
          v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a18, 0);
          if ( (*(_DWORD *)(v75 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_77;
          *(_QWORD *)(v75 + 56) = v28;
          v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v75 + 56, v28);
          if ( *(_DWORD *)(v75 + 24) <= 4u )
            goto LABEL_77;
          *(_QWORD *)(v75 + 64) = StringLiteral____color_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v75 + 64);
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v75, 0);
          v76 = v28;
          goto LABEL_71;
        }
      }
    }
LABEL_76:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_77:
    v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
    GrahamVR_GrahamVRForkliftUI__PlaceHud(v78);
  }
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void PlaceHud()
// RVA 0x308F914-0x308FB80
__n128 __fastcall GrahamVR_GrahamVRForkliftUI__PlaceHud(__int64 a1)
{
  __int64 v1; // x20
  float v3; // s0
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  __int64 v9; // x0
  float v10; // s11
  float v11; // s1
  float v12; // s12
  float v13; // s2
  float v14; // s14
  __int64 v15; // x0
  float v16; // s13
  float v17; // s1
  float v18; // s15
  float v19; // s2
  float v20; // s8
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x0
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s10
  float v34; // s3
  float v35; // s11
  __int64 v36; // x0
  long double v37; // q0
  float v38; // s1
  float v39; // s2
  float v40; // s0
  __int64 v41; // x20
  float v42; // s8
  float v43; // s1
  float v44; // s9
  float v45; // s2
  float v46; // s10
  __int64 v47; // x0
  long double v48; // q0
  float v49; // s1
  float v50; // s2
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  __int64 v56; // x0
  long double v57; // q0
  float v58; // s1
  float v59; // s2
  __int64 v60; // x0
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s3
  float v65; // s4
  float v67; // [xsp+4Ch] [xbp+4Ch]

  v1 = *(_QWORD *)(a1 + 168);
  GrahamVR_GrahamVRForkliftUI__WheelPos(a1);
  v4 = v3;
  v6 = v5;
  v8 = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v9 != 0 )
  {
    v67 = v4;
    v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v9, 0);
    v12 = v11;
    v14 = v13;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v15 != 0 )
    {
      v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v15, 0);
      v18 = v17;
      v20 = v19;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v21, 0);
        if ( v1 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v1,
            0,
            (float)((float)(v67 + (float)(v10 * 0.36)) + (float)(v16 * 0.06)) + (float)(v22 * 0.05),
            (float)((float)(v6 + (float)(v12 * 0.36)) + (float)(v18 * 0.06)) + (float)(v23 * 0.05),
            (float)((float)(v8 + (float)(v14 * 0.36)) + (float)(v20 * 0.06)) + (float)(v24 * 0.05));
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v25 != 0 )
          {
            v26 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v25, 0);
            v29 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                    0,
                    -25.0,
                    *(float *)&v26,
                    v27,
                    v28);
            v31 = v30;
            v33 = v32;
            v35 = v34;
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v36 != 0 )
            {
              v37 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v36, 0);
              v40 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                      0,
                      v29,
                      v31,
                      v33,
                      v35,
                      *(float *)&v37,
                      v38,
                      v39);
              v41 = *(_QWORD *)(a1 + 168);
              v42 = v40;
              v44 = v43;
              v46 = v45;
              v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( v47 != 0 )
              {
                v48 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v47, 0);
                ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                  0,
                  25.0,
                  (float)(v46 * v49) - (float)(v44 * v50),
                  (float)(v42 * v50) - (float)(v46 * *(float *)&v48),
                  (float)(v44 * *(float *)&v48) - (float)(v42 * v49));
                v51 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                v53 = v52;
                v55 = v54;
                v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( v56 != 0 )
                {
                  v57 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v56, 0);
                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                    0,
                    v51,
                    v53,
                    v55,
                    *(float *)&v57,
                    v58,
                    v59);
                  if ( v41 != 0 )
                    JUMPOUT(0x63014D8);
                }
              }
            }
          }
        }
      }
    }
  }
  v60 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__SetBar(v60, v61, v62, v63, v64, v65);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static void SetBar(GrahamVRForkliftUI.SegBar b, float v, Color col)
// RVA 0x308FB80-0x308FCD8
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__SetBar(
        __int64 a1,
        long double a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float v11; // s1
  float v12; // s13
  float v13; // s12
  float v14; // s12
  int v15; // w9
  int v16; // w8
  int v17; // w10
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  if ( *(float *)&a2 <= 0.001 )
  {
    if ( a1 == 0 )
      goto LABEL_27;
    v16 = *(_DWORD *)(a1 + 32);
    v18 = 0;
  }
  else
  {
    if ( a1 == 0 )
      goto LABEL_27;
    v11 = 1.0;
    if ( *(float *)&a2 <= 1.0 )
      v11 = *(float *)&a2;
    v12 = (float)*(int *)(a1 + 32);
    if ( *(float *)&a2 >= 0.0 )
      v13 = v11;
    else
      v13 = 0.0;
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    v14 = v13 * v12;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = vcvtps_s32_f32(v14);
    v16 = *(_DWORD *)(a1 + 32);
    if ( ceilf(v14) == INFINITY )
      v15 = 0x80000000;
    if ( v15 >= v16 )
      v17 = *(_DWORD *)(a1 + 32);
    else
      v17 = v15;
    if ( v15 < 1 )
      v18 = 1;
    else
      v18 = v17;
  }
  LODWORD(a2) = 1.0;
  v19 = *(_QWORD *)(a1 + 24);
  if ( v18 < v16 )
    *(float *)&a2 = (float)((float)((float)(*(float *)(a1 + 36) + *(float *)(a1 + 40)) * (float)v18)
                          + (float)(*(float *)(a1 + 40) * -0.5))
                  / *(float *)(a1 + 44);
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Image__set_fillAmount)(v19, 0, a2);
    v20 = *(_QWORD *)(a1 + 24);
    if ( v20 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v20 + 680LL))(
               v20,
               *(_QWORD *)(*(_QWORD *)v20 + 688LL),
               a3,
               a4,
               a5,
               a6);
  }
LABEL_27:
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__SetGears(v22, v23);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static void SetGears(GrahamVRForkliftUI.Gears g, int gear)
// RVA 0x308FCD8-0x308FF1C
float __fastcall GrahamVR_GrahamVRForkliftUI__SetGears(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned int v7; // w9
  float *v8; // x8
  unsigned __int64 v9; // x23
  unsigned __int64 v10; // x24
  float *v11; // x25
  float *v12; // x26
  float *v13; // x27
  float *v14; // x28
  __int64 v15; // x8
  __int64 v16; // x21
  float *v17; // x9
  float *v18; // x10
  float *v19; // x11
  float *v20; // x8
  __int64 v21; // x0
  float *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x21
  int v26; // w8
  float *v27; // x11
  float *v28; // x8
  float *v29; // x9
  float *v30; // x10
  float *v31; // x11
  float *v32; // x11
  float result; // s0
  __int64 v34; // x0
  float v35; // s0

  if ( (unk_6E3506A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    unk_6E3506A = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 3);
  v5 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v6 = v4;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    v5 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(v6 + 24);
    if ( v7 == 0 )
      goto LABEL_33;
    *(_OWORD *)(v6 + 32) = *(_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL);
    if ( v7 == 1 )
      goto LABEL_33;
    *(_OWORD *)(v6 + 48) = unk_1134BE0;
    if ( v7 <= 2 )
      goto LABEL_33;
    *(_OWORD *)(v6 + 64) = *(_OWORD *)*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL);
    if ( a1 != 0 )
    {
      v8 = (float *)(v6 + 16LL * a2);
      v9 = 0;
      v10 = a2;
      v11 = v8 + 8;
      v12 = v8 + 9;
      v13 = v8 + 10;
      v14 = v8 + 11;
      while ( 1 )
      {
        v15 = *(_QWORD *)(a1 + 16);
        if ( v15 == 0 )
          break;
        if ( v9 >= *(unsigned int *)(v15 + 24) )
          goto LABEL_33;
        v16 = *(_QWORD *)(v15 + 8 * v9 + 32);
        if ( v10 == v9 )
        {
          v17 = v13;
          v18 = v12;
          v19 = v11;
          v20 = v14;
          if ( *(unsigned int *)(v6 + 24) <= v10 )
            goto LABEL_33;
        }
        else
        {
          v21 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v21 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          }
          v22 = *(float **)(v21 + 184);
          v19 = v22 + 44;
          v18 = v22 + 45;
          v17 = v22 + 46;
          v20 = v22 + 47;
        }
        if ( v16 == 0 )
          break;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v16 + 680LL))(
          v16,
          *(_QWORD *)(*(_QWORD *)v16 + 688LL),
          *v19,
          *v18,
          *v17,
          *v20);
        v23 = *(_QWORD *)(a1 + 24);
        if ( v23 == 0 )
          break;
        if ( v9 >= *(unsigned int *)(v23 + 24) )
          goto LABEL_33;
        v24 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
        v25 = *(_QWORD *)(v23 + 8 * v9 + 32);
        v26 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
        if ( v10 == v9 )
        {
          if ( v26 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v24 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          }
          v27 = *(float **)(v24 + 184);
          v28 = v27 + 20;
          v29 = v27 + 21;
          v30 = v27 + 22;
          v31 = v27 + 23;
        }
        else
        {
          if ( v26 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v24 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          }
          v32 = *(float **)(v24 + 184);
          v28 = v32 + 32;
          v29 = v32 + 33;
          v30 = v32 + 34;
          v31 = v32 + 35;
        }
        if ( v25 == 0 )
          break;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v25 + 680LL))(
          v25,
          *(_QWORD *)(*(_QWORD *)v25 + 688LL),
          *v28,
          *v29,
          *v30,
          *v31);
        if ( ++v9 == 3 )
          return result;
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_33:
  v34 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRForkliftUI__HealthColour(v34, v35);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Color HealthColour(float h)
// RVA 0x308FF1C-0x308FFF0
float32x4_t __fastcall GrahamVR_GrahamVRForkliftUI__HealthColour(float a1)
{
  __int64 v2; // x0
  int v3; // w8
  float32x4_t *v4; // x9
  float32x4_t *v5; // x8
  float32x4_t *v6; // x9
  float32x4_t *v7; // x9
  float v8; // s1

  if ( (unk_6E35063 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    unk_6E35063 = 1;
  }
  v2 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v3 = *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL);
  if ( a1 <= 0.5 )
  {
    if ( v3 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v7 = *(float32x4_t **)(v2 + 184);
    v5 = v7 + 2;
    v6 = v7 + 1;
  }
  else
  {
    if ( v3 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v4 = *(float32x4_t **)(v2 + 184);
    v5 = v4 + 1;
    v6 = v4 + 3;
    a1 = a1 + -0.5;
  }
  v8 = 1.0;
  if ( (float)(a1 + a1) <= 1.0 )
    v8 = a1 + a1;
  if ( (float)(a1 + a1) < 0.0 )
    v8 = 0.0;
  return vaddq_f32(*v5, vmulq_n_f32(vsubq_f32(*v6, *v5), v8));
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void SetHealthCard(float h, bool dead)
// RVA 0x308FFF0-0x30901E8
void GrahamVR_GrahamVRForkliftUI__SetHealthCard()
{
  JUMPOUT(0x660E138);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private void PlaceHealthCard(Vector3 head)
// RVA 0x30901E8-0x30904F8
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__PlaceHealthCard(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x20
  __int64 v9; // x0
  float v10; // s11
  float v11; // s1
  float v12; // s12
  float v13; // s2
  float v14; // s13
  __int64 v15; // x8
  __int64 v16; // x0
  float v17; // s1
  float v18; // s11
  float v19; // s2
  float v20; // s13
  float v21; // s12
  float v22; // s14
  __int64 v23; // x20
  float v24; // s0
  float v25; // s11
  float v26; // s12
  float v27; // s13
  float *v28; // x8
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  double v32; // d0

  v4 = *(_QWORD *)(a1 + 328);
  v9 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v9 != 0 )
  {
    v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
    v12 = v11;
    v14 = v13;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v15 = *(_QWORD *)(a1 + 56);
    if ( v15 != 0 && v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v4,
        0,
        v10
      + (float)((float)(*(float *)(v15 + 152) + 0.55)
              * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL)),
        v12
      + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL)
              * (float)(*(float *)(v15 + 152) + 0.55)),
        v14
      + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL)
              * (float)(*(float *)(v15 + 152) + 0.55)));
      v16 = *(_QWORD *)(a1 + 328);
      if ( v16 != 0 )
      {
        v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0) - a2;
        v20 = v19 - a4;
        v21 = (float)(v17 - a3) * 0.4;
        v22 = (float)(v20 * v20) + (float)((float)(v18 * v18) + (float)(v21 * v21));
        if ( v22 <= 0.0001 )
          goto LABEL_21;
        v23 = *(_QWORD *)(a1 + 328);
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v24 = sqrtf(v22);
        if ( v24 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v28 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v25 = *v28;
          v26 = v28[1];
          v27 = v28[2];
        }
        else
        {
          v25 = v18 / v24;
          v26 = v21 / v24;
          v27 = v20 / v24;
        }
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v25,
          v26,
          v27,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
        if ( v23 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v23, 0);
LABEL_21:
          v29 = *(_QWORD *)(a1 + 328);
          if ( v29 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v29, 0);
            if ( byte_6E343DF[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[1] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v30 = *(_QWORD *)(a1 + 328);
            if ( unk_6E34639 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E34639 = 1;
            }
            if ( v30 != 0 )
              JUMPOUT(0x6301A68);
          }
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftUI__Rounded(v31, v32);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Sprite Rounded(int radius, float edge = 0)
// RVA 0x30904F8-0x3090A28
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__Rounded(
        int a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        double a24)
{
  float v18; // s8
  double v19; // d9
  double v20; // d0
  double v21; // d0
  double v22; // d1
  double v23; // d1
  __int64 v24; // x0
  int v25; // w19
  __int64 v26; // x0
  unsigned int v27; // w19
  __int64 v28; // x22
  __int64 v29; // x19
  __int64 v30; // x23
  __int64 v31; // x21
  __int64 v32; // x24
  long double v33; // q1
  long double v34; // q2
  __int64 v35; // x8
  __int64 v36; // x28
  float v37; // s10
  __int64 v38; // x19
  __int64 v39; // x27
  __int64 v40; // x22
  float v41; // s0
  float v42; // s1
  float v43; // s0
  float v44; // s14
  float v45; // s0
  float v46; // s1
  float v47; // s0
  float v48; // s0
  float v49; // s1
  bool v50; // nf
  float v51; // s9
  float v52; // s0
  float v53; // s0
  float v54; // s13
  double v55; // d9
  __int64 v56; // x0
  double v57; // d0
  double v58; // d0
  double v59; // d1
  double v60; // d1
  __int64 v61; // x9
  int v62; // w8
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v66; // x0
  unsigned int v67; // [xsp+1Ch] [xbp+1Ch]
  int v68; // [xsp+20h] [xbp+20h]
  float v70; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E35072 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Sprite__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Sprite__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    unk_6E35072 = 1;
  }
  a23 = 0;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v18 = a2 * 10.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = v18;
  ((void (__fastcall *)(double *, double))modf)(&a24, v18);
  if ( v18 >= 0.0 )
  {
    if ( v20 != 0.5 )
    {
      v21 = floor(v19 + 0.5);
      goto LABEL_17;
    }
    v22 = 1.0;
    v21 = a24;
  }
  else
  {
    if ( v20 != -0.5 )
    {
      v21 = ceil(v19 + -0.5);
      goto LABEL_17;
    }
    v21 = a24;
    v22 = -1.0;
  }
  v23 = v21 + v22;
  if ( ((__int64)v21 & 1) != 0 )
    v21 = v23;
LABEL_17:
  v24 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( v21 == INFINITY )
    v25 = 0x80000000;
  else
    v25 = (int)v21;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v26 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 288LL);
  if ( v26 == 0 )
    goto LABEL_79;
  v27 = v25 + 1000 * a1;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v26,
          v27,
          &a23,
          M_Method_System_Collections_Generic_Dictionary_int__Sprite__TryGetValue__)
      & 1) != 0 )
  {
    v28 = a23;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
      return a23;
  }
  v67 = v27;
  v68 = a1;
  v30 = (unsigned int)(2 * a1 + 4);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
    v31,
    (unsigned int)v30,
    (unsigned int)v30,
    4,
    0,
    0);
  if ( v31 == 0 )
    goto LABEL_79;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v31, 1, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v31, 1, 0);
  v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Color32___TypeInfo,
          (unsigned int)(v30 * v30));
  if ( (int)v30 < 1 )
    goto LABEL_74;
  v35 = 0;
  v36 = 0;
  v37 = (float)v68;
  v70 = (float)(v30 - v68);
  do
  {
    v38 = 0;
    v39 = v35 << 32;
    v40 = (unsigned int)v35;
    v41 = (float)(int)v36 + 0.5;
    v42 = v37 - v41;
    v43 = v41 - v70;
    if ( v42 > v43 )
      v43 = v42;
    if ( v43 < 0.0 )
      v43 = 0.0;
    v44 = v43 * v43;
    do
    {
      v45 = (float)(int)v38 + 0.5;
      v46 = v37 - v45;
      v47 = v45 - v70;
      if ( v46 > v47 )
        v47 = v46;
      if ( v47 < 0.0 )
        v47 = 0.0;
      v48 = sqrtf(v44 + (float)(v47 * v47));
      v49 = (float)(v37 - v48) + 0.5;
      if ( v49 <= 1.0 )
        *(float *)&v34 = (float)(v37 - v48) + 0.5;
      else
        *(float *)&v34 = 1.0;
      v50 = v49 < 0.0;
      *(float *)&v33 = a2;
      if ( v50 )
        v51 = 0.0;
      else
        v51 = *(float *)&v34;
      if ( a2 > 0.0 )
      {
        v52 = (float)((float)(a2 - (float)v68) + v48) + 0.5;
        if ( v52 <= 1.0 )
          *(float *)&v33 = v52;
        else
          *(float *)&v33 = 1.0;
        if ( v52 >= 0.0 )
          v53 = *(float *)&v33;
        else
          v53 = 0.0;
        v51 = v51 * v53;
      }
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v54 = v51 * 255.0;
      v55 = (float)(v51 * 255.0);
      v56 = ((__int64 (__fastcall *)(double *, double, long double, long double))modf)(&a24, v55, v33, v34);
      if ( v54 >= 0.0 )
      {
        if ( v57 != 0.5 )
        {
          v58 = floor(v55 + 0.5);
          goto LABEL_68;
        }
        v58 = a24;
        v59 = 1.0;
      }
      else
      {
        if ( v57 != -0.5 )
        {
          v58 = ceil(v55 + -0.5);
          goto LABEL_68;
        }
        v58 = a24;
        v59 = -1.0;
      }
      v60 = v58 + v59;
      if ( ((__int64)v58 & 1) != 0 )
        v58 = v60;
LABEL_68:
      if ( v32 == 0 )
        goto LABEL_79;
      if ( v40 + v38 >= (unsigned __int64)*(unsigned int *)(v32 + 24) )
        goto LABEL_80;
      DWORD1(v33) = 2146435072;
      v61 = v32 + (v39 >> 30);
      ++v38;
      v39 += 0x100000000LL;
      v62 = ((int)v58 << 24) | 0xFFFFFF;
      if ( v58 == INFINITY )
        v62 = 0xFFFFFF;
      *(_DWORD *)(v61 + 32) = v62;
    }
    while ( v30 != v38 );
    ++v36;
    v35 = (unsigned int)(v40 + v30);
  }
  while ( v36 != v30 );
LABEL_74:
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v31, v32, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v31, 0);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, double, double, float, float, float, float, float))UnityEngine_Sprite__Create_1)(
          v31,
          0,
          0,
          0,
          0.0,
          0.0,
          (float)(int)v30,
          (float)(int)v30,
          0.5,
          0.5,
          100.0);
  v63 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    v63 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v64 = *(_QWORD *)(*(_QWORD *)(v63 + 184) + 288LL);
  if ( v64 == 0 )
  {
LABEL_79:
    v56 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_80:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v56);
    return GrahamVR_GrahamVRForkliftUI_Gears___ctor(v66);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
    v64,
    v67,
    v29,
    M_Method_System_Collections_Generic_Dictionary_int__Sprite__set_Item__);
  return v29;
}


// ===== GrahamVRForkliftUI.Gears :: public void .ctor()
// RVA 0x3090A28-0x3090A30
void GrahamVR_GrahamVRForkliftUI_Gears___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Sprite SegmentSprite(int n, int seg, int gap)
// RVA 0x3090A30-0x3090CA0
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__SegmentSprite(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x20
  int v17; // w24
  int v18; // w22
  __int64 v19; // x21
  int v20; // w8
  __int64 v21; // x11
  unsigned int v22; // w12
  int v23; // w10
  __int64 v24; // x13
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v28; // x0

  if ( (unk_6E35073 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Sprite__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Sprite__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    unk_6E35073 = 1;
  }
  v13 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 296LL);
  if ( v14 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v14,
            a1,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__Sprite__TryGetValue__)
        & 1) != 0 )
    {
      v15 = a10;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
        return a10;
    }
    v17 = a3 + a2;
    v18 = (a3 + a2) * a1 - a3;
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
            v19,
            (unsigned int)v18,
            8,
            4,
            0,
            0);
    if ( v19 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v19, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v19, 1, 0);
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_UnityEngine_Color32___TypeInfo,
              (unsigned int)(8 * v18));
      if ( v18 >= 1 )
      {
        if ( v14 == 0 )
          goto LABEL_27;
        v20 = 0;
        while ( 2 )
        {
          v21 = 8;
          v22 = v20;
          if ( v20 % v17 < a2 )
            v23 = -1;
          else
            v23 = 0xFFFFFF;
          do
          {
            if ( v22 >= *(_DWORD *)(v14 + 24) )
            {
              v14 = ((__int64 (*)(void))unk_2D83BE8)();
              goto LABEL_27;
            }
            v24 = v14 + 4LL * (int)v22;
            --v21;
            v22 += v18;
            *(_DWORD *)(v24 + 32) = v23;
          }
          while ( v21 != 0 );
          if ( ++v20 != v18 )
            continue;
          break;
        }
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v19, v14, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v19, 0);
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, float, float, float, float, float))UnityEngine_Sprite__Create_4)(
              v19,
              0,
              0.0,
              0.0,
              (float)v18,
              8.0,
              0.5,
              0.5,
              100.0);
      v26 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
      v16 = v25;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
        v26 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 296LL);
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
          v14,
          a1,
          v16,
          M_Method_System_Collections_Generic_Dictionary_int__Sprite__set_Item__);
        return v16;
      }
    }
  }
LABEL_27:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return GrahamVR_GrahamVRForkliftUI_SegBar___ctor(v28);
}


// ===== GrahamVRForkliftUI.SegBar :: public void .ctor()
// RVA 0x3090CA0-0x3090CA8
void GrahamVR_GrahamVRForkliftUI_SegBar___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Sprite RingSprite()
// RVA 0x3090CA8-0x309107C
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__RingSprite(
        double a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  long double v17; // q1
  long double v18; // q2
  long double v19; // q3
  __int64 v20; // x24
  __int64 v21; // x25
  __int64 v22; // x26
  __int64 i; // x19
  float v24; // s0
  float v25; // s1
  float v26; // s0
  float v27; // s8
  float v28; // s10
  float v29; // s10
  double v30; // d8
  double v31; // d0
  double v32; // d0
  double v33; // d1
  double v34; // d1
  int v35; // w8
  long double v36; // q2
  long double v37; // q3
  __int64 v38; // x19
  __int64 v39; // x8
  __int64 *v40; // x0
  __int64 v42; // x0
  __int64 v43; // [xsp+8h] [xbp+8h]

  if ( (unk_6E35074 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    unk_6E35074 = 1;
  }
  v12 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 304LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 304LL);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
          v14,
          128,
          128,
          4,
          0,
          0);
  if ( v14 == 0 )
  {
LABEL_53:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_54:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
    return GrahamVR_GrahamVRForkliftUI__OnTop(v42);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v14, 1, 0);
  v43 = v14;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v14, 1, 0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
  v20 = 0;
  v21 = 0;
  v22 = v16 + 32;
  do
  {
    for ( i = 0; i != 128; ++i )
    {
      if ( byte_6E343E2[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)&v19 = 0;
      v24 = sqrtf(
              (float)((float)((float)((float)(int)v21 + 0.5) + -64.0) * (float)((float)((float)(int)v21 + 0.5) + -64.0))
            + (float)((float)((float)((float)(int)i + 0.5) + -64.0) * (float)((float)((float)(int)i + 0.5) + -64.0)));
      v25 = (float)(62.0 - v24) + 0.5;
      v26 = (float)(v24 + -55.0) + 0.5;
      if ( v25 <= 1.0 )
        *(float *)&v18 = v25;
      else
        *(float *)&v18 = 1.0;
      if ( v25 >= 0.0 )
        v27 = *(float *)&v18;
      else
        v27 = 0.0;
      if ( v26 <= 1.0 )
        *(float *)&v17 = v26;
      else
        *(float *)&v17 = 1.0;
      if ( v26 >= 0.0 )
        v28 = *(float *)&v17;
      else
        v28 = 0.0;
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v29 = (float)(v27 * v28) * 255.0;
      v30 = v29;
      v15 = ((__int64 (__fastcall *)(double *, double, long double, long double, long double))modf)(
              &a12,
              v29,
              v17,
              v18,
              v19);
      if ( v29 >= 0.0 )
      {
        if ( v31 != 0.5 )
        {
          v32 = floor(v30 + 0.5);
          goto LABEL_43;
        }
        v32 = a12;
        v33 = 1.0;
      }
      else
      {
        if ( v31 != -0.5 )
        {
          v32 = ceil(v30 + -0.5);
          goto LABEL_43;
        }
        v32 = a12;
        v33 = -1.0;
      }
      v34 = v32 + v33;
      if ( ((__int64)v32 & 1) != 0 )
        v32 = v34;
LABEL_43:
      if ( v16 == 0 )
        goto LABEL_53;
      if ( v20 + i >= (unsigned __int64)*(unsigned int *)(v16 + 24) )
        goto LABEL_54;
      DWORD1(v17) = 2146435072;
      v35 = ((int)v32 << 24) | 0xFFFFFF;
      if ( v32 == INFINITY )
        v35 = 0xFFFFFF;
      *(_DWORD *)(v22 + 4 * i) = v35;
    }
    ++v21;
    v20 += 128;
    v22 += 512;
  }
  while ( v21 != 128 );
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v43, v16, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v43, 0);
  *(_QWORD *)&v36 = 0x4300000043000000LL;
  *(_QWORD *)&v37 = 0x4300000043000000LL;
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, long double, long double, float, float, float))UnityEngine_Sprite__Create_4)(
          v43,
          0,
          0.0,
          0.0,
          v36,
          v37,
          0.5,
          0.5,
          100.0);
  v39 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    v39 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v40 = (__int64 *)(*(_QWORD *)(v39 + 184) + 304LL);
  *v40 = v38;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v40, v38);
  return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 304LL);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Material OnTop()
// RVA 0x309107C-0x30911F0
__int64 GrahamVR_GrahamVRForkliftUI__OnTop()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 *v6; // x0
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (unk_6E35070 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Forklift_UI__on_top_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unity_GUIZTestMode);
    unk_6E35070 = 1;
  }
  v0 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 272LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Canvas__GetDefaultCanvasMaterial)(0);
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v3, v2, 0);
    if ( v3 == 0 )
      goto LABEL_16;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v3,
      StringLiteral_Forklift_UI__on_top_,
      0);
    v5 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v6 = (__int64 *)(*(_QWORD *)(v5 + 184) + 272LL);
    *v6 = v3;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v6, v3);
    v4 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 272LL);
    if ( v4 == 0 )
    {
LABEL_16:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return GrahamVR_GrahamVRForkliftUI__OnTopText(v9);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
      v4,
      StringLiteral_unity_GUIZTestMode,
      0,
      8.0);
  }
  v7 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v7 + 184) + 272LL);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static Material OnTopText(Material m)
// RVA 0x30911F0-0x30913D4
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__OnTopText(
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
  char v11; // w8
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E35071 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Material__Material__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Material__Material__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unity_GUIZTestMode);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___on_top_);
    unk_6E35071 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( (v11 & 1) == 0 )
  {
    v13 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 280LL);
    if ( v14 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v14,
              a1,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_Material__Material__TryGetValue__)
          & 1) != 0 )
      {
        v15 = a10;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) == 0 )
          return a10;
      }
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v16, a1, 0);
      if ( a1 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                v17,
                StringLiteral___on_top_,
                0);
        if ( v16 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v16, v18, 0);
          a10 = v16;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
            v16,
            StringLiteral_unity_GUIZTestMode,
            0,
            8.0);
          v19 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v19 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
          }
          v20 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 280LL);
          if ( v20 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
              v20,
              a1,
              a10,
              M_Method_System_Collections_Generic_Dictionary_Material__Material__set_Item__);
            return a10;
          }
        }
      }
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftUI__PreviewState(v21);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftUI :: public void PreviewState(Camera cam, bool near, bool reach, bool drivingHud, bool compactHud = False, float holdProgress = 0, float health01 = 1, bool busy = False)
// RVA 0x30913D4-0x30916C4
__int64 __fastcall GrahamVR_GrahamVRForkliftUI__PreviewState(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        int a5,
        char a6,
        char a7,
        float a8,
        float a9)
{
  _DWORD *v18; // x0
  float v19; // s9
  float v20; // s1
  float v21; // s10
  float v22; // s2
  float v23; // s11
  long double v24; // q0
  long double v25; // q0
  float v26; // s0
  float v27; // s1
  float v28; // s2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  long double v34; // q0
  unsigned int v35; // w20
  int v36; // w8
  _DWORD *v37; // x19
  __int64 v38; // x20
  __int64 v39; // x0

  if ( (unk_6E35076 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_TextMeshProUGUI___);
    unk_6E35076 = 1;
  }
  v18 = (_DWORD *)GrahamVR_GrahamVRForkliftUI__BuildUI(a1);
  if ( a2 == 0 )
    goto LABEL_35;
  v18 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  if ( v18 == nullptr )
    goto LABEL_35;
  v19 = ((float (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v21 = v20;
  v23 = v22;
  *(_BYTE *)(a1 + 88) = (a4 & 1) == 0;
  *((_QWORD *)&v24 + 1) = GrahamVR_GrahamVRForkliftUI__SetOutline(a1, a4 & 1).n128_u64[1];
  v18 = *(_DWORD **)(a1 + 96);
  if ( v18 == nullptr )
    goto LABEL_35;
  *(_QWORD *)&v24 = 0;
  if ( (a3 & 1) != 0 )
    *(float *)&v24 = 1.0;
  ((void (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v24);
  v18 = *(_DWORD **)(a1 + 104);
  if ( v18 == nullptr )
    goto LABEL_35;
  v18 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_35;
  ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, a3 & 1, 0);
  if ( (a3 & 1) != 0 )
  {
    GrahamVR_GrahamVRForkliftUI__ShowPrompt((_QWORD *)a1, a7 & 1, a4 & 1, a8);
    GrahamVR_GrahamVRForkliftUI__WheelPos(a1);
    GrahamVR_GrahamVRForkliftUI__PlacePrompt(a1, v19, v21, v23, v26, v27, v28);
  }
  v18 = *(_DWORD **)(a1 + 160);
  if ( v18 == nullptr )
    goto LABEL_35;
  *(_QWORD *)&v25 = 0;
  if ( (a5 & 1) != 0 )
    *(float *)&v25 = 1.0;
  ((void (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v25);
  v18 = *(_DWORD **)(a1 + 168);
  if ( v18 == nullptr )
    goto LABEL_35;
  v18 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_35;
  ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, a5 & 1, 0);
  if ( (a5 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 312) = -1;
    *(_QWORD *)(a1 + 304) = -1;
    GrahamVR_GrahamVRForkliftUI__RefreshHud(a1, 0, 2, v29, v30, v31, v32, v33);
    v18 = *(_DWORD **)(a1 + 176);
    if ( v18 == nullptr
      || (((void (__fastcall *)(_DWORD *, bool, _QWORD))UnityEngine_GameObject__SetActive)(v18, (a6 & 1) == 0, 0),
          (v18 = *(_DWORD **)(a1 + 184)) == nullptr) )
    {
LABEL_35:
      v18 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v18);
      goto LABEL_36;
    }
    ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, a6 & 1, 0);
    *((_QWORD *)&v34 + 1) = GrahamVR_GrahamVRForkliftUI__PlaceHud(a1).n128_u64[1];
  }
  v18 = *(_DWORD **)(a1 + 320);
  if ( v18 == nullptr )
    goto LABEL_35;
  *(_QWORD *)&v34 = 0;
  v35 = (a9 < 0.999) & (a5 ^ 1);
  if ( v35 != 0 )
    *(float *)&v34 = 1.0;
  ((void (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v34);
  v18 = *(_DWORD **)(a1 + 328);
  if ( v18 == nullptr )
    goto LABEL_35;
  v18 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
  if ( v18 == nullptr )
    goto LABEL_35;
  ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, v35, 0);
  if ( v35 != 0 )
  {
    GrahamVR_GrahamVRForkliftUI__SetHealthCard();
    GrahamVR_GrahamVRForkliftUI__PlaceHealthCard(a1, v19, v21, v23);
  }
  v18 = (_DWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                    a1,
                    1,
                    M_Method_UnityEngine_Component_GetComponentsInChildren_TextMeshProUGUI___);
  if ( v18 == nullptr )
    goto LABEL_35;
  v36 = v18[6];
  v37 = v18;
  if ( v36 < 1 )
UnityEngine_Canvas$$ForceUpdateCanvases:
    JUMPOUT(0x65BA9A0);
  v38 = 0;
  while ( (unsigned int)v38 < v36 )
  {
    v18 = *(_DWORD **)&v37[2 * v38 + 8];
    if ( v18 == nullptr )
      goto LABEL_35;
    v18 = (_DWORD *)(*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v18 + 2008LL))(
                      v18,
                      0,
                      0,
                      *(_QWORD *)(*(_QWORD *)v18 + 2016LL));
    v36 = v37[6];
    if ( (int)++v38 >= v36 )
      goto UnityEngine_Canvas$$ForceUpdateCanvases;
  }
LABEL_36:
  v39 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE8)(v18);
  return GrahamVR_GrahamVRForkliftUI___ctor(v39);
}


// ===== GrahamVR.GrahamVRForkliftUI :: public void .ctor()
// RVA 0x30916C4-0x30916F0
void __fastcall GrahamVR_GrahamVRForkliftUI___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 296) = -1082130432;
  *(_QWORD *)(a1 + 48) = 0x4120000040266666LL;
  *(_QWORD *)(a1 + 304) = -1;
  *(_DWORD *)(a1 + 312) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRForkliftUI :: private static void .cctor()
// RVA 0x30916F0-0x3091924
void GrahamVR_GrahamVRForkliftUI___cctor()
{
  __int64 v0; // x8
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 *v3; // x0
  __int64 v4; // x19
  __int64 *v5; // x0
  __int64 v6; // x19

  if ( (unk_6E35077 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Sprite___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Material__Material___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Material__Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__Sprite__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftUI_TypeInfo);
    unk_6E35077 = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) = unk_1132BE0;
  v0 = M_GrahamVR_GrahamVRForkliftUI_TypeInfo;
  v1 = M_System_Collections_Generic_Dictionary_Material__Material__TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 16LL) = unk_1131570;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 32LL) = unk_1132570;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 48LL) = unk_1131580;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 64LL) = unk_1133420;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 80LL) = unk_11330D0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 96LL) = unk_1132580;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 112LL) = unk_1132BF0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 128LL) = unk_1130A50;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 144LL) = unk_1134BF0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 160LL) = unk_1130790;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 176LL) = unk_1134E70;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 192LL) = unk_1135340;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 208LL) = unk_1134760;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 224LL) = unk_11338B0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 240LL) = unk_1131760;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 256LL) = unk_1134C00;
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v1);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Material__Material___ctor__);
  v3 = (__int64 *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 280LL);
  *v3 = v2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v3, v2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__Sprite__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_int__Sprite___ctor__);
  v5 = (__int64 *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 288LL);
  *v5 = v4;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v4);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__Sprite__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v6,
    M_Method_System_Collections_Generic_Dictionary_int__Sprite___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRForkliftUI_TypeInfo + 184LL) + 296LL) = v6;
  JUMPOUT(0x2D838E4);
}


