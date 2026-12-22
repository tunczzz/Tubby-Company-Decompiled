// ===== GrahamVR.GrahamVRCrouch :: private void Update()
// RVA 0x305EBF8-0x305EF48
__int64 __fastcall GrahamVR_GrahamVRCrouch__Update(
        __int64 a1,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x1
  float v20; // s8
  float v21; // s8
  float v22; // s9
  __int64 v23; // x20
  bool v24; // w22
  __int64 result; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x21
  float v29; // s0
  float v30; // s1
  float v31; // s11
  float v32; // s0
  float v33; // s1
  float v34; // s2
  __int64 v35; // x0
  float v36; // s8
  float v37; // s9
  float v38; // s10
  float v39; // s0
  float v40; // s3
  float v41; // s0
  float v42; // s1
  float v43; // s1
  float v44; // s2
  float v45; // s2
  float v46; // s8
  float v47; // s1
  float v48; // s9
  float v49; // s2
  float v50; // s10
  float v51; // s0
  float v52; // s1
  float v53; // s0
  __int64 v54; // x20
  __int64 v55; // x20
  __int64 v56; // x0

  if ( (unk_6E34F3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F3F = 1;
  }
  BYTE4(a16) = 0;
  LOBYTE(a16) = 0;
  a9 = 0;
  a10 = 0;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
  v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  a9 = v17;
  a10 = v19;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
    &a9,
    *(_QWORD *)(*(_QWORD *)(v18 + 184) + 24LL),
    (char *)&a16 + 4,
    0);
  ((void (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
    &a9,
    *(_QWORD *)(*(_QWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 184LL) + 64LL),
    &a16,
    0);
  if ( ((unsigned __int8)a16 | BYTE4(a16)) != 0 || *(_BYTE *)(a1 + 52) != 0 )
  {
    v20 = *(float *)(a1 + 88);
    v21 = v20 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 88) = v21;
  }
  else
  {
    v21 = 0.0;
    *(_DWORD *)(a1 + 88) = 0;
  }
  v22 = *(float *)(a1 + 80);
  v23 = *(_QWORD *)(a1 + 32);
  v24 = v21 >= v22;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0);
  if ( (result & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 32);
    if ( v26 == 0 )
      goto LABEL_48;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0);
    if ( (result & 1) != 0 )
    {
      if ( v21 < v22 )
      {
        if ( v27 == 0 )
          goto LABEL_48;
        v46 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v27, 0);
        v48 = v47;
        v50 = v49;
        v51 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * *(float *)(a1 + 76);
        v52 = 1.0;
        if ( v51 <= 1.0 )
          v52 = v51;
        if ( v51 >= 0.0 )
          v53 = v52;
        else
          v53 = 0.0;
        if ( v53 < 0.0 )
          v53 = 0.0;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                   v27,
                   0,
                   v46 + (float)((float)(*(float *)(a1 + 64) - v46) * v53),
                   v48 + (float)((float)(*(float *)(a1 + 68) - v48) * v53),
                   v50 + (float)((float)(*(float *)(a1 + 72) - v50) * v53));
        if ( *(_BYTE *)(a1 + 84) == 0 )
          goto LABEL_46;
        v54 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0);
        if ( (result & 1) != 0 )
        {
          v55 = *(_QWORD *)(a1 + 40);
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          if ( v55 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                       v55,
                       1,
                       0,
                       *(float *)(a1 + 48) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                       *(float *)(a1 + 48) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                       *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * *(float *)(a1 + 48));
LABEL_46:
            *(_BYTE *)(a1 + 84) = v24;
            return result;
          }
LABEL_48:
          v56 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_GrahamVRCrouch___ctor(v56);
        }
      }
      else
      {
        v28 = *(_QWORD *)(a1 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0);
        if ( (result & 1) != 0 )
        {
          v29 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * *(float *)(a1 + 76);
          v30 = 1.0;
          if ( v29 <= 1.0 )
            v30 = v29;
          if ( v29 >= 0.0 )
            v31 = v30;
          else
            v31 = 0.0;
          if ( v27 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
            v35 = *(_QWORD *)(a1 + 56);
            if ( v35 != 0 )
            {
              v36 = v32;
              v37 = v33;
              v38 = v34;
              v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v35, 0);
              v40 = 0.0;
              v41 = v39 - v36;
              v43 = v42 - v37;
              v45 = v44 - v38;
              if ( v31 >= 0.0 )
                v40 = v31;
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                         v27,
                         0,
                         v36 + (float)(v40 * v41),
                         v37 + (float)(v40 * v43),
                         v38 + (float)(v40 * v45));
              goto LABEL_46;
            }
          }
          goto LABEL_48;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRCrouch :: public void .ctor()
// RVA 0x305EF48-0x305EF5C
void __fastcall GrahamVR_GrahamVRCrouch___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 80) = 1045220557;
  JUMPOUT(0x62F49EC);
}


