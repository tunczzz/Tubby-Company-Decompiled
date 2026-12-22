// ===== GrahamVR.GrahamVRPMlocationFix :: private void Update()
// RVA 0x3061D8C-0x3061F60
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRPMlocationFix__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v11; // x20
  int v12; // w8
  __int64 result; // x0
  __int64 v14; // x0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  float *v20; // x8
  float v21; // s11
  float v22; // s12
  float v23; // s13
  unsigned int v24; // w20
  __int64 v25; // x20
  __int64 v26; // x0
  float v27; // s9
  float v28; // s2
  float v29; // s8
  float v30; // s1
  float v31; // s10
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E34F5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F5C = 1;
  }
  v11 = *(_QWORD *)(a1 + 32);
  v12 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a10 + 12) = 0u;
  a9 = 0u;
  a10 = 0u;
  if ( v12 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 32);
    if ( v14 == 0 )
      goto LABEL_19;
    v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
    v17 = v16;
    v19 = v18;
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v21 = v20[9];
    v22 = v20[10];
    v23 = v20[11];
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 40), 0);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_4)(
               &a9,
               v24,
               0,
               v15,
               v17,
               v19,
               v21,
               v22,
               v23,
               INFINITY);
    if ( (result & 1) != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
      if ( (result & 1) != 0 )
      {
        v26 = *(_QWORD *)(a1 + 32);
        if ( v26 != 0 )
        {
          v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
          v29 = v28;
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a9, 0);
          v31 = v30;
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v32 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                     v32,
                     0,
                     v27,
                     v31,
                     v29);
        }
LABEL_19:
        v33 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRPMlocationFix___ctor(v33);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRPMlocationFix :: public void .ctor()
// RVA 0x3061F60-0x3061F68
void GrahamVR_GrahamVRPMlocationFix___ctor()
{
  JUMPOUT(0x62F49EC);
}


