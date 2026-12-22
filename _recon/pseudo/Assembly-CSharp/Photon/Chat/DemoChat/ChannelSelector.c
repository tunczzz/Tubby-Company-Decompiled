// ===== Photon.Chat.DemoChat.ChannelSelector :: public void SetChannel(string channel)
// RVA 0x303D234-0x303D2B8
__int64 __fastcall Photon_Chat_DemoChat_ChannelSelector__SetChannel(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E34E86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
    unk_6E34E86 = 1;
  }
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponentInChildren_Text___);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 1512LL))(
             v4,
             *(_QWORD *)(a1 + 32),
             *(_QWORD *)(*(_QWORD *)v4 + 1520LL));
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChannelSelector__OnPointerClick(v6);
}


// ===== Photon.Chat.DemoChat.ChannelSelector :: public void OnPointerClick(PointerEventData eventData)
// RVA 0x303D2B8-0x303D330
__int64 Photon_Chat_DemoChat_ChannelSelector__OnPointerClick()
{
  if ( (unk_6E34E87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_ChatNewGui___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E87 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_ChatNewGui___) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_ChatNewGui__ShowChannel();
}


// ===== Photon.Chat.DemoChat.ChannelSelector :: public void .ctor()
// RVA 0x303D5D0-0x303D5D8
void Photon_Chat_DemoChat_ChannelSelector___ctor()
{
  JUMPOUT(0x62F49EC);
}


