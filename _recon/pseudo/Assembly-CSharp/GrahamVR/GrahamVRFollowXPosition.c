// ===== GrahamVR.GrahamVRFollowXPosition :: private void Update()
// RVA 0x3060B14-0x3060B88
__int64 __fastcall GrahamVR_GrahamVRFollowXPosition__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
        JUMPOUT(0x630131C);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRFollowXPosition___ctor(v4);
}


// ===== GrahamVR.GrahamVRFollowXPosition :: public void .ctor()
// RVA 0x3060B88-0x3060B90
void GrahamVR_GrahamVRFollowXPosition___ctor()
{
  JUMPOUT(0x62F49EC);
}


