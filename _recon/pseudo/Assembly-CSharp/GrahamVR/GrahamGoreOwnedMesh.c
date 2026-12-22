// ===== GrahamVR.GrahamGoreOwnedMesh :: private void OnDestroy()
// RVA 0x2F0C8EC-0x2F0C97C
__int64 __fastcall GrahamVR_GrahamGoreOwnedMesh__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E3469B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3469B = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.GrahamGoreOwnedMesh :: public void .ctor()
// RVA 0x2F0C97C-0x2F0C984
void GrahamVR_GrahamGoreOwnedMesh___ctor()
{
  JUMPOUT(0x62F49EC);
}


