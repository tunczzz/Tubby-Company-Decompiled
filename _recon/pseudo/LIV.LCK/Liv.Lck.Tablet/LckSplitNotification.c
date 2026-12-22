// ===== Liv.Lck.Tablet.LckSplitNotification :: public GameObject get_AndroidUI()
// RVA 0x4E78FA4-0x4E78FAC
__int64 __fastcall Liv_Lck_Tablet_LckSplitNotification__get_AndroidUI(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Liv.Lck.Tablet.LckSplitNotification :: private void set_AndroidUI(GameObject value)
// RVA 0x4E78FAC-0x4E78FB4
void __fastcall Liv_Lck_Tablet_LckSplitNotification__set_AndroidUI(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LckSplitNotification :: public GameObject get_DesktopUI()
// RVA 0x4E78FB4-0x4E78FBC
__int64 __fastcall Liv_Lck_Tablet_LckSplitNotification__get_DesktopUI(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Liv.Lck.Tablet.LckSplitNotification :: private void set_DesktopUI(GameObject value)
// RVA 0x4E78FBC-0x4E78FC4
void __fastcall Liv_Lck_Tablet_LckSplitNotification__set_DesktopUI(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LckSplitNotification :: private void Start()
// RVA 0x4E78FC4-0x4E7906C
__int64 __fastcall Liv_Lck_Tablet_LckSplitNotification__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2121] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    byte_6E38B37[2121] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 11 )
  {
    v2 = *(_QWORD *)(a1 + 48);
    if ( v2 == 0 )
      goto LABEL_12;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v2, 1, 0);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      goto LABEL_12;
UnityEngine_GameObject$$SetActive:
    JUMPOUT(0x62F1A18);
  }
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
    if ( *(_QWORD *)(a1 + 48) != 0 )
      goto UnityEngine_GameObject$$SetActive;
  }
LABEL_12:
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckSplitNotification___ctor(v4);
}


// ===== Liv.Lck.Tablet.LckSplitNotification :: public void .ctor()
// RVA 0x4E7906C-0x4E7907C
void __fastcall Liv_Lck_Tablet_LckSplitNotification___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 1077936128;
  JUMPOUT(0x62F49EC);
}


