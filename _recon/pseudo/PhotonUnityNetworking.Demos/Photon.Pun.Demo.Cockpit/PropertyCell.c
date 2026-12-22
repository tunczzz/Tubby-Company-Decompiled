// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: public void AddToList(string property, string value, bool animate = False)
// RVA 0x56978AC-0x56979A0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__AddToList(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3F9FD & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Add);
    unk_6E3F9FD = 1;
  }
  v8 = a1[4];
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 1512LL))(
      v8,
      a2,
      *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
    if ( (a4 & 1) != 0 )
    {
      Photon_Pun_Demo_Cockpit_PropertyCell__UpdateInfo(a1);
      JUMPOUT(0x62F3900);
    }
    v9 = a1[5];
    if ( v9 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 1512LL))(
        v9,
        a3,
        *(_QWORD *)(*(_QWORD *)v9 + 1520LL));
      v10 = a1[6];
      if ( v10 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
        if ( v11 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v11, 0, 0);
          v12 = a1[7];
          if ( v12 != 0 )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v12 + 856LL))(
                     v12,
                     *(_QWORD *)(*(_QWORD *)v12 + 864LL),
                     30.0);
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__KickOutPlayer(v14);
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: public void UpdateInfo(string value)
// RVA 0x5697D08-0x5697DFC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateInfo(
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
  __int64 v12; // x0
  __int64 v13; // x0
  int v14; // w0
  _QWORD *v15; // x8
  int v16; // w21
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E3F9FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F9FC = 1;
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 != 0
    && (v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 1496LL))(
                v12,
                *(_QWORD *)(*(_QWORD *)v12 + 1504LL)),
        v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_2)(v13, a2, 0),
        (v15 = *(_QWORD **)(a1 + 40)) != nullptr) )
  {
    v16 = v14;
    (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v15 + 1512LL))(
      v15,
      *(_QWORD *)(a1 + 40),
      a2,
      *(_QWORD *)(*v15 + 1520LL));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
    if ( (result & 1) != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
      if ( (v16 & (unsigned int)result & 1) != 0 )
      {
        Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing(a1);
        JUMPOUT(0x62F3C2C);
      }
    }
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PlayerDetailsController__OnPlayerNumberingChanged(
             v18,
             v19,
             v20,
             v21,
             v22,
             v23,
             v24,
             v25,
             a9,
             a10);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: private IEnumerator UpdateUIPing()
// RVA 0x569A194-0x569A200
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F9FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7_TypeInfo);
    unk_6E3F9FF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: public void RemoveFromList()
// RVA 0x569A200-0x569A24C
void Photon_Pun_Demo_Cockpit_PropertyCell__RemoveFromList()
{
  if ( (unk_6E3F9FE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Remove);
    unk_6E3F9FE = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== PropertyCell.<UpdateUIPing> :: public void .ctor(int <>1__state)
// RVA 0x569A24C-0x569A274
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: private IEnumerator Add()
// RVA 0x569A274-0x569A2E0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Add(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8_TypeInfo);
    unk_6E3FA00 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PropertyCell.<Add> :: public void .ctor(int <>1__state)
// RVA 0x569A2E0-0x569A308
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: private IEnumerator Remove()
// RVA 0x569A308-0x569A374
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Remove(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9_TypeInfo);
    unk_6E3FA01 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PropertyCell.<Remove> :: public void .ctor(int <>1__state)
// RVA 0x569A374-0x569A39C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PropertyCell :: public void .ctor()
// RVA 0x569A39C-0x569A3A4
void Photon_Pun_Demo_Cockpit_PropertyCell___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== PropertyCell.<Add> :: private void System.IDisposable.Dispose()
// RVA 0x569A3A4-0x569A3A8
void Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== PropertyCell.<Add> :: private bool MoveNext()
// RVA 0x569A3A8-0x569A4E8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__MoveNext(__int64 a1)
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

  if ( (unk_6E3FA02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3FA02 = 1;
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
      return Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v13);
    }
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_18;
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v4 + 856LL))(
      v4,
      *(_QWORD *)(*(_QWORD *)v4 + 864LL),
      0.0);
  }
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 == 0 )
    goto LABEL_18;
  if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 840LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 848LL)) == 30.0 )
    return 0;
  v7 = *(_QWORD *)(v3 + 56);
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


// ===== PropertyCell.<Add> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569A4E8-0x569A4F0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyCell.<Add> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569A4F0-0x569A528
__int64 Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PropertyCell.<Add> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569A528-0x569A530
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Add_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyCell.<Remove> :: private void System.IDisposable.Dispose()
// RVA 0x569A530-0x569A534
void Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_IDisposable_Dispose()
{
  ;
}


// ===== PropertyCell.<Remove> :: private bool MoveNext()
// RVA 0x569A534-0x569A684
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__MoveNext(__int64 a1)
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

  if ( (unk_6E3FA03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    unk_6E3FA03 = 1;
  }
  if ( *(_DWORD *)(a1 + 16) >= 2u )
    return 0;
  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(v2 + 56);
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
  v6 = *(_QWORD *)(v2 + 56);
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
    return Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_Collections_Generic_IEnumerator_System_Object__get_Current(v12);
  }
}


// ===== PropertyCell.<Remove> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569A684-0x569A68C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyCell.<Remove> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569A68C-0x569A6C4
__int64 Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PropertyCell.<Remove> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569A6C4-0x569A6CC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__Remove_d__9__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyCell.<UpdateUIPing> :: private void System.IDisposable.Dispose()
// RVA 0x569A6CC-0x569A6D0
void Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_IDisposable_Dispose()
{
  ;
}


// ===== PropertyCell.<UpdateUIPing> :: private bool MoveNext()
// RVA 0x569A6D0-0x569A7C4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x19
  __int64 v11; // x0

  if ( (unk_6E3FA04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3FA04 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
      return v2 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 48);
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
          return v2 == 0;
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      v6 = *(_QWORD *)(v3 + 48);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v7, 1, 0);
          v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v8, 0, 1.0);
          *(_QWORD *)(a1 + 24) = v8;
          v9 = a1 + 24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9, v8);
          *(_DWORD *)(v9 - 8) = 1;
          return v2 == 0;
        }
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== PropertyCell.<UpdateUIPing> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569A7C4-0x569A7CC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyCell.<UpdateUIPing> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569A7CC-0x569A804
__int64 Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PropertyCell.<UpdateUIPing> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569A804-0x569A80C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyCell__UpdateUIPing_d__7__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


