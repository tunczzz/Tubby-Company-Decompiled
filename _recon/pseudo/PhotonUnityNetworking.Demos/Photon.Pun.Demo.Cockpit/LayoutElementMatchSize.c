// ===== Photon.Pun.Demo.Cockpit.LayoutElementMatchSize :: private void Update()
// RVA 0x5696620-0x56966B0
__int64 __fastcall Photon_Pun_Demo_Cockpit_LayoutElementMatchSize__Update(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  __int64 v7; // x0
  __int64 v8; // x19
  float v9; // s1
  __int64 v10; // x0

  if ( *(_BYTE *)(result + 48) != 0 )
  {
    v1 = result;
    v2 = *(_QWORD *)(result + 32);
    if ( v2 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 840LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 848LL));
      v4 = *(_QWORD *)(v1 + 40);
      if ( v4 != 0 )
      {
        v5 = v3;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v4, 0);
        if ( v5 == v6 )
          return result;
        v7 = *(_QWORD *)(v1 + 40);
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v1 + 32);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v7, 0);
          if ( v8 != 0 )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v8 + 856LL))(
                     v8,
                     *(_QWORD *)(*(_QWORD *)v8 + 864LL),
                     v9);
        }
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_LayoutElementMatchSize___ctor(v10);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.LayoutElementMatchSize :: public void .ctor()
// RVA 0x56966B0-0x56966C0
void __fastcall Photon_Pun_Demo_Cockpit_LayoutElementMatchSize___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 48) = 1;
  JUMPOUT(0x62F49EC);
}


