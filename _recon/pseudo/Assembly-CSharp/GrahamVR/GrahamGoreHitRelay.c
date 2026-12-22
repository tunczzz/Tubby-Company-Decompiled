// ===== GrahamVR.GrahamGoreHitRelay :: private void Awake()
// RVA 0x2F0B578-0x2F0B5D0
void __fastcall GrahamVR_GrahamGoreHitRelay__Awake(__int64 a1)
{
  if ( (unk_6E34694 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E34694 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamGoreHitRelay :: private void OnCollisionEnter(Collision c)
// RVA 0x2F0B5D0-0x2F0B66C
__int64 __fastcall GrahamVR_GrahamGoreHitRelay__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E34695 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34695 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 )
    {
      return GrahamVR_GrahamVRGoreRagdoll__OnBodyHit(v6, *(_QWORD *)(a1 + 40), a2, 0);
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamGoreHitRelay___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamGoreHitRelay :: public void .ctor()
// RVA 0x2F0B66C-0x2F0B674
void GrahamVR_GrahamGoreHitRelay___ctor()
{
  JUMPOUT(0x62F49EC);
}


