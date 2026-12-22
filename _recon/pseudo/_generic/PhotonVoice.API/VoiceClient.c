// ===== Photon.Voice.VoiceClient :: public LocalVoiceAudio<T> CreateLocalVoiceAudio<T>(VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)   [VoiceClient.CreateLocalVoiceAudio<short>]
// RVA 0x36C7D30-0x36C7EC4
__int64 __fastcall Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        int a4,
        __int128 *a5,
        __int64 a6)
{
  __int64 v6; // x8
  __int64 v13; // x25
  __int64 v14; // x0
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q0
  __int128 v18; // q1
  unsigned int v19; // w21
  __int64 v20; // x22
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 LocalVoice; // x0
  __int64 v26; // x8
  __int64 v27; // x19
  __int64 v28; // x1
  __int64 v29; // x9

  v6 = *(_QWORD *)(a6 + 56);
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_byte__int__LocalVoice__TypeInfo);
    v6 = *(_QWORD *)(a6 + 56);
    if ( v6 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a6);
      v6 = *(_QWORD *)(a6 + 56);
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)v6 + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  v13 = ((__int64 (*)(void))unk_2D83BD0)();
  v14 = Photon_Voice_VoiceClient___c__DisplayClass86_0_short____ctor(v13, *(_QWORD *)(*(_QWORD *)(a6 + 56) + 8LL));
  if ( v13 == 0 )
  {
LABEL_14:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v14);
    JUMPOUT(0x36C7EC4);
  }
  *(_QWORD *)(v13 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 16, a1);
  v15 = a2[1];
  v16 = *a2;
  *(_OWORD *)(v13 + 56) = a2[2];
  *(_OWORD *)(v13 + 40) = v15;
  *(_OWORD *)(v13 + 24) = v16;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v13 + 64, 0);
  *(_QWORD *)(v13 + 72) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 72, a3);
  *(_DWORD *)(v13 + 80) = a4;
  v18 = *a5;
  v17 = a5[1];
  *(_QWORD *)(v13 + 120) = *((_QWORD *)a5 + 4);
  *(_OWORD *)(v13 + 104) = v17;
  *(_OWORD *)(v13 + 88) = v18;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v13 + 88, 0);
  v19 = *(_DWORD *)(v13 + 80);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_byte__int__LocalVoice__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_byte__int__object____ctor)(
    v20,
    v13,
    *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL),
    0);
  LocalVoice = Photon_Voice_VoiceClient__createLocalVoice(a1, v19, v20, 0, v21, v22, v23, v24);
  v26 = *(_QWORD *)(a6 + 56);
  v27 = LocalVoice;
  v28 = *(_QWORD *)(v26 + 24);
  if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
    v28 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v28);
  if ( v27 != 0 )
  {
    v29 = *(unsigned __int8 *)(v28 + 304);
    if ( *(unsigned __int8 *)(*(_QWORD *)v27 + 304LL) < (unsigned int)v29
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 200LL) + 8 * v29 - 8) != v28 )
    {
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v27);
      goto LABEL_14;
    }
  }
  return v27;
}


// ===== VoiceClient.<>c__DisplayClass86_0<T> :: public void .ctor()   [VoiceClient.<>c__DisplayClass86_0<short>..ctor]
// RVA 0x379DE80-0x379DE88
void Photon_Voice_VoiceClient___c__DisplayClass86_0_short____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceClient.<>c__DisplayClass86_0<T> :: internal LocalVoice <CreateLocalVoiceAudio>b__0(byte vId, int chId)   [VoiceClient.<>c__DisplayClass86_0<short>.<CreateLocalVoiceAudio>b__0]
// RVA 0x379DE88-0x379DEEC
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass86_0_short____CreateLocalVoiceAudio_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int128 v14; // q1
  __int128 v15; // q2
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x6
  __int64 v21; // x8
  __int128 v22; // q0
  __int128 v23; // q1

  v14 = *(_OWORD *)(a1 + 40);
  v15 = *(_OWORD *)(a1 + 56);
  v16 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL);
  v17 = *(_QWORD *)(a1 + 120);
  v18 = *(_QWORD *)(a1 + 72);
  v19 = *(unsigned int *)(a1 + 80);
  v20 = *(_QWORD *)(v16 + 8);
  v21 = *(_QWORD *)(a1 + 16);
  a12 = *(_OWORD *)(a1 + 24);
  a13 = v14;
  v22 = *(_OWORD *)(a1 + 88);
  v23 = *(_OWORD *)(a1 + 104);
  a14 = v15;
  a11 = v17;
  a9 = v22;
  a10 = v23;
  return Photon_Voice_LocalVoiceAudio_short___Create(v21, a2, (__int64)&a12, v18, v19, (__int64)&a9, v20, a8);
}


