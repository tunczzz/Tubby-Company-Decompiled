// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: public void RefreshInfo(Region info)
// RVA 0x569A80C-0x569A904
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__RefreshInfo(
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
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FA05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ms);
    unk_6E3FA05 = 1;
  }
  HIDWORD(a10) = 0;
  a1[10] = a2;
  v12 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, a2);
  v13 = a1[10];
  if ( v13 != 0 )
  {
    v12 = a1[5];
    if ( v12 != 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
              v12,
              *(_QWORD *)(v13 + 16),
              *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
      v14 = a1[10];
      if ( v14 != 0 )
      {
        v12 = a1[6];
        if ( v12 != 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1512LL))(
                  v12,
                  *(_QWORD *)(v14 + 32),
                  *(_QWORD *)(*(_QWORD *)v12 + 1520LL));
          v15 = a1[10];
          if ( v15 != 0 )
          {
            v16 = a1[7];
            HIDWORD(a10) = *(_DWORD *)(v15 + 40);
            v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v17, StringLiteral_ms, 0);
            if ( v16 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1512LL))(
                       v16,
                       v12,
                       *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
          }
        }
      }
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Pun_Demo_Cockpit_RegionListCell__AddToList(v19);
}


// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: public void AddToList(Region info, int index)
// RVA 0x569A904-0x569A970
void __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AddToList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w19

  v8 = a3;
  if ( (unk_6E3FA06 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AnimateAddition);
    unk_6E3FA06 = 1;
  }
  Photon_Pun_Demo_Cockpit_RegionListCell__RefreshInfo(a1, a2, a3, a4, a5, a6, a7, a8);
  *(_DWORD *)(a1 + 72) = v8;
  JUMPOUT(0x62F3900);
}


// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: public void RemoveFromList()
// RVA 0x569A970-0x569A9BC
void Photon_Pun_Demo_Cockpit_RegionListCell__RemoveFromList()
{
  if ( (unk_6E3FA07 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AnimateRemove);
    unk_6E3FA07 = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: private IEnumerator AnimateAddition()
// RVA 0x569A9BC-0x569AA28
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10_TypeInfo);
    unk_6E3FA08 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RegionListCell.<AnimateAddition> :: public void .ctor(int <>1__state)
// RVA 0x569AA28-0x569AA50
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: private IEnumerator AnimateRemove()
// RVA 0x569AA50-0x569AABC
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11_TypeInfo);
    unk_6E3FA09 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RegionListCell.<AnimateRemove> :: public void .ctor(int <>1__state)
// RVA 0x569AABC-0x569AAE4
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.RegionListCell :: public void .ctor()
// RVA 0x569AAE4-0x569AAEC
void Photon_Pun_Demo_Cockpit_RegionListCell___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== RegionListCell.<AnimateAddition> :: private void System.IDisposable.Dispose()
// RVA 0x569AAEC-0x569AAF0
void Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_IDisposable_Dispose()
{
  ;
}


// ===== RegionListCell.<AnimateAddition> :: private bool MoveNext()
// RVA 0x569AAF0-0x569AC90
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  long double v6; // q0
  float v7; // s3
  float v8; // s4
  __int64 v9; // x20
  int v10; // w8
  __int64 v11; // x0
  int v12; // s8
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (unk_6E3FA0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3FA0A = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( (unsigned int)(v2 - 1) >= 2 )
  {
    if ( v2 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != 0 )
      {
        v11 = *(_QWORD *)(v3 + 64);
        if ( v11 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v11 + 856LL))(
            v11,
            *(_QWORD *)(*(_QWORD *)v11 + 864LL),
            0.0);
          v12 = *(_DWORD *)(v3 + 72);
          v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v13, 0, (float)v12 * 0.04);
          *(_QWORD *)(a1 + 24) = v13;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v13);
          v10 = 1;
LABEL_17:
          *(_DWORD *)(a1 + 16) = v10;
          return 1;
        }
      }
      goto LABEL_19;
    }
    return 0;
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 64);
    if ( v4 != 0 )
    {
      if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 840LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 848LL)) != 30.0 )
      {
        v5 = *(_QWORD *)(v3 + 64);
        if ( v5 != 0 )
        {
          *(float *)&v6 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 840LL))(
                            v5,
                            *(_QWORD *)(*(_QWORD *)v5 + 848LL));
          v7 = -2.0;
          v8 = vabds_f32(30.0, *(float *)&v6);
          if ( (float)(30.0 - *(float *)&v6) >= 0.0 )
            v7 = 2.0;
          *(float *)&v6 = *(float *)&v6 + v7;
          if ( v8 <= 2.0 )
            *(float *)&v6 = 30.0;
          (*(void (__fastcall **)(__int64, _QWORD, long double))(*(_QWORD *)v5 + 856LL))(
            v5,
            *(_QWORD *)(*(_QWORD *)v5 + 864LL),
            v6);
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v9, 0);
          *(_QWORD *)(a1 + 24) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v9);
          v10 = 2;
          goto LABEL_17;
        }
        goto LABEL_19;
      }
      return 0;
    }
  }
LABEL_19:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(v15);
}


// ===== RegionListCell.<AnimateAddition> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569AC90-0x569AC98
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RegionListCell.<AnimateAddition> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569AC98-0x569ACD0
__int64 Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RegionListCell.<AnimateAddition> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569ACD0-0x569ACD8
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateAddition_d__10__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RegionListCell.<AnimateRemove> :: private void System.IDisposable.Dispose()
// RVA 0x569ACD8-0x569ACDC
void Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_IDisposable_Dispose()
{
  ;
}


// ===== RegionListCell.<AnimateRemove> :: private bool MoveNext()
// RVA 0x569ACDC-0x569AE2C
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__MoveNext(__int64 a1)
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

  if ( (unk_6E3FA0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3FA0B = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(v2 + 64);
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
  v6 = *(_QWORD *)(v2 + 64);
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
    return Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(v12);
  }
}


// ===== RegionListCell.<AnimateRemove> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569AE2C-0x569AE34
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RegionListCell.<AnimateRemove> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569AE34-0x569AE6C
__int64 Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_Collections_IEnumerator_get_Current(v3);
}


// ===== RegionListCell.<AnimateRemove> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569AE6C-0x569AE74
__int64 __fastcall Photon_Pun_Demo_Cockpit_RegionListCell__AnimateRemove_d__11__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


