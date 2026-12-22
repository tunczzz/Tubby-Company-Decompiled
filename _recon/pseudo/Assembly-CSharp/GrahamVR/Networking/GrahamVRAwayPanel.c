// ===== GrahamVR.Networking.GrahamVRAwayPanel :: private void OnEnable()
// RVA 0x30C9E18-0x30C9E1C
// attributes: thunk
__int64 GrahamVR_Networking_GrahamVRAwayPanel__OnEnable()
{
  return GrahamVR_Networking_GrahamVRAwayPanel__LateUpdate();
}


// ===== GrahamVR.Networking.GrahamVRAwayPanel :: private void LateUpdate()
// RVA 0x30C9E1C-0x30CA2D4
__int64 __fastcall GrahamVR_Networking_GrahamVRAwayPanel__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float *v10; // x8
  float v11; // s12
  float v12; // s13
  float v13; // s11
  float v14; // s0
  float v15; // s1
  __int64 v16; // x0
  float v17; // s1
  float v18; // s2
  float *v19; // x8
  float v20; // s12
  float v21; // s13
  float v22; // s11
  float v23; // s0
  float v24; // s1
  float v25; // s0
  float v26; // s13
  float v27; // s9
  float v28; // s10
  float *v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0

  if ( (unk_6E351F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351F2 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
      v7 = v6;
      v9 = v8;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v12 = v10[6];
      v11 = v10[7];
      v13 = v10[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v14 = (float)(v13 * v13) + (float)((float)(v12 * v12) + (float)(v11 * v11));
      if ( v14 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v15 = (float)(v9 * v13) + (float)((float)(v5 * v12) + (float)(v7 * v11));
        v5 = v5 - (float)((float)(v12 * v15) / v14);
        v7 = v7 - (float)((float)(v11 * v15) / v14);
        v9 = v9 - (float)((float)(v13 * v15) / v14);
      }
      if ( (float)((float)((float)(v5 * v5) + (float)(v7 * v7)) + (float)(v9 * v9)) >= 0.001 )
        goto LABEL_21;
      v16 = *(_QWORD *)(a1 + 32);
      if ( v16 != 0 )
      {
        v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v16, 0);
        v7 = v17;
        v9 = v18;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v19 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v21 = v19[6];
        v20 = v19[7];
        v22 = v19[8];
        if ( byte_6E346A5[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
          byte_6E346A5[1] = 1;
        }
        v23 = (float)(v22 * v22) + (float)((float)(v21 * v21) + (float)(v20 * v20));
        if ( v23 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
        {
          v24 = (float)(v9 * v22) + (float)((float)(v5 * v21) + (float)(v7 * v20));
          v5 = v5 - (float)((float)(v21 * v24) / v23);
          v7 = v7 - (float)((float)(v20 * v24) / v23);
          v9 = v9 - (float)((float)(v22 * v24) / v23);
        }
LABEL_21:
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = sqrtf((float)(v9 * v9) + (float)((float)(v5 * v5) + (float)(v7 * v7)));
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
          v26 = v5 / v25;
          v27 = v7 / v25;
          v28 = v9 / v25;
        }
        v30 = *(_QWORD *)(a1 + 32);
        if ( v30 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v30, 0);
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( *(_QWORD *)(a1 + 32) != 0 )
          {
            v32 = v31;
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 32), 0);
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation)(0, v26, v27, v28);
            ((void (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              *(float *)(a1 + 48) * 0.017453,
              0.0,
              0.0);
            if ( v32 != 0 )
              JUMPOUT(0x6301F0C);
          }
        }
      }
    }
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRAwayPanel___ctor(v33);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRAwayPanel :: public void .ctor()
// RVA 0x30CA2D4-0x30CA2F0
void __fastcall GrahamVR_Networking_GrahamVRAwayPanel___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1097859072;
  *(_QWORD *)(a1 + 40) = 0xBE19999A3F0CCCCDLL;
  JUMPOUT(0x62F49EC);
}


