// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: public void RefreshInfo(Hashtable changedProps)
// RVA 0x5698C3C-0x5698C40
// attributes: thunk
__int64 Photon_Pun_Demo_Cockpit_PlayerListCell__RefreshInfo()
{
  return Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo();
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: private void UpdateInfo()
// RVA 0x5698C40-0x5698E80
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(
        float *a1,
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
  __int64 v11; // x8
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x0
  int PlayerNumber; // w0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  float *v29; // x8
  float *v30; // x9
  float *v31; // x10
  float *v32; // x11
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  bool IsMasterClient; // w0
  __int64 result; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (unk_6E3F9ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    unk_6E3F9ED = 1;
  }
  v11 = *((_QWORD *)a1 + 15);
  a10 = 0;
  if ( v11 == 0 )
    goto LABEL_28;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v11 + 32), 0) & 1) != 0 )
  {
    v18 = *((_QWORD *)a1 + 15);
    if ( v18 == 0 )
      goto LABEL_28;
    v19 = *((_QWORD *)a1 + 6);
    LODWORD(a10) = *(_DWORD *)(v18 + 24);
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    if ( v19 == 0 )
      goto LABEL_28;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1512LL))(
      v19,
      v20,
      *(_QWORD *)(*(_QWORD *)v19 + 1520LL));
  }
  PlayerNumber = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                   *((_QWORD *)a1 + 15),
                   0,
                   v12,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17);
  v22 = *((_QWORD *)a1 + 5);
  HIDWORD(a10) = PlayerNumber;
  v23 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
          (char *)&a10 + 4,
          StringLiteral_00,
          0);
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v23, 0);
  if ( v22 == 0 )
    goto LABEL_28;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 1512LL))(
    v22,
    v24,
    *(_QWORD *)(*(_QWORD *)v22 + 1520LL));
  v25 = *((_QWORD *)a1 + 15);
  if ( v25 == 0 )
    goto LABEL_28;
  v26 = *((_QWORD *)a1 + 6);
  if ( v26 == 0 )
    goto LABEL_28;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 1512LL))(
    v26,
    *(_QWORD *)(v25 + 32),
    *(_QWORD *)(*(_QWORD *)v26 + 1520LL));
  v27 = *((_QWORD *)a1 + 15);
  if ( v27 == 0 )
    goto LABEL_28;
  v28 = *((_QWORD *)a1 + 7);
  if ( *(_BYTE *)(v27 + 48) != 0 )
  {
    v29 = a1 + 16;
    v30 = a1 + 17;
    v31 = a1 + 18;
    v32 = a1 + 19;
    if ( v28 == 0 )
      goto LABEL_28;
  }
  else
  {
    v29 = a1 + 20;
    v30 = a1 + 21;
    v31 = a1 + 22;
    v32 = a1 + 23;
    if ( v28 == 0 )
      goto LABEL_28;
  }
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v28 + 680LL))(
    v28,
    *(_QWORD *)(*(_QWORD *)v28 + 688LL),
    *v29,
    *v30,
    *v31,
    *v32);
  v33 = *((_QWORD *)a1 + 12);
  if ( v33 == 0 )
    goto LABEL_28;
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v33, 0);
  v35 = *((_QWORD *)a1 + 15);
  if ( v35 == 0 )
    goto LABEL_28;
  if ( v34 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
    v34,
    *(unsigned __int8 *)(v35 + 28),
    0);
  v36 = *((_QWORD *)a1 + 13);
  if ( v36 == 0 )
    goto LABEL_28;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v36, 0);
  if ( *((_QWORD *)a1 + 15) == 0 )
    goto LABEL_28;
  v38 = v37;
  IsMasterClient = Photon_Realtime_Player__get_IsMasterClient(*((_QWORD *)a1 + 15));
  if ( v38 == 0 )
    goto LABEL_28;
  result = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v38, IsMasterClient, 0);
  if ( (a10 & 0x8000000000000000LL) == 0 )
  {
    v41 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v41 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetSiblingIndex)(v41, 0);
      if ( (_DWORD)result == HIDWORD(a10) )
        return result;
      v42 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v42 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__SetSiblingIndex)(
                 v42,
                 (unsigned int)(HIDWORD(a10) + 1),
                 0);
    }
LABEL_28:
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PlayerListCell__AddToList(v43);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: public void AddToList(Player info, bool animate = False)
// RVA 0x5698E80-0x5698F24
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__AddToList(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F9EB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Add);
    unk_6E3F9EB = 1;
  }
  *(_QWORD *)(a1 + 120) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, a2);
  Photon_Pun_Demo_Cockpit_PlayerListCell__UpdateInfo(a1, v6, v7, v8, v9, v10, v11, v12);
  if ( (a3 & 1) != 0 )
    JUMPOUT(0x62F3900);
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v13 + 856LL))(
             v13,
             *(_QWORD *)(*(_QWORD *)v13 + 864LL),
             30.0);
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListCell__RemoveFromList(v15);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: public void RemoveFromList()
// RVA 0x5698F24-0x5698F70
void Photon_Pun_Demo_Cockpit_PlayerListCell__RemoveFromList()
{
  if ( (unk_6E3F9EC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Remove);
    unk_6E3F9EC = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: public void OnClick()
// RVA 0x5698F70-0x5698F98
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__OnClick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15)
{
  __int64 v15; // x8
  _QWORD *v16; // x8
  __int64 v18; // x0

  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 != 0 )
  {
    v16 = *(_QWORD **)(v15 + 40);
    if ( v16 != nullptr )
      return Photon_Pun_Demo_Cockpit_PlayerDetailsController__SetPlayerTarget(
               v16,
               *(_QWORD *)(a1 + 120),
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerListView__SelectPlayer(v18);
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: private IEnumerator Add()
// RVA 0x5698FAC-0x5699018
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Add(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16_TypeInfo);
    unk_6E3F9EE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PlayerListCell.<Add> :: public void .ctor(int <>1__state)
// RVA 0x5699018-0x5699040
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: private IEnumerator Remove()
// RVA 0x5699040-0x56990AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Remove(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17_TypeInfo);
    unk_6E3F9EF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PlayerListCell.<Remove> :: public void .ctor(int <>1__state)
// RVA 0x56990AC-0x56990D4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PlayerListCell :: public void .ctor()
// RVA 0x56990D4-0x56990DC
void Photon_Pun_Demo_Cockpit_PlayerListCell___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== PlayerListCell.<Add> :: private void System.IDisposable.Dispose()
// RVA 0x56990DC-0x56990E0
void Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_IDisposable_Dispose()
{
  ;
}


// ===== PlayerListCell.<Add> :: private bool MoveNext()
// RVA 0x56990E0-0x5699224
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x20
  long double v8; // q0
  float v9; // s3
  float v10; // s4
  __int64 v11; // x20
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3F9F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3F9F0 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
    {
LABEL_18:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_Collections_Generic_IEnumerator_System_Object__get_Current(v13);
    }
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_18;
    v4 = *(_QWORD *)(v3 + 112);
    *(_BYTE *)(v3 + 128) = 0;
    if ( v4 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v4 + 856LL))(
      v4,
      *(_QWORD *)(*(_QWORD *)v4 + 864LL),
      0.0);
  }
  v5 = *(_QWORD *)(v3 + 112);
  if ( v5 == 0 )
    goto LABEL_18;
  if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 840LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 848LL)) == 30.0 )
    return 0;
  v7 = *(_QWORD *)(v3 + 112);
  if ( v7 == 0 )
    goto LABEL_18;
  *(float *)&v8 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 840LL))(
                    v7,
                    *(_QWORD *)(*(_QWORD *)v7 + 848LL));
  v9 = -2.0;
  v10 = vabds_f32(30.0, *(float *)&v8);
  if ( (float)(30.0 - *(float *)&v8) >= 0.0 )
    v9 = 2.0;
  *(float *)&v8 = *(float *)&v8 + v9;
  if ( v10 <= 2.0 )
    *(float *)&v8 = 30.0;
  (*(void (__fastcall **)(__int64, _QWORD, long double))(*(_QWORD *)v7 + 856LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 864LL),
    v8);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v11, 0);
  *(_QWORD *)(a1 + 24) = v11;
  v12 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, v11);
  *(_DWORD *)(v12 - 8) = 1;
  return 1;
}


// ===== PlayerListCell.<Add> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5699224-0x569922C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerListCell.<Add> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569922C-0x5699264
__int64 Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PlayerListCell.<Add> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5699264-0x569926C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Add_d__16__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerListCell.<Remove> :: private void System.IDisposable.Dispose()
// RVA 0x569926C-0x5699270
void Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_IDisposable_Dispose()
{
  ;
}


// ===== PlayerListCell.<Remove> :: private bool MoveNext()
// RVA 0x5699270-0x56993C0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__MoveNext(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v6; // x20
  long double v7; // q0
  float v8; // s3
  float v9; // s4
  __int64 v10; // x20
  __int64 v11; // x19
  __int64 v12; // x0

  if ( (unk_6E3F9F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3F9F1 = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(v2 + 112);
  if ( v3 == 0 )
    goto LABEL_17;
  if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 840LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 848LL)) == 0.0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
    return 0;
  }
  v6 = *(_QWORD *)(v2 + 112);
  if ( v6 != 0 )
  {
    *(float *)&v7 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 840LL))(
                      v6,
                      *(_QWORD *)(*(_QWORD *)v6 + 848LL));
    v8 = -2.0;
    v9 = vabds_f32(0.0, *(float *)&v7);
    if ( (float)(0.0 - *(float *)&v7) >= 0.0 )
      v8 = 2.0;
    *(float *)&v7 = *(float *)&v7 + v8;
    if ( v9 <= 2.0 )
      *(float *)&v7 = 0.0;
    (*(void (__fastcall **)(__int64, _QWORD, long double))(*(_QWORD *)v6 + 856LL))(
      v6,
      *(_QWORD *)(*(_QWORD *)v6 + 864LL),
      v7);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v10, 0);
    *(_QWORD *)(a1 + 24) = v10;
    v11 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11, v10);
    *(_DWORD *)(v11 - 8) = 1;
    return 1;
  }
  else
  {
LABEL_17:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_Collections_Generic_IEnumerator_System_Object__get_Current(v12);
  }
}


// ===== PlayerListCell.<Remove> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56993C0-0x56993C8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PlayerListCell.<Remove> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56993C8-0x5699400
__int64 Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PlayerListCell.<Remove> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5699400-0x5699408
__int64 __fastcall Photon_Pun_Demo_Cockpit_PlayerListCell__Remove_d__17__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


