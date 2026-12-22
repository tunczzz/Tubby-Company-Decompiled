// ===== Photon.Chat.DemoChat.Utilities.EnableOnStart :: private void Start()
// RVA 0x30406C4-0x3040760
__int64 __fastcall Photon_Chat_DemoChat_Utilities_EnableOnStart__Start(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E34EA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EA8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    *(_QWORD *)(a1 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v3);
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x62F1A18);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_Utilities_EnableOnStart___ctor(v4);
}


// ===== Photon.Chat.DemoChat.Utilities.EnableOnStart :: public void .ctor()
// RVA 0x3040760-0x3040768
void Photon_Chat_DemoChat_Utilities_EnableOnStart___ctor()
{
  JUMPOUT(0x62F49EC);
}


