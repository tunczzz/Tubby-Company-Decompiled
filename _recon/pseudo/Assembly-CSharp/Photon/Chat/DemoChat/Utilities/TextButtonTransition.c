// ===== Photon.Chat.DemoChat.Utilities.TextButtonTransition :: public void Awake()
// RVA 0x3040790-0x30407E8
void __fastcall Photon_Chat_DemoChat_Utilities_TextButtonTransition__Awake(__int64 a1)
{
  if ( (unk_6E34EA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Text___);
    unk_6E34EA9 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Text___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Chat.DemoChat.Utilities.TextButtonTransition :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x30407E8-0x3040814
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextButtonTransition__OnPointerEnter(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *(float *)(a1 + 56),
             *(float *)(a1 + 60),
             *(float *)(a1 + 64),
             *(float *)(a1 + 68));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_Utilities_TextButtonTransition__OnPointerExit(v13);
}


// ===== Photon.Chat.DemoChat.Utilities.TextButtonTransition :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x3040814-0x3040840
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextButtonTransition__OnPointerExit(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *(float *)(a1 + 40),
             *(float *)(a1 + 44),
             *(float *)(a1 + 48),
             *(float *)(a1 + 52));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_Utilities_TextButtonTransition___ctor(v13);
}


// ===== Photon.Chat.DemoChat.Utilities.TextButtonTransition :: public void .ctor()
// RVA 0x3040840-0x304085C
void __fastcall Photon_Chat_DemoChat_Utilities_TextButtonTransition___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_OWORD *)(a1 + 56) = unk_1131F70;
  *(_OWORD *)(a1 + 40) = _Q0;
  JUMPOUT(0x62F49EC);
}


