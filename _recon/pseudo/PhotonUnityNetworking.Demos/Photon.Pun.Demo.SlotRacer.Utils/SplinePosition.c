// ===== Photon.Pun.Demo.SlotRacer.Utils.SplinePosition :: public void SetPositionOnSpline(float position)
// RVA 0x56A4994-0x56A499C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__SetPositionOnSpline(__int64 a1, float a2)
{
  *(float *)(a1 + 44) = a2;
  return Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__ExecutePositioning();
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplinePosition :: private void ExecutePositioning()
// RVA 0x56A499C-0x56A4AA4
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__ExecutePositioning(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  float v4; // s0
  __int64 PositionAtDistance; // x0
  long double v6; // q0
  long double v7; // q1
  long double v8; // q2
  long double v9; // q3
  __int64 v10; // x20
  long double v11; // q0
  long double v12; // q1
  long double v13; // q2
  long double v14; // q3
  __int64 v15; // x20
  __int64 v16; // x0

  if ( (unk_6E3FA81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA81 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(float *)(a1 + 44);
    if ( *(float *)(a1 + 52) != v4 )
    {
      *(float *)(a1 + 52) = v4;
      PositionAtDistance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( *(_QWORD *)(a1 + 32) != 0 )
      {
        LODWORD(v6) = *(_DWORD *)(a1 + 44);
        v10 = PositionAtDistance;
        PositionAtDistance = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(
                               *(_QWORD *)(a1 + 32),
                               *(_BYTE *)(a1 + 40),
                               v6,
                               v7,
                               v8,
                               v9);
        if ( v10 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v10, 0);
          if ( *(_BYTE *)(a1 + 41) == 0 )
            return result;
          PositionAtDistance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( *(_QWORD *)(a1 + 32) != 0 )
          {
            LODWORD(v12) = *(_DWORD *)(a1 + 44);
            v15 = PositionAtDistance;
            *(float *)&v11 = *(float *)&v12 + 1.0;
            PositionAtDistance = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(
                                   *(_QWORD *)(a1 + 32),
                                   *(_BYTE *)(a1 + 40),
                                   v11,
                                   v12,
                                   v13,
                                   v14);
            if ( v15 != 0 )
              JUMPOUT(0x63028DC);
          }
        }
      }
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(PositionAtDistance);
      return Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__Update(v16);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplinePosition :: private void Update()
// RVA 0x56A4AA4-0x56A4AA8
// attributes: thunk
__int64 __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__Update(__int64 a1)
{
  return Photon_Pun_Demo_SlotRacer_Utils_SplinePosition__ExecutePositioning(a1);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplinePosition :: public void .ctor()
// RVA 0x56A4AA8-0x56A4AB0
void Photon_Pun_Demo_SlotRacer_Utils_SplinePosition___ctor()
{
  JUMPOUT(0x62F49EC);
}


