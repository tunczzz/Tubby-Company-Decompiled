// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: public bool get_IsOpen()
// RVA 0x2F5ECD4-0x2F5ECDC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 60);
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: private void set_IsOpen(bool value)
// RVA 0x2F5ECDC-0x2F5ECE4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__set_IsOpen(__int64 result, char a2)
{
  *(_BYTE *)(result + 60) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: private void Awake()
// RVA 0x2F5ECE4-0x2F5EE34
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E348C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348C7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
  if ( v2 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v2, 1, 0);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v3 == 0 )
    goto LABEL_15;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v3,
         M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
  *(_QWORD *)(a1 + 72) = v4;
  v5 = (_QWORD *)(a1 + 72);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v4);
  if ( *(_QWORD *)(a1 + 72) == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(*(_QWORD *)(a1 + 72), 0, 0);
  if ( *v5 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(*v5, 0, 0.6);
  if ( *v5 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(*v5, 0, 3.0);
  if ( *v5 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(*v5, 0, 60.0);
  v6 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
LABEL_15:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmEscapeZone__Update(v8);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: private void Update()
// RVA 0x2F5EE34-0x2F5EF84
void __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__Update(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x20
  int v4; // w8
  char v5; // w0
  char v6; // w20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0

  if ( (unk_6E348C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348C8 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 64) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL);
    *(float *)(a1 + 64) = v2 + 0.25;
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = GrahamVR_BTM_GrahamVRBtmGenerator__AllDone(v3);
    if ( (v5 & 1) != (*(_BYTE *)(a1 + 60) != 0) )
    {
      v6 = v5;
      v7 = *(_QWORD *)(a1 + 40);
      *(_BYTE *)(a1 + 60) = v5 & 1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 40);
        if ( v8 == 0 )
        {
LABEL_19:
          v10 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_BTM_GrahamVRBtmGenerator__AllDone(v10);
          return;
        }
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v8, v6 & 1, 0);
      }
      if ( (v6 & 1) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
        {
          if ( *(_QWORD *)(a1 + 72) != 0 )
            JUMPOUT(0x6297490);
          goto LABEL_19;
        }
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: private void OnTriggerStay(Collider other)
// RVA 0x2F5F178-0x2F5F378
void __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__OnTriggerStay(__int64 a1, __int64 a2)
{
  __int64 Body; // x21
  __int64 Root; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E348C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_escape);
    unk_6E348C9 = 1;
  }
  if ( *(_BYTE *)(a1 + 60) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 68) )
  {
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) != 0 )
    {
      Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
      {
        v6 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
        if ( v6 == 0 )
          goto LABEL_28;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v6, 0);
        if ( a2 == 0 )
          goto LABEL_28;
        v8 = v7;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
        if ( v9 == 0 )
          goto LABEL_28;
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v9, v8, 0) & 1) != 0 )
        {
          if ( byte_6E346A5[538] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
            byte_6E346A5[538] = 1;
          }
          v10 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
          {
            if ( v10 != 0 )
            {
              if ( (*(_BYTE *)(v10 + 120) & 1) != 0
                && (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v10, 0) & 1) != 0
                && (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
                      *(_QWORD *)(v10 + 184),
                      *(_QWORD *)(a1 + 32),
                      0)
                  & 1) == 0 )
              {
                *(float *)(a1 + 68) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.0;
                GrahamVR_BTM_GrahamVRBtmRoundManager__RequestEscape(v10, 0);
                if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_Quests_GrahamVRQuests__Report(StringLiteral_escape, 0);
              }
              return;
            }
LABEL_28:
            v11 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_BTM_GrahamVRBtmEscapeZone__OnDrawGizmos(v11);
          }
        }
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: private void OnDrawGizmos()
// RVA 0x2F5F378-0x2F5F538
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone__OnDrawGizmos(
        __int64 a1,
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
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16)
{
  __int64 v17; // x19
  __int64 result; // x0
  __int64 v19; // x0
  float v20; // s10
  float v21; // s1
  float v22; // s11
  float v23; // s2
  float v24; // s12
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  float v28; // s8
  float v29; // s1
  float v30; // s9
  float v31; // s2
  float v32; // s10
  long double v33; // q0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x0

  if ( (unk_6E348CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348CA = 1;
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) == 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v19 != 0
      && (((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Transform__get_localToWorldMatrix)(
            &a13,
            v19,
            0),
          a9 = a13,
          a10 = a14,
          a11 = a15,
          a12 = a16,
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_Gizmos__set_matrix)(&a9, 0),
          ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(
            0,
            0.2,
            1.0,
            0.4,
            0.25),
          v17 != 0) )
    {
      v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_center)(v17, 0);
      v22 = v21;
      v24 = v23;
      v25 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_size)(v17, 0);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Gizmos__DrawCube)(
        0,
        v20,
        v22,
        v24,
        *(float *)&v25,
        v26,
        v27);
      ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 0.2, 1.0, 0.4, 0.9);
      v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_center)(v17, 0);
      v30 = v29;
      v32 = v31;
      v33 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_size)(v17, 0);
      return ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Gizmos__DrawWireCube)(
               0,
               v28,
               v30,
               v32,
               *(float *)&v33,
               v34,
               v35);
    }
    else
    {
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmEscapeZone___ctor(v36);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmEscapeZone :: public void .ctor()
// RVA 0x2F5F538-0x2F5F598
void __fastcall GrahamVR_BTM_GrahamVRBtmEscapeZone___ctor(__int64 a1)
{
  if ( (unk_6E348CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_facility);
    unk_6E348CB = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_facility;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_DWORD *)(a1 + 56) = 1065353216;
  JUMPOUT(0x62F49EC);
}


