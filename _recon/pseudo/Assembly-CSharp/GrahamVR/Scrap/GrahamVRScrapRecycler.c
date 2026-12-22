// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: public void PlayRecycle(GrahamVRScrap s, bool mine)
// RVA 0x309B9B0-0x309BAC0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__PlayRecycle(float *a1, __int64 a2, char a3)
{
  unsigned int v6; // w21
  _QWORD *v7; // x23
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  float *v11; // x8
  float *v12; // x9
  float *v13; // x10
  float *v14; // x11
  __int64 v16; // x0

  if ( (unk_6E350D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___41);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__SCRAP);
    unk_6E350D0 = 1;
  }
  if ( a2 != 0 )
  {
    v6 = a3 & 1;
    v7 = v6 != 0 ? &StringLiteral__SCRAP : &StringLiteral_;
    v8 = GrahamVR_Scrap_GrahamVRScrapRecycler__Grind(a1, *(unsigned int *)(a2 + 32), v6);
    ((void (__fastcall *)(float *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v8, 0);
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a2 + 36, 0);
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral___41,
            v9,
            *v7,
            0);
    if ( v6 != 0 )
    {
      v11 = a1 + 22;
      v12 = a1 + 23;
      v13 = a1 + 24;
      v14 = a1 + 25;
    }
    else
    {
      v11 = a1 + 26;
      v12 = a1 + 27;
      v13 = a1 + 28;
      v14 = a1 + 29;
    }
    if ( a1 != nullptr )
      return GrahamVR_Scrap_GrahamVRScrapRecycler__Popup(a1, v10, *v11, *v12, *v13, *v14);
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrap__Respawn(v16);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: public void Feed(Collider c)
// RVA 0x309BD6C-0x309BE8C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Feed(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E350CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRScrap___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRScrap___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350CF = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( v5 == 0 )
      goto LABEL_17;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v5,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRScrap___);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
           a2,
           M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRScrap___);
  }
  v7 = v6;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    if ( v7 != 0 )
    {
      if ( *(_BYTE *)(v7 + 44) == 0 )
        return GrahamVR_Scrap_GrahamVRScrap__Recycle(v7, a1);
      return result;
    }
LABEL_17:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRScrapIntake__OnTriggerStay(v9, v10);
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private void OnEnable()
// RVA 0x309F0F0-0x309F1C4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x11
  __int64 v6; // x0

  if ( (unk_6E350CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler__Add__);
    unk_6E350CC = 1;
  }
  v2 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 16);
    ++*(_DWORD *)(v3 + 28);
    if ( v4 != 0 )
    {
      v5 = *(int *)(v3 + 24);
      if ( (unsigned int)v5 < *(_DWORD *)(v4 + 24) )
      {
        *(_DWORD *)(v3 + 24) = v5 + 1;
        *(_QWORD *)(v4 + 8 * v5 + 32) = a1;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapRecycler__OnDisable(v6);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private void OnDisable()
// RVA 0x309F1C4-0x309F244
__int64 GrahamVR_Scrap_GrahamVRScrapRecycler__OnDisable()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (unk_6E350CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler__Remove__);
    unk_6E350CD = 1;
  }
  v0 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) != 0 )
    JUMPOUT(0x3B0333C);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Nearest(v1);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: public static GrahamVRScrapRecycler Nearest(Vector3 p)
// RVA 0x309F244-0x309F41C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Nearest(
        float a1,
        float a2,
        float a3,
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
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        _QWORD *a17)
{
  _QWORD *v17; // x21
  _QWORD *v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  _QWORD *v24; // x20
  float v25; // s0
  float v26; // s11
  __int64 v27; // x0
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v32; // x0
  __int64 v33; // x20
  int v34; // w1
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2

  v21 = &M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  if ( (unk_6E350CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler__GetEnumerator__);
    unk_6E350CE = 1;
  }
  v22 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  a15 = 0;
  a16 = 0;
  a17 = nullptr;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo;
  }
  v23 = **(_QWORD **)(v22 + 184);
  if ( v23 != 0 )
  {
    v17 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a15,
      v23,
      M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler__GetEnumerator__);
    v24 = nullptr;
    a13 = 0;
    a14 = &a15;
    v25 = 3.4028e38;
LABEL_7:
    v26 = v25;
    v21 = v24;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRScrapRecycler__Dispose__);
        return (__int64)v21;
      }
      v24 = a17;
      if ( a17 == nullptr )
        break;
      v27 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a17, 0);
      if ( v27 == 0 )
        goto LABEL_16;
      v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
      v25 = (float)((float)(v30 - a3) * (float)(v30 - a3))
          + (float)((float)((float)(v28 - a1) * (float)(v28 - a1)) + (float)((float)(v29 - a2) * (float)(v29 - a2)));
      if ( v25 < v26 )
        goto LABEL_7;
    }
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
  }
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  v33 = v32;
  if ( v34 == 1 )
  {
    v35 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a13 = v35;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a14, *v17);
    if ( v35 == 0 )
      return (__int64)v21;
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v35);
  }
  ((void (__fastcall *)(__int64 *))unk_296CF54)(&a13);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
  v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Grind(v37, v38, v39);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private IEnumerator Grind(GrahamVRScrap.Kind kind, bool mine)
// RVA 0x309F41C-0x309F4A4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Grind(__int64 a1, int a2, char a3)
{
  char v6; // w22
  __int64 v7; // x21

  if ( (unk_6E350D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20_TypeInfo);
    unk_6E350D2 = 1;
  }
  v6 = a3 & 1;
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  *(_DWORD *)(v7 + 16) = 0;
  *(_QWORD *)(v7 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, a1);
  *(_DWORD *)(v7 + 40) = a2;
  *(_BYTE *)(v7 + 44) = v6;
  return v7;
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private void Popup(string text, Color colour)
// RVA 0x309F4A4-0x309F7D8
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Popup(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  float v15; // s12
  float v16; // s1
  float v17; // s13
  float v18; // s2
  float v19; // s14
  __int64 v20; // x0
  float v21; // s12
  float v22; // s1
  float v23; // s13
  float v24; // s2
  float v25; // s14
  float *v26; // x8
  __int64 v27; // x22
  long double v28; // q0
  float v29; // s15
  float v30; // s0
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E350D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scrap_Popup);
    unk_6E350D3 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v12, StringLiteral_Scrap_Popup, 0);
  v13 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 72);
    if ( v14 == 0 )
      goto LABEL_22;
    v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
    v17 = v16;
    v19 = v18;
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v20 == 0 )
      goto LABEL_22;
    v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
    v23 = v22;
    v25 = v24;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v19 = v25 + (float)(v26[8] + v26[8]);
    v15 = v21 + (float)(v26[6] + v26[6]);
    v17 = v23 + (float)(v26[7] + v26[7]);
  }
  if ( v12 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
    v28 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.15, 0.15);
    v29 = *(float *)&v28;
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.15, 0.15);
    if ( v27 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v27,
        0,
        v15 + v29,
        v17 + 0.0,
        v19 + v30);
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v12,
              M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
      v32 = *(_QWORD *)(a1 + 80);
      v33 = v31;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
      {
        if ( v33 == 0 )
          goto LABEL_22;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v33, *(_QWORD *)(a1 + 80), 0);
      }
      else if ( v33 == 0 )
      {
        goto LABEL_22;
      }
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 1368LL))(
        v33,
        a2,
        *(_QWORD *)(*(_QWORD *)v33 + 1376LL));
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v33, 0, *(float *)(a1 + 120));
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_fontStyle)(v33, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v33, 514, 0);
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v33 + 680LL))(
        v33,
        *(_QWORD *)(*(_QWORD *)v33 + 688LL),
        a3,
        a4,
        a5,
        a6);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_outlineWidth)(v33, 0, 0.2);
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_outlineColor)(v33, 3355443200LL, 0);
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v33, 0);
      if ( v34 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v34, 0, 3.0, 0.6);
        GrahamVR_Scrap_GrahamVRScrapRecycler__Float(a1, v33);
        JUMPOUT(0x62F3C2C);
      }
    }
  }
LABEL_22:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapRecycler__PlayAt(v35);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private void PlayAt(AudioClip clip, float pitch, float vol)
// RVA 0x309F7D8-0x309FA04
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__PlayAt(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x22
  float v12; // s0
  unsigned int v13; // w0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E350D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recycle_Sound);
    unk_6E350D1 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v8,
         StringLiteral_Recycle_Sound,
         0);
  if ( v8 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      v10 = v9;
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 32), 0);
      if ( v9 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v10, 0);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                 v8,
                 M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
          if ( v9 != 0 )
          {
            v11 = v9;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v9, a2, 0);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v11, 0, a3);
            v9 = *(_QWORD *)(a1 + 32);
            if ( v9 != 0 )
            {
              v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v9, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v11, 0, v12 * a4);
              v9 = *(_QWORD *)(a1 + 32);
              if ( v9 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_spatialBlend)(v9, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_spatialBlend)(v11, 0);
                v9 = *(_QWORD *)(a1 + 32);
                if ( v9 != 0 )
                {
                  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_rolloffMode)(v9, 0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v11, v13, 0);
                  v9 = *(_QWORD *)(a1 + 32);
                  if ( v9 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_minDistance)(v9, 0);
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_minDistance)(v11, 0);
                    v9 = *(_QWORD *)(a1 + 32);
                    if ( v9 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_maxDistance)(v9, 0);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_maxDistance)(v11, 0);
                      v9 = *(_QWORD *)(a1 + 32);
                      if ( v9 != 0 )
                      {
                        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(
                                v9,
                                0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(
                          v11,
                          v14,
                          0);
                        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v11, 0);
                        if ( a2 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(a2, 0);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          JUMPOUT(0x62F7FC0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20___ctor(v15);
}


// ===== GrahamVRScrapRecycler.<Grind> :: public void .ctor(int <>1__state)
// RVA 0x309FA04-0x309FA2C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private IEnumerator Float(TextMeshPro t)
// RVA 0x309FA2C-0x309FAB4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Float(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E350D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22_TypeInfo);
    unk_6E350D4 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVRScrapRecycler.<Float> :: public void .ctor(int <>1__state)
// RVA 0x309FAB4-0x309FADC
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: public void .ctor()
// RVA 0x309FADC-0x309FB24
void __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler___ctor(__int64 a1)
{
  *(_OWORD *)(a1 + 88) = unk_11338C0;
  *(_OWORD *)(a1 + 104) = unk_1134EA0;
  *(_QWORD *)(a1 + 56) = 0x3D8F5C2900000004LL;
  *(_DWORD *)(a1 + 128) = 1068708659;
  *(_QWORD *)(a1 + 120) = 0x3F3333333F99999ALL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Scrap.GrahamVRScrapRecycler :: private static void .cctor()
// RVA 0x309FB24-0x309FBBC
void GrahamVR_Scrap_GrahamVRScrapRecycler___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E350D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRScrapRecycler__TypeInfo);
    unk_6E350D5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRScrapRecycler__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRScrapRecycler___ctor__);
  **(_QWORD **)(M_GrahamVR_Scrap_GrahamVRScrapRecycler_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRScrapRecycler.<Float> :: private void System.IDisposable.Dispose()
// RVA 0x309FBBC-0x309FBC0
void GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRScrapRecycler.<Float> :: private bool MoveNext()
// RVA 0x309FBC0-0x309FFB8
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x22
  __int64 v4; // x0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  float v8; // s8
  float v9; // s0
  float v10; // s0
  __int64 v11; // x20
  __int64 v12; // x0
  float v13; // s10
  __int64 v14; // x0
  float32x2_t v15; // d8
  float v16; // s9
  __int64 v17; // x20
  float v18; // s2
  float32x2_t *v19; // x8
  float v20; // s0
  float32x2_t v21; // d1
  float v22; // s2
  double v23; // d0
  __int64 v24; // x0
  __int64 v25; // x20
  float v26; // s0
  float v27; // s0
  float v28; // s1
  float v29; // s1
  float v30; // s2
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x19
  float v35; // s1
  float v36; // s1
  float v37; // s0
  __int64 v38; // x21
  long double v39; // q0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x0
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // s8
  float v48; // s9
  float v49; // s10
  __int64 v50; // x0
  long double v51; // q0
  float v52; // s1
  float v53; // s2
  float v54; // s1
  __int64 v55; // x0
  float v56; // s0
  float v57; // s2
  float v58; // s2
  __int64 v59; // x19
  __int64 v60; // x0

  if ( (unk_6E350D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350D6 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 40);
  if ( v2 != 1 )
  {
    if ( v2 == 0 )
    {
      v4 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v4 == 0 )
        goto LABEL_59;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TextMeshPro__get_transform)(v4, 0);
      if ( v5 == 0 )
        goto LABEL_59;
      *(float *)(a1 + 48) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      *(_DWORD *)(a1 + 52) = v6;
      *(_DWORD *)(a1 + 56) = v7;
      *(_DWORD *)(a1 + 60) = 0;
      goto LABEL_10;
    }
    return 0;
  }
  v8 = *(float *)(a1 + 60);
  *(_DWORD *)(a1 + 16) = -1;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v3 == 0 )
    goto LABEL_59;
  v10 = v8 + (float)(v9 / *(float *)(v3 + 128));
  *(float *)(a1 + 60) = v10;
  if ( v10 >= 1.0 )
  {
    v31 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) != 0 )
    {
      v32 = *(_QWORD *)(a1 + 32);
      if ( v32 == 0 )
        goto LABEL_59;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v32, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v33, 0);
    }
    return 0;
  }
LABEL_10:
  v11 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
    return 0;
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 == 0 )
    goto LABEL_59;
  v13 = *(float *)(a1 + 60);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TextMeshPro__get_transform)(v12, 0);
  v15.n64_u64[0] = *(unsigned __int64 *)(a1 + 48);
  v16 = *(float *)(a1 + 56);
  v17 = v14;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v3 == 0 )
    goto LABEL_59;
  if ( v17 == 0 )
    goto LABEL_59;
  v18 = *(float *)(v3 + 124);
  v19 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v20 = 1.0 - (float)((float)(1.0 - v13) * (float)(1.0 - v13));
  v21.n64_u64[0] = vmul_n_f32(vmul_n_f32(v19[3], v18), v20).n64_u64[0];
  v22 = v20 * (float)(v19[4].n64_f32[0] * v18);
  v23 = vadd_f32(v15, v21).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
    v17,
    0,
    v23,
    *((float *)&v23 + 1),
    v16 + v22);
  v24 = *(_QWORD *)(a1 + 32);
  if ( v24 == 0 )
    goto LABEL_59;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TextMeshPro__get_transform)(v24, 0);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v26 = *(float *)(a1 + 60);
  if ( v26 >= 0.12 )
  {
    v27 = (float)(v26 + -0.12) * 4.0;
    v35 = 1.0;
    if ( v27 <= 1.0 )
      v35 = v27;
    v29 = v35 * -0.15;
    v30 = 1.15;
  }
  else
  {
    v27 = v26 / 0.12;
    v28 = 1.0;
    if ( v27 <= 1.0 )
      v28 = v27;
    v29 = v28 * 0.75;
    v30 = 0.4;
  }
  v36 = v29 + v30;
  v37 = v27 >= 0.0 ? v36 : v30;
  if ( v25 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v25,
    0,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * v37,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * v37,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * v37);
  v38 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0) & 1) != 0 )
  {
    v40 = *(_QWORD *)(a1 + 32);
    if ( v40 == 0 )
      goto LABEL_59;
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TextMeshPro__get_transform)(v40, 0);
    if ( *(_QWORD *)(a1 + 32) == 0 )
      goto LABEL_59;
    v42 = v41;
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TMPro_TextMeshPro__get_transform)(*(_QWORD *)(a1 + 32), 0);
    if ( v43 == 0 )
      goto LABEL_59;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
    if ( v38 == 0 )
      goto LABEL_59;
    v47 = v44;
    v48 = v45;
    v49 = v46;
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v38, 0);
    if ( v50 == 0 )
      goto LABEL_59;
    v51 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v50, 0);
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
      0,
      v47 - *(float *)&v51,
      v48 - v52,
      v49 - v53);
    if ( v42 == 0 )
      goto LABEL_59;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v42, 0);
  }
  v54 = *(float *)(a1 + 60);
  v55 = *(_QWORD *)(a1 + 32);
  LODWORD(v39) = 1.0;
  if ( v54 >= 0.65 )
  {
    v56 = (float)(v54 + -0.65) / 0.35;
    if ( v56 <= 1.0 )
      v57 = (float)(v54 + -0.65) / 0.35;
    else
      v57 = 1.0;
    v58 = 1.0 - v57;
    if ( v56 >= 0.0 )
      *(float *)&v39 = v58;
    else
      *(float *)&v39 = 1.0;
  }
  if ( v55 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, long double))TMPro_TMP_Text__set_alpha)(v55, 0, v39);
    *(_QWORD *)(a1 + 24) = 0;
    v59 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v59, 0);
    *(_DWORD *)(v59 - 8) = 1;
    return 1;
  }
LABEL_59:
  v60 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(v60);
}


// ===== GrahamVRScrapRecycler.<Float> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x309FFB8-0x309FFC0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScrapRecycler.<Float> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x309FFC0-0x309FFF8
__int64 GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRScrapRecycler.<Float> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x309FFF8-0x30A0000
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Float_d__22__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScrapRecycler.<Grind> :: private void System.IDisposable.Dispose()
// RVA 0x30A0000-0x30A0004
void GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRScrapRecycler.<Grind> :: private bool MoveNext()
// RVA 0x30A0004-0x30A034C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  float v7; // s8
  long double v8; // q1
  float v9; // s0
  __int64 v10; // x19
  __int64 v11; // x20
  int v13; // w8
  __int64 v14; // x20
  int v15; // w9
  int v16; // w8
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x22
  float v22; // s9
  float v23; // s8
  __int64 v24; // x19
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0

  if ( (unk_6E350D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E350D7 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 2 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v15 = *(_DWORD *)(a1 + 48);
    v16 = *(_DWORD *)(a1 + 52) + 1;
    *(_DWORD *)(a1 + 52) = v16;
    goto LABEL_24;
  }
  if ( v2 == 1 )
  {
    v13 = *(unsigned __int8 *)(a1 + 44);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v13 != 0 )
    {
      if ( v3 == 0 )
        goto LABEL_47;
      v14 = *(_QWORD *)(v3 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
        goto LABEL_38;
    }
    return 0;
  }
  if ( v2 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 == 0 )
    goto LABEL_47;
  v4 = *(_QWORD *)(v3 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) == 0 )
    return 0;
  v5 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) == 0 )
  {
    v29 = *(_QWORD *)(v3 + 48);
    if ( v29 == 0 || *(_QWORD *)(v29 + 24) == 0 )
      return 0;
    v16 = 0;
    if ( *(_DWORD *)(a1 + 40) == 3 )
      v15 = *(_DWORD *)(v3 + 56) + 2;
    else
      v15 = *(_DWORD *)(v3 + 56);
    *(_DWORD *)(a1 + 48) = v15;
    *(_DWORD *)(a1 + 52) = 0;
LABEL_24:
    if ( v16 < v15 )
    {
      if ( v3 != 0 )
      {
        v17 = *(_QWORD *)(v3 + 32);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.62, 0.85);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v17, 0);
          v18 = *(_QWORD *)(v3 + 48);
          if ( v18 != 0 )
          {
            v19 = *(_QWORD *)(v3 + 32);
            v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
                    0,
                    *(unsigned int *)(v18 + 24),
                    0);
            if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
            {
LABEL_48:
              v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
              return GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(v30);
            }
            v21 = *(_QWORD *)(v18 + 8LL * (int)v20 + 32);
            ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.7, 1.0);
            if ( v19 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__PlayOneShot_0)(v19, v21, 0);
              v22 = *(float *)(v3 + 60);
              v23 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.8, 1.3);
              v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v24, 0, v22 * v23);
              *(_QWORD *)(a1 + 24) = v24;
              v25 = a1 + 24;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25, v24);
              *(_DWORD *)(v25 - 8) = 2;
              return 1;
            }
          }
        }
      }
LABEL_47:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_48;
    }
    if ( *(_BYTE *)(a1 + 44) != 0 )
    {
      if ( v3 == 0 )
        goto LABEL_47;
      v26 = *(_QWORD *)(v3 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
      {
        v27 = *(_QWORD *)(v3 + 32);
        if ( v27 == 0 )
          goto LABEL_47;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v27, 0, 1.0);
LABEL_38:
        v28 = *(_QWORD *)(v3 + 32);
        if ( v28 == 0 )
          goto LABEL_47;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__PlayOneShot)(
          v28,
          *(_QWORD *)(v3 + 64),
          0);
      }
    }
    return 0;
  }
  v6 = *(_QWORD *)(v3 + 32);
  if ( v6 == 0 )
    goto LABEL_47;
  v7 = 1.0;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v6, 0, 1.0);
  LODWORD(v8) = 1065688760;
  if ( *(_DWORD *)(a1 + 40) == 3 )
    v7 = 0.88;
  v9 = ((float (__fastcall *)(_QWORD, float, long double))UnityEngine_Random__Range)(0, 0.96, v8);
  GrahamVR_Scrap_GrahamVRScrapRecycler__PlayAt(v3, *(_QWORD *)(v3 + 40), v9 * v7, 1.0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v10, 0, 0.6);
  *(_QWORD *)(a1 + 24) = v10;
  v11 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11, v10);
  *(_DWORD *)(v11 - 8) = 1;
  return 1;
}


// ===== GrahamVRScrapRecycler.<Grind> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30A034C-0x30A0354
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScrapRecycler.<Grind> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30A0354-0x30A038C
__int64 GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRScrapRecycler.<Grind> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30A038C-0x30A0394
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapRecycler__Grind_d__20__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


