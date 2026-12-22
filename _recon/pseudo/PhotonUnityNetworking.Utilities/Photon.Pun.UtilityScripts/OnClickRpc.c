// ===== Photon.Pun.UtilityScripts.OnClickRpc :: private void UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick(PointerEventData eventData)
// RVA 0x56BAB8C-0x56BACD8
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick(
        _DWORD *a1,
        __int64 a2)
{
  __int64 result; // x0
  __int64 photonView; // x20
  unsigned int v6; // w19
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3FB40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ClickRpc);
    unk_6E3FB40 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_InRoom(0);
  if ( (result & 1) != 0 )
  {
    result = (unsigned int)a1[11];
    if ( (_DWORD)result == 0
      || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(result, 0)) & 1) != 0 )
    {
      if ( a2 == 0 )
      {
LABEL_21:
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_OnClickRpc__ClickRpc(v11);
      }
      if ( *(_DWORD *)(a2 + 328) == a1[10] )
      {
        photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1, 0);
        v6 = a1[12];
        v7 = M_Method_System_Array_Empty_object___;
        v8 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
        if ( v8 == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
          v8 = *(_QWORD *)(v7 + 56);
        }
        v9 = *(_QWORD *)(v8 + 16);
        if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
          v9 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( *(_DWORD *)(v9 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v10 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 16LL);
        if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
          v10 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( photonView != 0 )
          return Photon_Pun_PhotonView__RPC(photonView, StringLiteral_ClickRpc, v6, **(_QWORD **)(v10 + 184), 0);
        goto LABEL_21;
      }
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnClickRpc :: public void ClickRpc()
// RVA 0x56BACD8-0x56BACF8
void Photon_Pun_UtilityScripts_OnClickRpc__ClickRpc()
{
  Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash();
  JUMPOUT(0x62F3C2C);
}


// ===== Photon.Pun.UtilityScripts.OnClickRpc :: public IEnumerator ClickFlash()
// RVA 0x56BACF8-0x56BAD64
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FB41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_TypeInfo);
    unk_6E3FB41 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== OnClickRpc.<ClickFlash> :: public void .ctor(int <>1__state)
// RVA 0x56BAD64-0x56BAD8C
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnClickRpc :: public void .ctor()
// RVA 0x56BAD8C-0x56BAD94
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc___ctor(__int64 a1)
{
  return Photon_Pun_MonoBehaviourPun___ctor(a1, 0);
}


// ===== OnClickRpc.<ClickFlash> :: private void System.IDisposable.Dispose()
// RVA 0x56BAD94-0x56BAD98
void Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== OnClickRpc.<ClickFlash> :: private bool MoveNext()
// RVA 0x56BAD98-0x56BB080
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__MoveNext(__int64 a1)
{
  int v2; // w8
  float32x4_t *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  unsigned __int64 *v6; // x21
  char v7; // w8
  unsigned __int64 v8; // x0
  float v9; // s0
  unsigned __int64 v10; // x0
  unsigned __int32 v11; // s1
  unsigned __int32 v12; // s2
  unsigned __int32 v13; // s3
  float v14; // s0
  float v15; // s0
  unsigned __int64 v16; // x0
  unsigned __int64 v17; // x0
  float v19; // s1
  float32x4_t v25; // q0
  float32x4_t v26; // q0
  long double v28; // q0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x1
  __int64 v33; // x19
  __int64 v34; // x0

  if ( (unk_6E3FB42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Doesn_t_have_emission__can_t_flash_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EMISSION);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EmissionColor);
    unk_6E3FB42 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(float32x4_t **)(a1 + 32);
  if ( v2 == 1 )
  {
    v15 = *(float *)(a1 + 44);
    *(_DWORD *)(a1 + 16) = -1;
    v14 = v15 + 0.08;
    *(float *)(a1 + 44) = v14;
    if ( v14 > 1.0 )
    {
      if ( v3 == nullptr )
        goto LABEL_36;
      v16 = v3[3].n128_u64[1];
      if ( v16 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Material__SetColor)(
        v16,
        StringLiteral__EmissionColor,
        0,
        v3[4].n128_f32[0],
        v3[4].n128_f32[1],
        v3[4].n128_f32[2],
        v3[4].n128_f32[3]);
      if ( *(_BYTE *)(a1 + 40) == 0 )
      {
        v17 = v3[3].n128_u64[1];
        if ( v17 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Material__DisableKeyword)(
          v17,
          StringLiteral__EMISSION,
          0);
      }
      v3[5].n128_u8[0] = 0;
      return 0;
    }
    if ( v3 != nullptr )
      goto LABEL_23;
LABEL_36:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v34);
  }
  if ( v2 != 0 )
    return 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 == nullptr )
    goto LABEL_36;
  if ( v3[5].n128_u8[0] != 0 )
    return 0;
  v3[5].n128_u8[0] = 1;
  v4 = ((__int64 (__fastcall *)(float32x4_t *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v3,
         M_Method_UnityEngine_Component_GetComponent_Renderer___);
  if ( v4 == 0 )
    goto LABEL_36;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v4, 0);
  v3[3].n128_u64[1] = v5;
  v6 = &v3[3].n128_u64[1];
  ((void (__fastcall *)(__int8 *, __int64))unk_2D838E4)(&v3[3].n128_i8[8], v5);
  if ( v3[3].n128_u64[1] == 0 )
    goto LABEL_36;
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
          v3[3].n128_u64[1],
          StringLiteral__EmissionColor,
          0)
      & 1) == 0 )
  {
    v30 = ((__int64 (__fastcall *)(float32x4_t *, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
    v31 = StringLiteral_Doesn_t_have_emission__can_t_flash_;
    if ( v30 != 0 )
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 360LL))(
              v30,
              *(_QWORD *)(*(_QWORD *)v30 + 368LL));
    else
      v32 = 0;
    v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v31, v32, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v33, 0);
    return 0;
  }
  if ( *v6 == 0 )
    goto LABEL_36;
  v7 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Material__IsKeywordEnabled)(
         *v6,
         StringLiteral__EMISSION,
         0);
  v8 = *v6;
  *(_BYTE *)(a1 + 40) = v7 & 1;
  if ( v8 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Material__EnableKeyword)(
    v8,
    StringLiteral__EMISSION,
    0);
  if ( *v6 == 0 )
    goto LABEL_36;
  v9 = ((float (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Material__GetColor)(
         *v6,
         StringLiteral__EmissionColor,
         0);
  v10 = v3[3].n128_u64[1];
  v3[4].n128_f32[0] = v9;
  v3[4].n128_u32[1] = v11;
  v3[4].n128_u32[2] = v12;
  v3[4].n128_u32[3] = v13;
  if ( v10 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Material__SetColor)(
    v10,
    StringLiteral__EmissionColor,
    0,
    1.0,
    1.0,
    1.0,
    1.0);
  v14 = 0.0;
  *(_DWORD *)(a1 + 44) = 0;
LABEL_23:
  if ( v3[3].n128_u64[1] == 0 )
    goto LABEL_36;
  v19 = 1.0;
  __asm { FMOV            V3.4S, #-1.0 }
  if ( v14 <= 1.0 )
    v19 = v14;
  _NF = v14 < 0.0;
  v25 = vaddq_f32(v3[4], _Q3);
  if ( _NF )
    v19 = 0.0;
  v26 = vmulq_n_f32(v25, v19);
  __asm { FMOV            V1.4S, #1.0 }
  v28 = COERCE_LONG_DOUBLE(vaddq_f32(v26, _Q1));
  ((void (__fastcall *)(long double, float, float, float))UnityEngine_Material__SetColor)(
    v28,
    *((float *)&v28 + 1),
    *((float *)&v28 + 2),
    *((float *)&v28 + 3));
  *(_QWORD *)(a1 + 24) = 0;
  v29 = a1 + 24;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v29, 0);
  *(_DWORD *)(v29 - 8) = 1;
  return 1;
}


// ===== OnClickRpc.<ClickFlash> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56BB080-0x56BB088
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== OnClickRpc.<ClickFlash> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56BB088-0x56BB0C0
__int64 Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== OnClickRpc.<ClickFlash> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56BB0C0-0x56BB0C8
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickRpc__ClickFlash_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


