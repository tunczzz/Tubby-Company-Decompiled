// ===== EasyHandAnimatons :: private void Update()
// RVA 0x2EF909C-0x2EF90EC
__int64 __fastcall EasyHandAnimatons__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  easyInputs_EasyInputs__GetTriggerButtonFloat(*(unsigned int *)(a1 + 32), 0);
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__SetFloat)(v2, *(_QWORD *)(a1 + 48), 0);
    easyInputs_EasyInputs__GetGripButtonFloat(*(unsigned int *)(a1 + 32), 0);
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x628F304);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return EasyHandAnimatons___ctor(v3);
}


// ===== EasyHandAnimatons :: public void .ctor()
// RVA 0x2EF90EC-0x2EF9170
void __fastcall EasyHandAnimatons___ctor(__int64 a1)
{
  if ( (unk_6E3463A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Trigger);
    unk_6E3463A = 1;
  }
  *(_QWORD *)(a1 + 48) = StringLiteral_Trigger;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = StringLiteral_Grip;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  JUMPOUT(0x62F49EC);
}


