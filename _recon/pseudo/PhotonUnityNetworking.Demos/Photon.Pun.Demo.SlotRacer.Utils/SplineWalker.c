// ===== Photon.Pun.Demo.SlotRacer.Utils.SplineWalker :: public void ExecutePositioning()
// RVA 0x56A2C0C-0x56A2D28
void __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(__int64 a1)
{
  __int64 v2; // x20
  __int64 PositionAtDistance; // x0
  long double v4; // q0
  long double v5; // q1
  long double v6; // q2
  long double v7; // q3
  __int64 v8; // x20
  float v9; // s8
  float v10; // s9
  float v11; // s0
  int v12; // w8
  long double v13; // q0
  long double v14; // q1
  long double v15; // q2
  long double v16; // q3
  __int64 v17; // x20
  __int64 v18; // x0

  if ( (unk_6E3FA82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA82 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    PositionAtDistance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_QWORD *)(a1 + 32) == 0
      || (LODWORD(v4) = *(_DWORD *)(a1 + 52),
          v8 = PositionAtDistance,
          PositionAtDistance = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(
                                 *(_QWORD *)(a1 + 32),
                                 *(_BYTE *)(a1 + 45),
                                 v4,
                                 v5,
                                 v6,
                                 v7),
          v8 == 0) )
    {
LABEL_13:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(PositionAtDistance);
      Photon_Pun_Demo_SlotRacer_PlayerControl__Awake(v18);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v8, 0);
    v9 = *(float *)(a1 + 52);
    v10 = *(float *)(a1 + 40);
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v12 = *(unsigned __int8 *)(a1 + 44);
    *(float *)(a1 + 52) = v9 + (float)(v10 * v11);
    if ( v12 != 0 )
    {
      PositionAtDistance = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( *(_QWORD *)(a1 + 32) != 0 )
      {
        LODWORD(v14) = *(_DWORD *)(a1 + 52);
        v17 = PositionAtDistance;
        *(float *)&v13 = *(float *)&v14 + 1.0;
        PositionAtDistance = Photon_Pun_Demo_SlotRacer_Utils_BezierSpline__GetPositionAtDistance(
                               *(_QWORD *)(a1 + 32),
                               *(_BYTE *)(a1 + 45),
                               v13,
                               v14,
                               v15,
                               v16);
        if ( v17 != 0 )
          JUMPOUT(0x63028DC);
      }
      goto LABEL_13;
    }
  }
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplineWalker :: public void SetPositionOnSpline(float position)
// RVA 0x56A309C-0x56A30A4
void __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__SetPositionOnSpline(__int64 a1, float a2)
{
  *(float *)(a1 + 52) = a2;
  Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(a1);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplineWalker :: private void Update()
// RVA 0x56A4AB0-0x56A4AE8
void __fastcall Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s9

  v2 = *(float *)(a1 + 52);
  v3 = *(float *)(a1 + 40);
  *(float *)(a1 + 52) = v2 + (float)(v3 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0));
  Photon_Pun_Demo_SlotRacer_Utils_SplineWalker__ExecutePositioning(a1);
}


// ===== Photon.Pun.Demo.SlotRacer.Utils.SplineWalker :: public void .ctor()
// RVA 0x56A4AE8-0x56A4AF0
void Photon_Pun_Demo_SlotRacer_Utils_SplineWalker___ctor()
{
  JUMPOUT(0x62F49EC);
}


