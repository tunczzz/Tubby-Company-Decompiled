// ===== Photon.Chat.DemoChat.Utilities.ChatIdCheckerUI :: private void Update()
// RVA 0x3040564-0x3040608
__int64 __fastcall Photon_Chat_DemoChat_Utilities_ChatIdCheckerUI__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 Instance; // x0
  __int64 v6; // x0

  if ( (unk_6E34EA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EA6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    Instance = Photon_Chat_DemoChat_ChatSettings__get_Instance();
    if ( Instance != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(Instance + 24), 0);
      if ( v4 != 0 )
        JUMPOUT(0x62F1A18);
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Chat_DemoChat_Utilities_ChatIdCheckerUI___ctor(v6);
  }
  return result;
}


// ===== Photon.Chat.DemoChat.Utilities.ChatIdCheckerUI :: public void .ctor()
// RVA 0x3040608-0x3040610
void Photon_Chat_DemoChat_Utilities_ChatIdCheckerUI___ctor()
{
  JUMPOUT(0x62F49EC);
}


