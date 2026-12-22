// ===== Liv.Lck.Streaming.LckStreamingConfiguredCorrectlyState :: public override void EnterState(LckStreamingController controller)
// RVA 0x4E550B4-0x4E550D4
__int64 __fastcall Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState__EnterState(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 72);
    if ( v2 != 0 )
      return Liv_Lck_Tablet_LckNotificationController__HideNotifications(v2, 0);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingController__HideNotifications(v4);
}


// ===== Liv.Lck.Streaming.LckStreamingConfiguredCorrectlyState :: public void .ctor()
// RVA 0x4E550EC-0x4E550F4
void Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState___ctor()
{
  JUMPOUT(0x5238978);
}


