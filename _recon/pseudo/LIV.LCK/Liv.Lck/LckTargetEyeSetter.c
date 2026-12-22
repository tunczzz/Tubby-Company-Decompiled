// ===== Liv.Lck.LckTargetEyeSetter :: private void OnValidate()
// RVA 0x4E232B4-0x4E23310
__int64 __fastcall Liv_Lck_LckTargetEyeSetter__OnValidate(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[844] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Camera___);
    byte_6E38B37[844] = 1;
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Camera___) != 0 )
    JUMPOUT(0x62A6E38);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckTargetEyeSetter___ctor(v2);
}


// ===== Liv.Lck.LckTargetEyeSetter :: public void .ctor()
// RVA 0x4E23310-0x4E23318
void Liv_Lck_LckTargetEyeSetter___ctor()
{
  JUMPOUT(0x62F49EC);
}


