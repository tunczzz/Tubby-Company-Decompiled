// ===== Liv.Lck.Tablet.LCKCameraModeHelper :: public void SetCameraMode(bool isSelected)
// RVA 0x4E70548-0x4E7056C
__int64 __fastcall Liv_Lck_Tablet_LCKCameraModeHelper__SetCameraMode(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (a2 & 1) != 0 )
  {
    if ( *(_QWORD *)(result + 40) != 0 )
    {
      v10 = *(unsigned int *)(result + 32);
      v11 = *(_QWORD *)(result + 40);
    }
    else
    {
      *(&a9 - 2) = v9;
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return Liv_Lck_Tablet_LCKSettingsButtonsController__SwitchCameraModes(v11, v10);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKCameraModeHelper :: public void .ctor()
// RVA 0x4E70784-0x4E7078C
void Liv_Lck_Tablet_LCKCameraModeHelper___ctor()
{
  JUMPOUT(0x62F49EC);
}


