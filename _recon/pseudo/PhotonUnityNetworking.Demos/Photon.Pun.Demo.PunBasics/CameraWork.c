// ===== Photon.Pun.Demo.PunBasics.CameraWork :: private void Start()
// RVA 0x569F8C4-0x569F8D4
__int64 __fastcall Photon_Pun_Demo_PunBasics_CameraWork__Start(__int64 result)
{
  if ( *(_BYTE *)(result + 52) != 0 )
    return Photon_Pun_Demo_PunBasics_CameraWork__OnStartFollowing();
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.CameraWork :: public void OnStartFollowing()
// RVA 0x569F8D4-0x569F918
__int64 __fastcall Photon_Pun_Demo_PunBasics_CameraWork__OnStartFollowing(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
    *(_BYTE *)(a1 + 72) = 1;
    return Photon_Pun_Demo_PunBasics_CameraWork__Cut(a1);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_CameraWork__LateUpdate(v4);
  }
}


// ===== Photon.Pun.Demo.PunBasics.CameraWork :: private void LateUpdate()
// RVA 0x569F918-0x569F9A8
__int64 __fastcall Photon_Pun_Demo_PunBasics_CameraWork__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E3FA4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA4F = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 72) != 0 )
    result = Photon_Pun_Demo_PunBasics_CameraWork__OnStartFollowing(a1);
  if ( *(_BYTE *)(a1 + 72) != 0 )
    return Photon_Pun_Demo_PunBasics_CameraWork__Follow(a1);
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.CameraWork :: private void Follow()
// RVA 0x569F9A8-0x569FAF4
__int64 __fastcall Photon_Pun_Demo_PunBasics_CameraWork__Follow(__int64 a1)
{
  __int64 v1; // x20
  float v2; // s0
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
  float v14; // s13
  __int64 v15; // x0
  float v16; // s0
  float v17; // s14
  float v18; // s11
  float v19; // s1
  float v20; // s12
  float v21; // s2
  float v22; // s13
  float v23; // s0
  float v24; // s1
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  v1 = *(_QWORD *)(a1 + 64);
  v2 = -*(float *)(a1 + 32);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 36);
  *(float *)(a1 + 84) = v2;
  if ( v1 != 0 )
  {
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v1, 0);
    v6 = v5;
    v8 = v7;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v9 != 0 )
    {
      v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v12 = v11;
      v14 = v13;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v15 != 0 )
      {
        v16 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformVector)(
                v15,
                0,
                *(float *)(a1 + 76),
                *(float *)(a1 + 80),
                *(float *)(a1 + 84));
        v17 = *(float *)(a1 + 56);
        v18 = v10 + v16;
        v20 = v12 + v19;
        v22 = v14 + v21;
        v23 = v17 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v24 = 1.0;
        if ( v23 <= 1.0 )
          v24 = v23;
        if ( v23 < 0.0 )
          v24 = 0.0;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v1,
          0,
          v4 + (float)((float)(v18 - v4) * v24),
          v6 + (float)((float)(v20 - v6) * v24),
          v8 + (float)((float)(v22 - v8) * v24));
        v25 = *(_QWORD *)(a1 + 64);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v26 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
          if ( v25 != 0 )
            JUMPOUT(0x63028DC);
        }
      }
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_CameraWork__Cut(v27);
}


// ===== Photon.Pun.Demo.PunBasics.CameraWork :: private void Cut()
// RVA 0x569FAF4-0x569FBC8
__int64 __fastcall Photon_Pun_Demo_PunBasics_CameraWork__Cut(__int64 a1)
{
  __int64 v1; // x20
  float v3; // s0
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0

  v1 = *(_QWORD *)(a1 + 64);
  v3 = -*(float *)(a1 + 32);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 36);
  *(float *)(a1 + 84) = v3;
  v4 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v4 != 0 )
  {
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v7 = v6;
    v9 = v8;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformVector)(
        v10,
        0,
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        *(float *)(a1 + 84));
      if ( v1 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v1,
          0,
          v5 + v11,
          v7 + v12,
          v9 + v13);
        v14 = *(_QWORD *)(a1 + 64);
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          if ( v14 != 0 )
            JUMPOUT(0x63028DC);
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_CameraWork___ctor(v16);
}


// ===== Photon.Pun.Demo.PunBasics.CameraWork :: public void .ctor()
// RVA 0x569FBC8-0x569FC50
void __fastcall Photon_Pun_Demo_PunBasics_CameraWork___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  __int64 *v4; // x9
  __int64 v5; // d0
  int v6; // s1
  __int64 v7; // x8
  int v8; // s1

  v2 = byte_6E343DF[0];
  *(_QWORD *)(a1 + 32) = 0x4040000040E00000LL;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = M_UnityEngine_Vector3_TypeInfo;
  v4 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *v4;
  v6 = *((_DWORD *)v4 + 2);
  *(_DWORD *)(a1 + 56) = 1040187392;
  *(_QWORD *)(a1 + 40) = v5;
  *(_DWORD *)(a1 + 48) = v6;
  v7 = *(_QWORD *)(v3 + 184);
  v8 = *(_DWORD *)(v7 + 8);
  *(_QWORD *)(a1 + 76) = *(_QWORD *)v7;
  *(_DWORD *)(a1 + 84) = v8;
  JUMPOUT(0x62F49EC);
}


