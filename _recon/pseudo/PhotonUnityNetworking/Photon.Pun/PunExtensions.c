// ===== Photon.Pun.PunExtensions :: public static ParameterInfo[] GetCachedParemeters(MethodInfo mo)
// RVA 0x56BF0DC-0x56BF1DC
__int64 __fastcall Photon_Pun_PunExtensions__GetCachedParemeters(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3FB7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunExtensions_TypeInfo);
    unk_6E3FB7F = 1;
  }
  v11 = M_Photon_Pun_PunExtensions_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PunExtensions_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v12,
            a1,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____TryGetValue__)
        & 1) != 0 )
      return a10;
    if ( a1 != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 600LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 608LL));
      v14 = M_Photon_Pun_PunExtensions_TypeInfo;
      a10 = v13;
      if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PunExtensions_TypeInfo);
        v14 = M_Photon_Pun_PunExtensions_TypeInfo;
      }
      v15 = **(_QWORD **)(v14 + 184);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
          v15,
          a1,
          a10,
          M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____set_Item__);
        return a10;
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PunExtensions__GetPhotonViewsInChildren(v17, v18);
}


// ===== Photon.Pun.PunExtensions :: public static PhotonView[] GetPhotonViewsInChildren(GameObject go)
// RVA 0x56BF1DC-0x56BF230
__int64 __fastcall Photon_Pun_PunExtensions__GetPhotonViewsInChildren(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FB80 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_PhotonView___);
    unk_6E3FB80 = 1;
  }
  if ( a1 != 0 )
    JUMPOUT(0x34B5954);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PunExtensions__GetPhotonView(v2);
}


// ===== Photon.Pun.PunExtensions :: public static PhotonView GetPhotonView(GameObject go)
// RVA 0x56BF230-0x56BF280
__int64 __fastcall Photon_Pun_PunExtensions__GetPhotonView(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  float v6; // s3
  float v7; // s4
  float v8; // s5
  float v9; // s6

  if ( (unk_6E3FB81 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    unk_6E3FB81 = 1;
  }
  if ( a1 != 0 )
    JUMPOUT(0x34B4EC4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PunExtensions__AlmostEquals(v2, v3, v4, v5, v6, v7, v8, v9);
}


// ===== Photon.Pun.PunExtensions :: public static bool AlmostEquals(Vector3 target, Vector3 second, float sqrMagnitudePrecision)
// RVA 0x56BF280-0x56BF2AC
bool __fastcall Photon_Pun_PunExtensions__AlmostEquals(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  return (float)((float)((float)(a3 - a6) * (float)(a3 - a6))
               + (float)((float)((float)(a1 - a4) * (float)(a1 - a4)) + (float)((float)(a2 - a5) * (float)(a2 - a5)))) < a7;
}


// ===== Photon.Pun.PunExtensions :: public static bool AlmostEquals(Vector2 target, Vector2 second, float sqrMagnitudePrecision)
// RVA 0x56BF2AC-0x56BF2CC
bool __fastcall Photon_Pun_PunExtensions__AlmostEquals_0(float a1, float a2, float a3, float a4, float a5)
{
  return (float)((float)((float)(a1 - a3) * (float)(a1 - a3)) + (float)((float)(a2 - a4) * (float)(a2 - a4))) < a5;
}


// ===== Photon.Pun.PunExtensions :: public static bool AlmostEquals(Quaternion target, Quaternion second, float maxAngle)
// RVA 0x56BF2CC-0x56BF33C
bool __fastcall Photon_Pun_PunExtensions__AlmostEquals_1(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        double a9,
        double a10,
        float a11)
{
  float v19; // s0
  float v20; // s1
  float v21; // s0

  v19 = fminf(fabsf((float)(a4 * a8) + (float)((float)(a3 * a7) + (float)((float)(a1 * a5) + (float)(a2 * a6)))), 1.0);
  v20 = 0.0;
  if ( v19 <= 1.0 )
  {
    v21 = ((float (*)(void))acosf)();
    v20 = (float)(v21 + v21) * 57.296;
  }
  return v20 < a11;
}


// ===== Photon.Pun.PunExtensions :: public static bool AlmostEquals(float target, float second, float floatDiff)
// RVA 0x56BF33C-0x56BF34C
bool __fastcall Photon_Pun_PunExtensions__AlmostEquals_2(float a1, float a2, float a3)
{
  return vabds_f32(a1, a2) < a3;
}


// ===== Photon.Pun.PunExtensions :: public static bool CheckIsAssignableFrom(Type to, Type from)
// RVA 0x56BF34C-0x56BF368
__int64 __fastcall Photon_Pun_PunExtensions__CheckIsAssignableFrom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a1 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 696LL))(
             a1,
             a2,
             *(_QWORD *)(*(_QWORD *)a1 + 704LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PunExtensions__CheckIsInterface(v11);
}


// ===== Photon.Pun.PunExtensions :: public static bool CheckIsInterface(Type to)
// RVA 0x56BF368-0x56BF37C
__int64 __fastcall Photon_Pun_PunExtensions__CheckIsInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a1 != 0 )
    JUMPOUT(0x520F5E4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PunExtensions___cctor(v10);
}


// ===== Photon.Pun.PunExtensions :: private static void .cctor()
// RVA 0x56BF37C-0x56BF414
void Photon_Pun_PunExtensions___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FB82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo_____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunExtensions_TypeInfo);
    unk_6E3FB82 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo____TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_MethodInfo__ParameterInfo_____ctor__);
  **(_QWORD **)(M_Photon_Pun_PunExtensions_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


