// ===== Photon.Voice.ArrayPool<T> :: public void .ctor(int capacity, string name, int info)   [ArrayPool<short>..ctor]
// RVA 0x496EE5C-0x496EE6C
void Photon_Voice_ArrayPool_short____ctor()
{
  JUMPOUT(0x3F03024);
}


// ===== Photon.Voice.ArrayPool<T> :: protected override T[] createObject(int info)   [ArrayPool<short>.createObject]
// RVA 0x496EE6C-0x496EE9C
void __fastcall Photon_Voice_ArrayPool_short___createObject(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x2D83A24);
}


// ===== Photon.Voice.ArrayPool<T> :: protected override void destroyObject(T[] obj)   [ArrayPool<short>.destroyObject]
// RVA 0x496EE9C-0x496EEA0
void Photon_Voice_ArrayPool_short___destroyObject()
{
  ;
}


// ===== Photon.Voice.ArrayPool<T> :: protected override bool infosMatch(int i0, int i1)   [ArrayPool<short>.infosMatch]
// RVA 0x496EEA0-0x496EEAC
bool __fastcall Photon_Voice_ArrayPool_short___infosMatch(__int64 a1, int a2, int a3)
{
  return a2 == a3;
}


