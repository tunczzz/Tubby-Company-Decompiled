// ===== GrahamVR.Company.GrahamVRLightCull :: private void Start()
// RVA 0x302EED4-0x302F030
__int64 __fastcall GrahamVR_Company_GrahamVRLightCull__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34E07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Light___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    unk_6E34E07 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Light___);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v5 != 0 )
      {
        *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
        JUMPOUT(0x2D838E4);
      }
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLightCull__Update(v6);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(StringLiteral_____60, 0);
  JUMPOUT(0x62ECFC4);
}


// ===== GrahamVR.Company.GrahamVRLightCull :: private void Update()
// RVA 0x302F030-0x302F158
__int64 __fastcall GrahamVR_Company_GrahamVRLightCull__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E34E08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E08 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
        v6 = *(_QWORD *)(a1 + 48);
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
          if ( *(_QWORD *)(a1 + 40) != 0 )
            JUMPOUT(0x62ECFC4);
        }
      }
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLightCull___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLightCull :: public void .ctor()
// RVA 0x302F158-0x302F160
void GrahamVR_Company_GrahamVRLightCull___ctor()
{
  JUMPOUT(0x62F49EC);
}


