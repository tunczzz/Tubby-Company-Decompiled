// ===== Photon.Voice.FrameOut<T> :: public void .ctor(T[] buf, bool endOfStream)   [FrameOut<short>..ctor]
// RVA 0x4D279C0-0x4D279FC
__int64 __fastcall Photon_Voice_FrameOut_short____ctor(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v5 + 16) = a2;
  v5 += 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_BYTE *)(v5 + 8) = a3;
  return result;
}


// ===== Photon.Voice.FrameOut<T> :: public FrameOut<T> Set(T[] buf, bool endOfStream)   [FrameOut<short>.Set]
// RVA 0x4D279FC-0x4D27A28
__int64 __fastcall Photon_Voice_FrameOut_short___Set(__int64 a1, __int64 a2, char a3)
{
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  *(_BYTE *)(a1 + 24) = a3;
  return a1;
}


// ===== Photon.Voice.FrameOut<T> :: public T[] get_Buf()   [FrameOut<short>.get_Buf]
// RVA 0x4D27A28-0x4D27A30
__int64 __fastcall Photon_Voice_FrameOut_short___get_Buf(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Voice.FrameOut<T> :: private void set_Buf(T[] value)   [FrameOut<short>.set_Buf]
// RVA 0x4D27A30-0x4D27A38
void __fastcall Photon_Voice_FrameOut_short___set_Buf(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.FrameOut<T> :: public bool get_EndOfStream()   [FrameOut<short>.get_EndOfStream]
// RVA 0x4D27A38-0x4D27A40
__int64 __fastcall Photon_Voice_FrameOut_short___get_EndOfStream(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== Photon.Voice.FrameOut<T> :: private void set_EndOfStream(bool value)   [FrameOut<short>.set_EndOfStream]
// RVA 0x4D27A40-0x4D27A48
__int64 __fastcall Photon_Voice_FrameOut_short___set_EndOfStream(__int64 result, char a2)
{
  *(_BYTE *)(result + 24) = a2;
  return result;
}


