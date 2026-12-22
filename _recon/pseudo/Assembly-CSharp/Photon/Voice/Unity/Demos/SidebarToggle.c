// ===== Photon.Voice.Unity.Demos.SidebarToggle :: private void Awake()
// RVA 0x3035EB8-0x3035F7C
__int64 __fastcall Photon_Voice_Unity_Demos_SidebarToggle__Awake(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  long double v7; // q0
  __int64 v9; // x0

  if ( (unk_6E34E3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_SidebarToggle_ToggleSidebar__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34E3D = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0
    && (v3 = *(_QWORD *)(v2 + 256)) != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEventBase__RemoveAllListeners)(v3, 0),
        (v4 = *(_QWORD *)(a1 + 32)) != 0)
    && (v5 = *(_QWORD *)(v4 + 256),
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo),
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v6,
          a1,
          M_Method_Photon_Voice_Unity_Demos_SidebarToggle_ToggleSidebar__,
          0),
        v5 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v5, v6, 0);
    if ( *(_BYTE *)(a1 + 52) != 0 )
      LODWORD(v7) = *(_DWORD *)(a1 + 48);
    else
      *(_QWORD *)&v7 = 0;
    return Photon_Voice_Unity_Demos_UiExtensions__SetPosX(*(_QWORD *)(a1 + 40), v7);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_SidebarToggle__ToggleSidebar_0(v9);
  }
}


// ===== Photon.Voice.Unity.Demos.SidebarToggle :: private void ToggleSidebar(bool open)
// RVA 0x3035F7C-0x3035F94
__int64 __fastcall Photon_Voice_Unity_Demos_SidebarToggle__ToggleSidebar_0(__int64 a1, char a2, long double a3)
{
  __int64 v4; // x0

  *(_QWORD *)&a3 = 0;
  v4 = *(_QWORD *)(a1 + 40);
  if ( (a2 & 1) != 0 )
    LODWORD(a3) = *(_DWORD *)(a1 + 48);
  return Photon_Voice_Unity_Demos_UiExtensions__SetPosX(v4, a3);
}


// ===== Photon.Voice.Unity.Demos.SidebarToggle :: private void ToggleSidebar()
// RVA 0x3035F94-0x3035FB8
__int64 __fastcall Photon_Voice_Unity_Demos_SidebarToggle__ToggleSidebar(__int64 a1, long double a2)
{
  int v2; // w9
  __int64 v3; // x8

  *(_QWORD *)&a2 = 0;
  v2 = *(unsigned __int8 *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 52) = v2 ^ 1;
  if ( v2 == 0 )
    LODWORD(a2) = *(_DWORD *)(a1 + 48);
  return Photon_Voice_Unity_Demos_UiExtensions__SetPosX(v3, a2);
}


// ===== Photon.Voice.Unity.Demos.SidebarToggle :: public void .ctor()
// RVA 0x3036004-0x303601C
void __fastcall Photon_Voice_Unity_Demos_SidebarToggle___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1133903872;
  *(_BYTE *)(a1 + 52) = 1;
  JUMPOUT(0x62F49EC);
}


