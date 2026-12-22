// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierCurve :: public Vector3 GetPoint(float t)
// RVA 0x56A35F0-0x56A3690
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetPoint(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    if ( *(_DWORD *)(v10 + 24) < 4u )
    {
      v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    }
    else if ( v2 != 0 )
    {
      Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetPoint_0(v2, v3, v4, v5, v6, v7, v8, v9);
      JUMPOUT(0x62FF3C8);
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetVelocity(v11);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierCurve :: public Vector3 GetVelocity(float t)
// RVA 0x56A3690-0x56A3774
void __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetVelocity(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    if ( *(_DWORD *)(v10 + 24) < 4u )
    {
      v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    }
    else
    {
      v11 = v2;
      if ( v2 != 0 )
      {
        Photon_Pun_Demo_SlotRacer_Utils_Bezier__GetFirstDerivative_0(v2, v3, v4, v5, v6, v7, v8, v9);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v11, 0);
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v2 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
          return;
        }
      }
    }
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetDirection(v12);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierCurve :: public Vector3 GetDirection(float t)
// RVA 0x56A3774-0x56A3848
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetDirection(__int64 a1)
{
  float v1; // s0
  float v2; // s8
  float v3; // s1
  float v4; // s9
  float v5; // s2
  float v6; // s10
  __int64 result; // x0

  Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__GetVelocity(a1);
  v2 = v1;
  v4 = v3;
  v6 = v5;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v6 * v6) + (float)((float)(v2 * v2) + (float)(v4 * v4))) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierCurve :: public void Reset()
// RVA 0x56A3848-0x56A390C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_BezierCurve__Reset(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E3FA7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E3FA7D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v2 + 40) = 0;
      *(_QWORD *)(v2 + 32) = 1065353216;
      if ( v3 != 1 )
      {
        *(_DWORD *)(v2 + 52) = 0;
        *(_QWORD *)(v2 + 44) = 0x40000000;
        if ( v3 > 2 )
        {
          *(_DWORD *)(v2 + 64) = 0;
          *(_QWORD *)(v2 + 56) = 1077936128;
          if ( v3 != 3 )
          {
            *(_DWORD *)(v2 + 76) = 0;
            *(_QWORD *)(v2 + 68) = 1082130432;
            *(_QWORD *)(a1 + 32) = v2;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v2, v2);
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_Demo_SlotRacer_Utils_BezierCurve___ctor(v4);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.BezierCurve :: public void .ctor()
// RVA 0x56A390C-0x56A3914
void Photon_Pun_Demo_SlotRacer_Utils_BezierCurve___ctor()
{
  JUMPOUT(0x62F49EC);
}


