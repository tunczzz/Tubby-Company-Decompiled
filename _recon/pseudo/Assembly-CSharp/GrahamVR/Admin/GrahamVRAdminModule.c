// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual int get_Order()
// RVA 0x2FA76D4-0x2FA76DC
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual bool get_DefaultOpen()
// RVA 0x2FA76DC-0x2FA76E4
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_DefaultOpen()
{
  return 1;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual bool get_Visible()
// RVA 0x2FA76E4-0x2FA76EC
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_Visible()
{
  return 1;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual string get_Description()
// RVA 0x2FA76EC-0x2FA76F4
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_Description()
{
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual string get_Keywords()
// RVA 0x2FA76F4-0x2FA76FC
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_Keywords()
{
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual bool get_Wide()
// RVA 0x2FA76FC-0x2FA7704
__int64 GrahamVR_Admin_GrahamVRAdminModule__get_Wide()
{
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public GrahamVRAdminPanel get_Panel()
// RVA 0x2FA7704-0x2FA770C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__get_Panel(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: private void set_Panel(GrahamVRAdminPanel value)
// RVA 0x2FA770C-0x2FA7714
void __fastcall GrahamVR_Admin_GrahamVRAdminModule__set_Panel(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected GrahamVRAdminRig get_Rig()
// RVA 0x2FA7714-0x2FA772C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__get_Rig(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 752);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminModule__get_Failed(v12);
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: internal bool get_Failed()
// RVA 0x2FA772C-0x2FA7734
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__get_Failed(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: internal void set_Failed(bool value)
// RVA 0x2FA7734-0x2FA773C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__set_Failed(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected bool get_Ticking()
// RVA 0x2FA773C-0x2FA7744
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__get_Ticking(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected void set_Ticking(bool value)
// RVA 0x2FA7744-0x2FA77F0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w22
  __int64 v4; // x21

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E34A8B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A8B = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 16) != v3 )
  {
    v4 = *(_QWORD *)(v2 + 24);
    *(_BYTE *)(v2 + 16) = v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(v2 + 24) == 0 )
        ((void (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminPanel__SetTicking();
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: internal void Attach(GrahamVRAdminPanel panel)
// RVA 0x2FA7908-0x2FA792C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__Attach(_QWORD *a1, __int64 a2)
{
  a1[3] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 504LL))(a1, *(_QWORD *)(*a1 + 512LL));
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected virtual void OnInit()
// RVA 0x2FA792C-0x2FA7930
void GrahamVR_Admin_GrahamVRAdminModule__OnInit()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnUpdate()
// RVA 0x2FA7930-0x2FA7934
void GrahamVR_Admin_GrahamVRAdminModule__OnUpdate()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnFixedUpdate()
// RVA 0x2FA7934-0x2FA7938
void GrahamVR_Admin_GrahamVRAdminModule__OnFixedUpdate()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnLateUpdate()
// RVA 0x2FA7938-0x2FA793C
void GrahamVR_Admin_GrahamVRAdminModule__OnLateUpdate()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnPanelOpened()
// RVA 0x2FA793C-0x2FA7940
void GrahamVR_Admin_GrahamVRAdminModule__OnPanelOpened()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnPanelClosed()
// RVA 0x2FA7940-0x2FA7944
void GrahamVR_Admin_GrahamVRAdminModule__OnPanelClosed()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnTabShown()
// RVA 0x2FA7944-0x2FA7948
void GrahamVR_Admin_GrahamVRAdminModule__OnTabShown()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnTabHidden()
// RVA 0x2FA7948-0x2FA794C
void GrahamVR_Admin_GrahamVRAdminModule__OnTabHidden()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: public virtual void OnShutdown()
// RVA 0x2FA794C-0x2FA7950
void GrahamVR_Admin_GrahamVRAdminModule__OnShutdown()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected void Notify(string message)
// RVA 0x2FA7950-0x2FA79E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__Notify(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0

  if ( (unk_6E34A8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A8C = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__Notify();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: internal void ForceStopTicking()
// RVA 0x2FA7BC0-0x2FA7BC8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminModule__ForceStopTicking(__int64 result)
{
  *(_BYTE *)(result + 16) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminModule :: protected void .ctor()
// RVA 0x2FA7BC8-0x2FA7BD0
void GrahamVR_Admin_GrahamVRAdminModule___ctor()
{
  JUMPOUT(0x5238978);
}


