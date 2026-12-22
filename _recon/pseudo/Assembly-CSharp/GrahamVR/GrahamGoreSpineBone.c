// ===== GrahamVR.GrahamGoreSpineBone :: private void OnCollisionEnter(Collision c)
// RVA 0x304BB5C-0x304BBF0
__int64 __fastcall GrahamVR_GrahamGoreSpineBone__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E34EEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EEE = 1;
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
      return GrahamVR_GrahamVRGoreSpine__Hit(v6, a2);
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamGoreSpineBone___ctor(v7);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamGoreSpineBone :: public void .ctor()
// RVA 0x304BBF0-0x304BBF8
void GrahamVR_GrahamGoreSpineBone___ctor()
{
  JUMPOUT(0x62F49EC);
}


