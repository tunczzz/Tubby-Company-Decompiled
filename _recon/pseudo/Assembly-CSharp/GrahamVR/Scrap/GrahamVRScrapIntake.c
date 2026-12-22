// ===== GrahamVR.Scrap.GrahamVRScrapIntake :: private void Awake()
// RVA 0x309BC80-0x309BCDC
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapIntake__Awake(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E350BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    unk_6E350BB = 1;
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BoxCollider___) != 0 )
    JUMPOUT(0x6370E4C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrapIntake__OnTriggerEnter(v2);
}


// ===== GrahamVR.Scrap.GrahamVRScrapIntake :: private void OnTriggerEnter(Collider other)
// RVA 0x309BCDC-0x309BD6C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapIntake__OnTriggerEnter(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0

  if ( (unk_6E350BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350BC = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRScrapRecycler__Feed();
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapIntake :: private void OnTriggerStay(Collider other)
// RVA 0x309BE8C-0x309BF1C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapIntake__OnTriggerStay(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E350BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350BD = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 )
    {
      return GrahamVR_Scrap_GrahamVRScrapRecycler__Feed(v6, a2);
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Scrap_GrahamVRScrapIntake___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapIntake :: public void .ctor()
// RVA 0x309BF1C-0x309BF24
void GrahamVR_Scrap_GrahamVRScrapIntake___ctor()
{
  JUMPOUT(0x62F49EC);
}


