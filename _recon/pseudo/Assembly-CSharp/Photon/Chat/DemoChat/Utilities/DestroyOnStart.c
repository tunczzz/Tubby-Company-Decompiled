// ===== Photon.Chat.DemoChat.Utilities.DestroyOnStart :: private void Start()
// RVA 0x3040610-0x30406BC
void __fastcall Photon_Chat_DemoChat_Utilities_DestroyOnStart__Start(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0

  if ( (unk_6E34EA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EA7 = 1;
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
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Chat.DemoChat.Utilities.DestroyOnStart :: public void .ctor()
// RVA 0x30406BC-0x30406C4
void Photon_Chat_DemoChat_Utilities_DestroyOnStart___ctor()
{
  JUMPOUT(0x62F49EC);
}


