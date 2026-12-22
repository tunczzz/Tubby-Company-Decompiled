// ===== GrahamVR.BTM.GrahamVRBtmFaceCamera :: private void LateUpdate()
// RVA 0x2F5F598-0x2F5F6B8
void __fastcall GrahamVR_BTM_GrahamVRBtmFaceCamera__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s0
  float v5; // s2
  float v6; // s8
  float v7; // s9
  __int64 v8; // x0
  float v9; // s8
  float v10; // s2
  float v11; // s9
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E348CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348CC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_13;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    if ( v2 == 0 )
      goto LABEL_13;
    v6 = v4;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
    if ( v8 == 0 )
      goto LABEL_13;
    v9 = v6 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    v11 = v7 - v10;
    if ( (float)((float)(v9 * v9) + (float)(v11 * v11)) > 0.0001 )
    {
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      ((void (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__LookRotation_0)(0, v9, 0.0, v11);
      if ( v12 != 0 )
        JUMPOUT(0x63014D8);
LABEL_13:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_BTM_GrahamVRBtmFaceCamera___ctor(v13);
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmFaceCamera :: public void .ctor()
// RVA 0x2F5F6B8-0x2F5F6C0
void GrahamVR_BTM_GrahamVRBtmFaceCamera___ctor()
{
  JUMPOUT(0x62F49EC);
}


