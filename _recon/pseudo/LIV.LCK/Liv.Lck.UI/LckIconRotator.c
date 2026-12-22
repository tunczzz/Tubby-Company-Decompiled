// ===== Liv.Lck.UI.LckIconRotator :: public void Rotate()
// RVA 0x4E69DD0-0x4E69E10
__int64 __fastcall Liv_Lck_UI_LckIconRotator__Rotate(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localEulerAngles)(v2, 0);
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x630162C);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckIconRotator___ctor(v3);
}


// ===== Liv.Lck.UI.LckIconRotator :: public void .ctor()
// RVA 0x4E69E10-0x4E69E18
void Liv_Lck_UI_LckIconRotator___ctor()
{
  JUMPOUT(0x62F49EC);
}


