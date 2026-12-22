// ===== ExitGames.Demos.DemoPunVoice.ChangeColor :: private void Start()
// RVA 0x30E5B6C-0x30E5CD0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangeColor__Start(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int64 v11; // x0
  __int64 *v12; // x19
  __int64 result; // x0
  float v14; // s0
  __int64 v15; // x19
  float v16; // s8
  unsigned int v17; // s1
  unsigned int v18; // s9
  unsigned int v19; // s2
  unsigned int v20; // s10
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E352E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ChangeColour);
    unk_6E352E9 = 1;
  }
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  *(_QWORD *)(a1 + 32) = v11;
  v12 = (__int64 *)(a1 + 32);
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v12, v11);
  if ( *v12 != 0 )
  {
    if ( *(_BYTE *)(*v12 + 104) == 0 )
      return result;
    v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__ColorHSV)(0);
    v15 = *v12;
    v16 = v14;
    v18 = v17;
    v20 = v19;
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    *((float *)&a9 + 1) = v16;
    a10 = __PAIR64__(v20, v18);
    result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a9 + 4);
    if ( v21 != 0 )
    {
      v22 = result;
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( result == 0 )
          goto LABEL_14;
      }
      if ( *(_DWORD *)(v21 + 24) == 0 )
      {
LABEL_13:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_14:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
        return ExitGames_Demos_DemoPunVoice_ChangeColor__ChangeColour(v24);
      }
      *(_QWORD *)(v21 + 32) = v22;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v22);
      if ( v15 != 0 )
        return Photon_Pun_PhotonView__RPC(v15, StringLiteral_ChangeColour, 3u, v21);
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_13;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangeColor :: private void ChangeColour(Vector3 randomColor)
// RVA 0x30E5CD0-0x30E5D78
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangeColor__ChangeColour(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E352EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Color);
    unk_6E352EA = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Renderer___);
  if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v2, 0) != 0 )
    JUMPOUT(0x62C1038);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_ChangeColor___ctor(v3);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangeColor :: public void .ctor()
// RVA 0x30E5D78-0x30E5D80
void ExitGames_Demos_DemoPunVoice_ChangeColor___ctor()
{
  JUMPOUT(0x62F49EC);
}


