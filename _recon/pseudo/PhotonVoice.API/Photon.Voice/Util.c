// ===== Photon.Voice.Util :: public static void SetThreadName(Thread t, string name)
// RVA 0x56CB6C0-0x56CB708
void __fastcall Photon_Voice_Util__SetThreadName(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x1

  if ( a2 != 0 )
  {
    if ( *(int *)(a2 + 16) >= 26 )
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Substring_0)(a2, 0, 25, 0);
    if ( a1 != 0 )
      JUMPOUT(0x526308C);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Voice_MonoPInvokeCallbackAttribute___ctor(v3, v4);
}


