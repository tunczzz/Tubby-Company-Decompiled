// ===== RootMotion.DemoGUIMessage :: private void OnGUI()
// RVA 0x2E8E9E4-0x2E8EAF4
void __fastcall RootMotion_DemoGUIMessage__OnGUI(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s10
  float v5; // s11
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (byte_6E343DF[51] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    byte_6E343DF[51] = 1;
  }
  v2 = *(float *)(a1 + 40);
  v3 = *(float *)(a1 + 44);
  v4 = *(float *)(a1 + 48);
  v5 = *(float *)(a1 + 52);
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_GUI__set_color)(0, v2, v3, v4, v5);
  v6 = M_Method_System_Array_Empty_GUILayoutOption___;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v8 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v8 = *(_QWORD *)(v6 + 56);
  }
  v9 = *(_QWORD *)(v8 + 16);
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v9 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = *(_QWORD *)(*(_QWORD *)(v6 + 56) + 16LL);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v7, **(_QWORD **)(v10 + 184), 0);
  JUMPOUT(0x633EA2C);
}


// ===== RootMotion.DemoGUIMessage :: public void .ctor()
// RVA 0x2E8EAF4-0x2E8EB04
void __fastcall RootMotion_DemoGUIMessage___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_OWORD *)(a1 + 40) = _Q0;
  JUMPOUT(0x62F49EC);
}


