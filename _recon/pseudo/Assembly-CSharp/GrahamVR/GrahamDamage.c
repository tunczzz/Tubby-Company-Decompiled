// ===== GrahamVR.GrahamDamage :: public static GrahamVRDamageable Find(Collider c)
// RVA 0x305588C-0x3055A24
__int64 __fastcall GrahamVR_GrahamDamage__Find(__int64 a1)
{
  char v2; // w8
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x19
  unsigned __int64 v8; // x20
  __int64 v9; // x0

  if ( (unk_6E34F10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamDamageLink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInParent_MonoBehaviour___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRDamageable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F10 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( (v2 & 1) != 0 )
    return result;
  if ( a1 == 0 )
    goto LABEL_23;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponentInParent_GrahamDamageLink___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
        JUMPOUT(0x2D83AB8);
      goto LABEL_14;
    }
LABEL_23:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamDamageLink___ctor(v9);
  }
LABEL_14:
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInParent_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInParent_MonoBehaviour___);
  if ( result == 0 )
    goto LABEL_23;
  v6 = *(_QWORD *)(result + 24);
  v7 = result;
  if ( (int)v6 >= 1 )
  {
    v8 = 0;
    while ( v8 < (unsigned int)v6 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                 *(_QWORD *)(v7 + 32 + 8 * v8),
                 M_GrahamVR_GrahamVRDamageable_TypeInfo);
      if ( result != 0 )
        return result;
      LODWORD(v6) = *(_DWORD *)(v7 + 24);
      if ( (__int64)++v8 >= (int)v6 )
        return 0;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_23;
  }
  return 0;
}


