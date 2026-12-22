// ===== Photon.Voice.IOS.AudioSessionParametersPresets :: private static void .cctor()
// RVA 0x56E6168-0x56E62A0
__int64 __fastcall Photon_Voice_IOS_AudioSessionParametersPresets___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  _DWORD *v9; // x0
  int v10; // w8
  _DWORD *v11; // x1
  __int64 v12; // x8
  __int64 v14; // x0

  if ( (unk_6E3FD66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionCategoryOption___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo);
    unk_6E3FD66 = 1;
  }
  a9 = 0x100000004uLL;
  v9 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                   M_Photon_Voice_IOS_AudioSessionCategoryOption___TypeInfo,
                   2);
  if ( v9 == nullptr )
    goto LABEL_10;
  v10 = v9[6];
  v11 = v9;
  if ( v10 == 0 )
    goto LABEL_9;
  v9[8] = 8;
  if ( v10 == 1 )
    goto LABEL_9;
  v9[9] = 4;
  *((_QWORD *)&a9 + 1) = v9;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_OWORD *)*(_QWORD *)(M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo + 184LL) = a9;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo + 184LL) + 8LL,
    0);
  a9 = 0x100000004uLL;
  v9 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                   M_Photon_Voice_IOS_AudioSessionCategoryOption___TypeInfo,
                   1);
  if ( v9 != nullptr )
  {
    v11 = v9;
    if ( v9[6] != 0 )
    {
      *((_QWORD *)&a9 + 1) = v9;
      v9[8] = 4;
      ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
      v12 = M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo;
      *(_OWORD *)(*(_QWORD *)(M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo + 184LL) + 16LL) = a9;
      return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(*(_QWORD *)(v12 + 184) + 24LL, 0);
    }
LABEL_9:
    v9 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _DWORD *))unk_2D83BE8)(v9, v11);
  }
LABEL_10:
  v14 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v9);
  return UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_28(v14);
}


