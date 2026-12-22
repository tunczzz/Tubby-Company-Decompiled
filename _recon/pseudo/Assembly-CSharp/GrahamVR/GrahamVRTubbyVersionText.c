// ===== GrahamVR.GrahamVRTubbyVersionText :: private void Start()
// RVA 0x3097FFC-0x309812C
__int64 __fastcall GrahamVR_GrahamVRTubbyVersionText__Start(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E350A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A1 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    *(_QWORD *)(a1 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v3);
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v6 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
    v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v6, v8, 0);
    if ( v7 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 1368LL))(
               v7,
               v9,
               *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
      return GrahamVR_GrahamVRTubbyVersionText___ctor(v10);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRTubbyVersionText :: public void .ctor()
// RVA 0x309812C-0x3098184
void __fastcall GrahamVR_GrahamVRTubbyVersionText___ctor(__int64 a1)
{
  if ( (unk_6E350A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Version__0_);
    unk_6E350A2 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_Version__0_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x62F49EC);
}


