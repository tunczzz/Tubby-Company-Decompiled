// ===== GrahamVR.Company.GrahamVRDestroyDelay :: private void Start()
// RVA 0x302E220-0x302E240
void GrahamVR_Company_GrahamVRDestroyDelay__Start()
{
  GrahamVR_Company_GrahamVRDestroyDelay__uc();
  JUMPOUT(0x62F3C2C);
}


// ===== GrahamVR.Company.GrahamVRDestroyDelay :: private IEnumerator uc()
// RVA 0x302E240-0x302E2AC
__int64 __fastcall GrahamVR_Company_GrahamVRDestroyDelay__uc(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34E00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2_TypeInfo);
    unk_6E34E00 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRDestroyDelay.<uc> :: public void .ctor(int <>1__state)
// RVA 0x302E2AC-0x302E2D4
__int64 __fastcall GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRDestroyDelay :: public void .ctor()
// RVA 0x302E2D4-0x302E2DC
void GrahamVR_Company_GrahamVRDestroyDelay___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRDestroyDelay.<uc> :: private void System.IDisposable.Dispose()
// RVA 0x302E2DC-0x302E2E0
void GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRDestroyDelay.<uc> :: private bool MoveNext()
// RVA 0x302E2E0-0x302E59C
__int64 __fastcall GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  float v4; // s8
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v8; // x21
  __int64 v9; // x19
  __int64 v10; // x19
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x19
  __int64 v15; // x0

  if ( (unk_6E34E01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E34E01 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  switch ( v2 )
  {
    case 2:
      *(_DWORD *)(a1 + 16) = -1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
        return 0;
      if ( v3 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) == 0 )
          return 0;
        goto LABEL_28;
      }
      break;
    case 1:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v3,
               M_Method_UnityEngine_Component_GetComponent_PhotonView___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
          goto LABEL_28;
        if ( v8 != 0 )
        {
          if ( *(_DWORD *)(v8 + 148) != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
            {
              if ( *(_BYTE *)(v8 + 104) == 0 )
              {
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) == 0
                  || (v12 = *(_QWORD *)(v8 + 128)) != 0 && *(_BYTE *)(v12 + 48) == 0 )
                {
                  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v13, 0, 5.0);
                  *(_QWORD *)(a1 + 24) = v13;
                  v14 = a1 + 24;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v13);
                  *(_DWORD *)(v14 - 8) = 2;
                  return 1;
                }
              }
              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__Destroy_0)(v9, 0);
              return 0;
            }
          }
LABEL_28:
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v11, 0);
          return 0;
        }
      }
      break;
    case 0:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != 0 )
      {
        v4 = *(float *)(v3 + 32);
        v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v5, 0, v4);
        *(_QWORD *)(a1 + 24) = v5;
        v6 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6, v5);
        *(_DWORD *)(v6 - 8) = 1;
        return 1;
      }
      break;
    default:
      return 0;
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_Collections_Generic_IEnumerator_System_Object__get_Current(v15);
}


// ===== GrahamVRDestroyDelay.<uc> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x302E59C-0x302E5A4
__int64 __fastcall GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDestroyDelay.<uc> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x302E5A4-0x302E5DC
__int64 GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRDestroyDelay.<uc> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x302E5DC-0x302E5E4
__int64 __fastcall GrahamVR_Company_GrahamVRDestroyDelay__uc_d__2__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


