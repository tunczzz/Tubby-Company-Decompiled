// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: public void RefreshInfo(RoomInfo info)
// RVA 0x569AF30-0x569B120
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__RefreshInfo(
        _QWORD *a1,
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  long double v16; // q0
  __int64 v18; // x0

  if ( (unk_6E3FA0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Open);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Closed);
    unk_6E3FA0F = 1;
  }
  HIDWORD(a10) = 0;
  a1[10] = a2;
  v12 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, a2);
  if ( a2 != 0 )
  {
    v12 = a1[5];
    if ( v12 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
        v12,
        *(_QWORD *)(a2 + 64),
        *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
      v13 = a1[6];
      HIDWORD(a10) = *(_DWORD *)(a2 + 88);
      v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      HIDWORD(a10) = *(_DWORD *)(a2 + 32);
      v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              v14,
              StringLiteral___45,
              v15,
              0);
      if ( v13 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 1512LL))(
          v13,
          v12,
          *(_QWORD *)(*(_QWORD *)v13 + 1520LL));
        v12 = a1[7];
        if ( *(_BYTE *)(a2 + 56) != 0 )
        {
          if ( v12 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
              v12,
              StringLiteral_Open,
              *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
            v12 = a1[7];
            if ( v12 != 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, double, float, double, float))(*(_QWORD *)v12 + 680LL))(
                v12,
                *(_QWORD *)(*(_QWORD *)v12 + 688LL),
                0.0,
                1.0,
                0.0,
                1.0);
              v12 = a1[8];
              if ( v12 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v12, 1, 0);
                v12 = a1[8];
                if ( v12 != 0 )
                {
                  LODWORD(v16) = 1.0;
                  return ((__int64 (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v16);
                }
              }
            }
          }
        }
        else if ( v12 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
            v12,
            StringLiteral_Closed,
            *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
          v12 = a1[7];
          if ( v12 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float, double, double, float))(*(_QWORD *)v12 + 680LL))(
              v12,
              *(_QWORD *)(*(_QWORD *)v12 + 688LL),
              1.0,
              0.0,
              0.0,
              1.0);
            v12 = a1[8];
            if ( v12 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v12, 0, 0);
              v12 = a1[8];
              if ( v12 != 0 )
              {
                *(_QWORD *)&v16 = 0;
                return ((__int64 (__fastcall *)(long double))UnityEngine_CanvasGroup__set_alpha)(v16);
              }
            }
          }
        }
      }
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Pun_Demo_Cockpit_RoomListCell__OnJoinRoomButtonClick(v18);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: public void OnJoinRoomButtonClick()
// RVA 0x569B120-0x569B144
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__OnJoinRoomButtonClick(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 80) == 0 || *(_QWORD *)(a1 + 32) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RoomListView__OnRoomCellJoinButtonClick();
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: public void AddToList(RoomInfo info, bool animate = False)
// RVA 0x569B19C-0x569B234
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AddToList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // w20
  __int64 v11; // x0
  __int64 v13; // x0

  v8 = a3;
  if ( (unk_6E3FA10 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AnimateAddition);
    unk_6E3FA10 = 1;
  }
  Photon_Pun_Demo_Cockpit_RoomListCell__RefreshInfo(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( (v8 & 1) != 0 )
    JUMPOUT(0x62F3900);
  v11 = *(_QWORD *)(a1 + 72);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v11 + 856LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 864LL),
             30.0);
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RoomListCell__RemoveFromList(v13);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: public void RemoveFromList()
// RVA 0x569B234-0x569B280
void Photon_Pun_Demo_Cockpit_RoomListCell__RemoveFromList()
{
  if ( (unk_6E3FA11 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AnimateRemove);
    unk_6E3FA11 = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: private IEnumerator AnimateAddition()
// RVA 0x569B280-0x569B2EC
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11_TypeInfo);
    unk_6E3FA12 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RoomListCell.<AnimateAddition> :: public void .ctor(int <>1__state)
// RVA 0x569B2EC-0x569B314
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: private IEnumerator AnimateRemove()
// RVA 0x569B314-0x569B380
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12_TypeInfo);
    unk_6E3FA13 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RoomListCell.<AnimateRemove> :: public void .ctor(int <>1__state)
// RVA 0x569B380-0x569B3A8
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RoomListCell :: public void .ctor()
// RVA 0x569B3A8-0x569B3B0
void Photon_Pun_Demo_Cockpit_RoomListCell___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== RoomListCell.<AnimateAddition> :: private void System.IDisposable.Dispose()
// RVA 0x569B3B0-0x569B3B4
void Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_IDisposable_Dispose()
{
  ;
}


// ===== RoomListCell.<AnimateAddition> :: private bool MoveNext()
// RVA 0x569B3B4-0x569B4F4
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__MoveNext(__int64 a1)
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

  if ( (unk_6E3FA14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3FA14 = 1;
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
      return Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(v13);
    }
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_18;
    v4 = *(_QWORD *)(v3 + 72);
    if ( v4 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v4 + 856LL))(
      v4,
      *(_QWORD *)(*(_QWORD *)v4 + 864LL),
      0.0);
  }
  v5 = *(_QWORD *)(v3 + 72);
  if ( v5 == 0 )
    goto LABEL_18;
  if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 840LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 848LL)) == 30.0 )
    return 0;
  v7 = *(_QWORD *)(v3 + 72);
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


// ===== RoomListCell.<AnimateAddition> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569B4F4-0x569B4FC
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RoomListCell.<AnimateAddition> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569B4FC-0x569B534
__int64 Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RoomListCell.<AnimateAddition> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569B534-0x569B53C
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateAddition_d__11__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RoomListCell.<AnimateRemove> :: private void System.IDisposable.Dispose()
// RVA 0x569B53C-0x569B540
void Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_IDisposable_Dispose()
{
  ;
}


// ===== RoomListCell.<AnimateRemove> :: private bool MoveNext()
// RVA 0x569B540-0x569B690
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__MoveNext(__int64 a1)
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

  if ( (unk_6E3FA15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3FA15 = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(v2 + 72);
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
  v6 = *(_QWORD *)(v2 + 72);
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
    return Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(v12);
  }
}


// ===== RoomListCell.<AnimateRemove> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569B690-0x569B698
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RoomListCell.<AnimateRemove> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569B698-0x569B6D0
__int64 Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RoomListCell.<AnimateRemove> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569B6D0-0x569B6D8
__int64 __fastcall Photon_Pun_Demo_Cockpit_RoomListCell__AnimateRemove_d__12__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


