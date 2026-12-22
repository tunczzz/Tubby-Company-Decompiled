// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override string get_Tab()
// RVA 0x2FD9EC8-0x2FD9F08
__int64 GrahamVR_Admin_Modules_PhysicsModule__get_Tab()
{
  if ( (unk_6E34C2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    unk_6E34C2B = 1;
  }
  return StringLiteral_World;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override string get_Name()
// RVA 0x2FD9F08-0x2FD9F48
__int64 GrahamVR_Admin_Modules_PhysicsModule__get_Name()
{
  if ( (unk_6E34C2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Physics);
    unk_6E34C2C = 1;
  }
  return StringLiteral_Physics;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override int get_Order()
// RVA 0x2FD9F48-0x2FD9F50
__int64 GrahamVR_Admin_Modules_PhysicsModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override bool get_DefaultOpen()
// RVA 0x2FD9F50-0x2FD9F58
__int64 GrahamVR_Admin_Modules_PhysicsModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: protected override void OnInit()
// RVA 0x2FD9F58-0x2FD9FB8
void __fastcall GrahamVR_Admin_Modules_PhysicsModule__OnInit(__int64 a1)
{
  int v2; // s1
  int v3; // s2

  if ( (unk_6E34C2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34C2D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)(a1 + 36) = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  *(_DWORD *)(a1 + 40) = v2;
  *(_DWORD *)(a1 + 44) = v3;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override void OnPanelOpened()
// RVA 0x2FD9FB8-0x2FDA014
__int64 __fastcall GrahamVR_Admin_Modules_PhysicsModule__OnPanelOpened(__int64 a1)
{
  __int64 result; // x0
  int v3; // s1

  if ( (unk_6E34C2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34C2E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  *(_DWORD *)(a1 + 48) = v3;
  return result;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FDA014-0x2FDA168
__int64 __fastcall GrahamVR_Admin_Modules_PhysicsModule__OnGUI(__int64 a1, __int64 a2)
{
  float v4; // s9
  float v5; // s10
  float v6; // s8
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E34C2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s2);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Affects_every_rigidbody_on_this_client__props_too__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_World_gravity);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reset__physics);
    unk_6E34C2F = 1;
  }
  if ( a2 == 0 )
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_PhysicsModule__Restore(v8);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_World_gravity,
          (float *)(a1 + 48),
          2u,
          StringLiteral__m_s2,
          -30.0,
          5.0)
      & 1) != 0 )
  {
    v5 = *(float *)(a1 + 44);
    v4 = *(float *)(a1 + 48);
    v6 = *(float *)(a1 + 36);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Physics__set_gravity)(0, v6, v4, v5);
    *(_BYTE *)(a1 + 52) = 1;
  }
  GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Affects_every_rigidbody_on_this_client__props_too__);
  result = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Reset__physics);
  if ( (result & 1) != 0 )
  {
    v8 = a1;
    return GrahamVR_Admin_Modules_PhysicsModule__Restore(v8);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: private void Restore()
// RVA 0x2FDA168-0x2FDA1F0
float __fastcall GrahamVR_Admin_Modules_PhysicsModule__Restore(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s10
  float result; // s0

  if ( (unk_6E34C30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34C30 = 1;
  }
  v2 = *(float *)(a1 + 36);
  v3 = *(float *)(a1 + 40);
  v4 = *(float *)(a1 + 44);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Physics__set_gravity)(0, v2, v3, v4);
  result = *(float *)(a1 + 40);
  *(_BYTE *)(a1 + 52) = 0;
  *(float *)(a1 + 48) = result;
  return result;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public override void OnShutdown()
// RVA 0x2FDA1F0-0x2FDA200
float __fastcall GrahamVR_Admin_Modules_PhysicsModule__OnShutdown(__int64 a1)
{
  float result; // s0

  if ( *(_BYTE *)(a1 + 52) != 0 )
    return GrahamVR_Admin_Modules_PhysicsModule__Restore(a1);
  return result;
}


// ===== GrahamVR.Admin.Modules.PhysicsModule :: public void .ctor()
// RVA 0x2FDA200-0x2FDA208
void GrahamVR_Admin_Modules_PhysicsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


