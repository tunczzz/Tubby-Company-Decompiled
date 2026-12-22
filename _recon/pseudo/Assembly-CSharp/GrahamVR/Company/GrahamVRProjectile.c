// ===== GrahamVR.Company.GrahamVRProjectile :: private void Awake()
// RVA 0x302F420-0x302F548
__int64 __fastcall GrahamVR_Company_GrahamVRProjectile__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x19
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34E0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInParent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E0A = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 48) = v2;
  v3 = (__int64 *)(a1 + 48);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v5 == 0 )
    {
LABEL_14:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRProjectile__Start(v9);
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInParent_object_)(
           v5,
           M_Method_UnityEngine_GameObject_GetComponentInParent_Rigidbody___);
    *v3 = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
  }
  v7 = *v3;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v3 != 0 )
      JUMPOUT(0x637D33C);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRProjectile :: private void Start()
// RVA 0x302F548-0x302F608
__int64 __fastcall GrahamVR_Company_GrahamVRProjectile__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34E0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E0B = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( *(_BYTE *)(a1 + 44) != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v5 == 0 )
        goto LABEL_12;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
        v5,
        0,
        *(float *)(a1 + 32),
        *(float *)(a1 + 36),
        *(float *)(a1 + 40));
      if ( v4 == 0 )
        goto LABEL_12;
    }
    else if ( v4 == 0 )
    {
LABEL_12:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRProjectile___ctor(v6);
    }
    JUMPOUT(0x637CB6C);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRProjectile :: public void .ctor()
// RVA 0x302F608-0x302F610
void GrahamVR_Company_GrahamVRProjectile___ctor()
{
  JUMPOUT(0x62F49EC);
}


