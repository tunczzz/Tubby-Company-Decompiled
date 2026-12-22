// ===== ExitGames.Demos.DemoPunVoice.ChangeName :: private void Start()
// RVA 0x30E5D80-0x30E5E30
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangeName__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E352EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ActorNumber__0_);
    unk_6E352EB = 1;
  }
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( v11 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(v11 + 136);
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_ActorNumber__0_,
            v12,
            0);
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(a1, v13, 0);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_ChangeName___ctor(v15);
  }
}


// ===== ExitGames.Demos.DemoPunVoice.ChangeName :: public void .ctor()
// RVA 0x30E5E30-0x30E5E38
void ExitGames_Demos_DemoPunVoice_ChangeName___ctor()
{
  JUMPOUT(0x62F49EC);
}


