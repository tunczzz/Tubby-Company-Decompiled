// ===== GrahamVR.Bots.GrahamMonsterHitbox :: private void OnCollisionEnter(Collision c)
// RVA 0x30C3988-0x30C3A1C
__int64 __fastcall GrahamVR_Bots_GrahamMonsterHitbox__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E351BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351BC = 1;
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
      return GrahamVR_Bots_GrahamVRMonsterGore__Melee(v6, a2);
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamMonsterHitbox___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamMonsterHitbox :: public void .ctor()
// RVA 0x30C3A1C-0x30C3A24
void GrahamVR_Bots_GrahamMonsterHitbox___ctor()
{
  JUMPOUT(0x62F49EC);
}


