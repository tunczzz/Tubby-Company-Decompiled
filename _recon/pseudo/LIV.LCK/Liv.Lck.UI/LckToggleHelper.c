// ===== Liv.Lck.UI.LckToggleHelper :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E6C48C-0x4E6C4AC
void __fastcall Liv_Lck_UI_LckToggleHelper__OnPointerEnter(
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
  __int64 v11; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    if ( *(_BYTE *)(v10 + 180) == 0 )
      Liv_Lck_UI_LckToggle__OnPointerEnter(v10);
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckToggleHelper__OnPointerDown(v11);
  }
}


// ===== Liv.Lck.UI.LckToggleHelper :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E6C4AC-0x4E6C4CC
void __fastcall Liv_Lck_UI_LckToggleHelper__OnPointerDown(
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
  __int64 v11; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    if ( *(_BYTE *)(v10 + 180) == 0 )
      Liv_Lck_UI_LckToggle__OnPointerDown(v10, a2);
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckToggleHelper__OnPointerUp(v11);
  }
}


// ===== Liv.Lck.UI.LckToggleHelper :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E6C4CC-0x4E6C518
__int64 __fastcall Liv_Lck_UI_LckToggleHelper__OnPointerUp(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0
  _QWORD *v5; // x0
  __int64 v6; // x0

  result = *(_QWORD *)(a1 + 32);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 180) != 0 )
      return result;
    Liv_Lck_UI_LckToggle__OnPointerUp(result, a2);
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Toggle__set_isOn)(v4, 1, 0);
      v5 = *(_QWORD **)(a1 + 32);
      if ( v5 != nullptr )
        return Liv_Lck_UI_LckToggle__SetToggleVisualsOn(v5);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckToggleHelper__OnPointerExit(v6);
}


// ===== Liv.Lck.UI.LckToggleHelper :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E6C518-0x4E6C538
__int64 __fastcall Liv_Lck_UI_LckToggleHelper__OnPointerExit(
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
  __int64 result; // x0
  __int64 v11; // x0

  result = *(_QWORD *)(a1 + 32);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 180) == 0 )
      return Liv_Lck_UI_LckToggle__OnPointerExit(result);
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggleHelper___ctor(v11);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggleHelper :: public void .ctor()
// RVA 0x4E6C538-0x4E6C540
void Liv_Lck_UI_LckToggleHelper___ctor()
{
  JUMPOUT(0x62F49EC);
}


