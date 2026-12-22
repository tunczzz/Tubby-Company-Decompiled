// ===== GrahamVR.BTM.BtmGrabLate :: private void LateUpdate()
// RVA 0x2F7FE04-0x2F7FEE4
__int64 __fastcall GrahamVR_BTM_BtmGrabLate__LateUpdate(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E34987 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmMonsterGrab___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34987 = 1;
  }
  v2 = (__int64 *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmMonsterGrab___);
    *(_QWORD *)(a1 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v4);
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v2 != 0 )
    {
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__PostIk();
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_BtmGrabLate___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.BtmGrabLate :: public void .ctor()
// RVA 0x2F7FEE4-0x2F7FEEC
void GrahamVR_BTM_BtmGrabLate___ctor()
{
  JUMPOUT(0x62F49EC);
}


