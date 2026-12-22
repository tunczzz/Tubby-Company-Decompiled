// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonUserControl :: private void Start()
// RVA 0x568CB44-0x568CC6C
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  if ( (unk_6E3F954 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ThirdPersonCharacter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Warning__no_main_camera_found__Third_person_character_needs_);
    unk_6E3F954 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(
      StringLiteral_Warning__no_main_camera_found__Third_person_character_needs_,
      v4,
      0);
LABEL_11:
    *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                             a1,
                             M_Method_UnityEngine_Component_GetComponent_ThirdPersonCharacter___);
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v3 != 0 )
  {
    *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
    goto LABEL_11;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl__Update(v5);
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonUserControl :: private void Update()
// RVA 0x568CC6C-0x568CCC8
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl__Update(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (unk_6E3F955 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jump);
    unk_6E3F955 = 1;
  }
  if ( *(_BYTE *)(v1 + 72) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetButtonDown)(StringLiteral_Jump, 0);
    *(_BYTE *)(v1 + 72) = result & 1;
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonUserControl :: private void FixedUpdate()
// RVA 0x568CCC8-0x568CF40
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl__FixedUpdate(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  char v4; // w0
  __int64 v5; // x21
  char v6; // w20
  __int64 v7; // x0
  float v8; // s10
  float v9; // s1
  float v10; // s12
  float v11; // s2
  float v12; // s11
  float v13; // s12
  float v14; // s0
  float v15; // s10
  float v16; // s12
  float v17; // s11
  float *v18; // x8
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float *v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s2
  __int64 result; // x0
  __int64 v29; // x0

  if ( (unk_6E3F956 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E3F956 = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(StringLiteral_Horizontal, 0);
  v3 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(StringLiteral_Vertical, 0);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(99, 0);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 == 0 )
      goto LABEL_25;
    v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v7, 0);
    v10 = v9;
    v12 = v11;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    v13 = v10 * 0.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = sqrtf((float)(v12 * v12) + (float)((float)(v8 * v8) + (float)(v13 * v13)));
    if ( v14 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v15 = *v22;
      v16 = v22[1];
      v17 = v22[2];
    }
    else
    {
      v15 = v8 / v14;
      v16 = v13 / v14;
      v17 = v12 / v14;
    }
    v23 = *(_QWORD *)(a1 + 40);
    *(float *)(a1 + 48) = v15;
    *(float *)(a1 + 52) = v16;
    *(float *)(a1 + 56) = v17;
    if ( v23 == 0 )
      goto LABEL_25;
    v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v23, 0);
  }
  else
  {
    if ( byte_6E343DF[6] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[6] = 1;
    }
    v18 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v15 = v18[18];
    v16 = v18[19];
    v17 = v18[20];
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
      v18 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v19 = v18[15];
    v20 = v18[16];
    v21 = v18[17];
  }
  v24 = *(_QWORD *)(a1 + 32);
  v25 = (float)(v3 * v15) + (float)(v2 * v19);
  v26 = (float)(v3 * v16) + (float)(v2 * v20);
  v27 = (float)(v3 * v17) + (float)(v2 * v21);
  *(float *)(a1 + 60) = v25;
  *(float *)(a1 + 64) = v26;
  *(float *)(a1 + 68) = v27;
  if ( v24 != 0 )
  {
    result = StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__Move(
               v24,
               v6 & 1,
               *(_BYTE *)(a1 + 72),
               v25,
               v26,
               v27);
    *(_BYTE *)(a1 + 72) = 0;
    return result;
  }
LABEL_25:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl___ctor(v29);
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonUserControl :: public void .ctor()
// RVA 0x568CF40-0x568CF48
void StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonUserControl___ctor()
{
  JUMPOUT(0x62F49EC);
}


