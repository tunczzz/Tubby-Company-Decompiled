// ===== Liv.Lck.Tablet.LckTopButtonsHelper :: public void HideButtons()
// RVA 0x4E77FFC-0x4E7803C
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsHelper__HideButtons(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0

  v2 = a1[4];
  if ( v2 != 0 )
  {
    Liv_Lck_UI_LckToggle__SetDisabledState(v2, 1);
    v3 = a1[5];
    if ( v3 != 0 )
    {
      Liv_Lck_UI_LckToggle__SetDisabledState(v3, 1);
      v4 = a1[6];
      if ( v4 != 0 )
        return Liv_Lck_UI_LckToggle__SetDisabledState(v4, 1);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckTopButtonsHelper__ShowButtons(v6);
}


// ===== Liv.Lck.Tablet.LckTopButtonsHelper :: public void ShowButtons()
// RVA 0x4E7803C-0x4E78070
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsHelper__ShowButtons(_QWORD *a1)
{
  __int64 v3; // x0

  if ( a1[4] != 0 )
  {
    Liv_Lck_UI_LckToggle__RestoreToggleState();
    if ( a1[5] != 0 )
    {
      Liv_Lck_UI_LckToggle__RestoreToggleState();
      if ( a1[6] != 0 )
        return Liv_Lck_UI_LckToggle__RestoreToggleState();
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckTopButtonsHelper__SetCameraPageVisualsManually(v3);
}


// ===== Liv.Lck.Tablet.LckTopButtonsHelper :: public void SetCameraPageVisualsManually()
// RVA 0x4E78070-0x4E780A4
__int64 __fastcall Liv_Lck_Tablet_LckTopButtonsHelper__SetCameraPageVisualsManually(_QWORD *a1)
{
  __int64 v3; // x0

  if ( a1[4] != 0 )
  {
    Liv_Lck_UI_LckToggle__SetToggleVisualsOn();
    if ( a1[5] != 0 )
    {
      Liv_Lck_UI_LckToggle__SetToggleVisualsOff();
      if ( a1[6] != 0 )
        return Liv_Lck_UI_LckToggle__SetToggleVisualsOff();
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckTopButtonsHelper___ctor(v3);
}


// ===== Liv.Lck.Tablet.LckTopButtonsHelper :: public void .ctor()
// RVA 0x4E780A4-0x4E780AC
void Liv_Lck_Tablet_LckTopButtonsHelper___ctor()
{
  JUMPOUT(0x62F49EC);
}


