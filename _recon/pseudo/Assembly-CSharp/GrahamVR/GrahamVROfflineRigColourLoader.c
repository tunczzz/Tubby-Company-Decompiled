// ===== GrahamVR.GrahamVROfflineRigColourLoader :: private void Awake()
// RVA 0x306193C-0x3061994
void __fastcall GrahamVR_GrahamVROfflineRigColourLoader__Awake(__int64 a1)
{
  if ( (unk_6E34F55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    unk_6E34F55 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Renderer___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamVROfflineRigColourLoader :: private void Update()
// RVA 0x3061994-0x3061BA0
void __fastcall GrahamVR_GrahamVROfflineRigColourLoader__Update(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s0
  __int64 v4; // x1
  __int64 v5; // x0
  __int64 v6; // x20
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s3
  __int64 v11; // x0
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  __int64 v16; // x8
  __int64 v17; // x19
  unsigned __int64 v18; // x21
  __int64 v19; // x20
  __int64 v20; // x0

  if ( (unk_6E34F56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorMap);
    unk_6E34F56 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 48) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v5 = StringLiteral_Colour;
    *(float *)(a1 + 48) = v3 + 0.25;
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetString)(v5, v4, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v6, 0) & 1) == 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v6, *(_QWORD *)(a1 + 40), 0) & 1) == 0 )
    {
      *(_QWORD *)(a1 + 40) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v6);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_Color_)(
        v6,
        M_Method_UnityEngine_JsonUtility_FromJson_Color___);
      v11 = *(_QWORD *)(a1 + 32);
      if ( v11 == 0
        || (v12 = v7,
            v13 = v8,
            v14 = v9,
            v15 = v10,
            (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_materials)(v11, 0)) == 0) )
      {
LABEL_23:
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
        GrahamVR_GrahamVROfflineRigColourLoader___ctor(v20);
        return;
      }
      v16 = *(_QWORD *)(v11 + 24);
      v17 = v11;
      if ( (int)v16 >= 1 )
      {
        v18 = 0;
        while ( v18 < (unsigned int)v16 )
        {
          v19 = *(_QWORD *)(v17 + 32 + 8 * v18);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
          if ( (v11 & 1) != 0 )
          {
            if ( v19 == 0 )
              goto LABEL_23;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
                    v19,
                    StringLiteral__ColorMap,
                    0)
                & 1) != 0 )
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
                v19,
                0,
                v12,
                v13,
                v14,
                v15);
          }
          LODWORD(v16) = *(_DWORD *)(v17 + 24);
          if ( (__int64)++v18 >= (int)v16 )
            return;
        }
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_23;
      }
    }
  }
}


// ===== GrahamVR.GrahamVROfflineRigColourLoader :: public void .ctor()
// RVA 0x3061BA0-0x3061BA8
void GrahamVR_GrahamVROfflineRigColourLoader___ctor()
{
  JUMPOUT(0x62F49EC);
}


