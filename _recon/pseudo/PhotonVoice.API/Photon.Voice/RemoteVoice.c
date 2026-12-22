// ===== Photon.Voice.RemoteVoice :: internal VoiceInfo get_Info()
// RVA 0x56CF074-0x56CF08C
long double __usercall Photon_Voice_RemoteVoice__get_Info@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  result = *(long double *)(a1 + 24);
  v3 = *(_OWORD *)(a1 + 40);
  v4 = *(_OWORD *)(a1 + 56);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 32) = v4;
  return result;
}


// ===== Photon.Voice.RemoteVoice :: private void set_Info(VoiceInfo value)
// RVA 0x56CF08C-0x56CF0B4
void __fastcall Photon_Voice_RemoteVoice__set_Info(__int64 a1, _OWORD *a2)
{
  __int128 v2; // q0
  __int128 v3; // q1

  v3 = a2[1];
  v2 = a2[2];
  *(_OWORD *)(a1 + 24) = *a2;
  *(_OWORD *)(a1 + 56) = v2;
  *(_OWORD *)(a1 + 40) = v3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoice :: internal int get_DelayFrames()
// RVA 0x56CF0B4-0x56CF0BC
__int64 __fastcall Photon_Voice_RemoteVoice__get_DelayFrames(__int64 a1)
{
  return *(unsigned int *)(a1 + 156);
}


// ===== Photon.Voice.RemoteVoice :: internal void set_DelayFrames(int value)
// RVA 0x56CF0BC-0x56CF0C4
__int64 __fastcall Photon_Voice_RemoteVoice__set_DelayFrames(__int64 result, int a2)
{
  *(_DWORD *)(result + 156) = a2;
  return result;
}


// ===== Photon.Voice.RemoteVoice :: internal void .ctor(VoiceClient client, RemoteVoiceOptions options, int channelId, int playerId, byte voiceId, VoiceInfo info, int eventBufferSize)
// RVA 0x56CF0C4-0x56CF9C4
__int64 __fastcall Photon_Voice_RemoteVoice___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char a6,
        __int128 *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19)
{
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  _QWORD *v31; // x23
  __int64 *v32; // x21
  __int64 v33; // x0
  char v34; // w8
  __int128 v35; // q1
  __int128 v36; // q2
  __int64 v37; // x24
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  unsigned int v42; // w24
  unsigned int v43; // w22
  int v44; // w10
  int v45; // w0
  __int64 v46; // x8
  __int64 v47; // x1
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 result; // x0
  __int64 v55; // x8
  __int64 v56; // x20
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x22
  __int64 v62; // x9
  _DWORD *v63; // x10
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 *v66; // x20
  __int64 v67; // x8
  __int64 v68; // x9
  int *v69; // x10
  __int64 v70; // x0
  __int64 (__fastcall *v71)(__int64 *, __int128 *, _QWORD); // x8
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x20
  __int64 v75; // x19
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x19
  __int64 v82; // x20
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x19
  __int64 v86; // x20
  __int64 v87; // x19
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x19
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int128 v94; // [xsp+0h] [xbp+0h]
  __int128 v95; // [xsp+10h] [xbp+10h]
  __int128 v96; // [xsp+20h] [xbp+20h]

  HIDWORD(a16) = a5;
  LOBYTE(a16) = a6;
  HIDWORD(a15) = a8;
  if ( (unk_6E3FCA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_FragmentedPoolSlot___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDecoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_RemoteVoice_decodeThread__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_SpacingProfile_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ch_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___decoder_is_null__set_it_with_options_Decoder_property_or_S);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Dec);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_p_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Starting_decode_singlethreaded);
    unk_6E3FCA7 = 1;
  }
  LODWORD(a15) = 0;
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v24, 0);
  *(_QWORD *)(a1 + 168) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v24);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_SpacingProfile_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v25, 0);
  *(_DWORD *)(v25 + 32) = 1000;
  *(_QWORD *)(a1 + 200) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v25);
  v26 = M_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__TypeInfo;
  *(_DWORD *)(a1 + 248) = -1;
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer____ctor)(
    v27,
    M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___ctor__);
  *(_QWORD *)(a1 + 256) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v27);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
          M_Photon_Voice_RemoteVoice_FragmentedPoolSlot___TypeInfo,
          10);
  *(_QWORD *)(a1 + 272) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v28);
  v29 = M_Photon_Voice_RemoteVoice_FragmentedPoolSlot___TypeInfo;
  *(_BYTE *)(a1 + 304) = 127;
  *(_DWORD *)(a1 + 308) = 64;
  v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v29, 10);
  *(_QWORD *)(a1 + 336) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v30);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  ((void (__fastcall *)(__int64, __int64, __int64))memmove)(a1 + 72, a3, 80);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
  *(_QWORD *)(a1 + 192) = *(_QWORD *)(a3 + 72);
  v31 = (_QWORD *)(a1 + 192);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  *(_QWORD *)(a1 + 208) = a2;
  v32 = (__int64 *)(a1 + 208);
  v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, a2);
  if ( *(_QWORD *)(a1 + 208) == 0 )
    goto LABEL_49;
  v34 = *(_BYTE *)(*(_QWORD *)(a1 + 208) + 32LL);
  *(_DWORD *)(a1 + 152) = a4;
  *(_BYTE *)(a1 + 160) = v34;
  v35 = a7[1];
  v36 = *a7;
  *(_OWORD *)(a1 + 56) = a7[2];
  *(_OWORD *)(a1 + 40) = v35;
  *(_OWORD *)(a1 + 24) = v36;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 64, 0);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v33 == 0 )
    goto LABEL_49;
  v37 = v33;
  if ( *(_DWORD *)(v33 + 24) != 0 )
  {
    *(_QWORD *)(v33 + 32) = StringLiteral_v_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 32);
    v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a16, 0);
    if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v37 + 40) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 40, v38);
      if ( *(_DWORD *)(v37 + 24) > 2u )
      {
        *(_QWORD *)(v37 + 48) = StringLiteral_ch_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 48);
        v33 = *v32;
        if ( *v32 == 0 )
          goto LABEL_49;
        v39 = Photon_Voice_VoiceClient__channelStr(v33, a4);
        if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v37 + 56) = v39;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 56, v39);
          if ( *(_DWORD *)(v37 + 24) > 4u )
          {
            *(_QWORD *)(v37 + 64) = StringLiteral_p_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 64);
            v40 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
            if ( *(_DWORD *)(v37 + 24) > 5u )
            {
              *(_QWORD *)(v37 + 72) = v40;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 72);
              *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v37, 0);
              ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
              if ( SHIDWORD(a15) >= 2049 )
              {
LABEL_50:
                v72 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_string___TypeInfo);
                v73 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v72, 5);
                v74 = *v31;
                v75 = v73;
                ((void (*)(void))unk_296F2D4)();
                ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v75, 0, v74);
                v76 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___eventBufferSize_);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v75, 1, v76);
                v77 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a15 + 4, 0);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v75, 2, v77);
                v78 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__exceeds_the_maximum_allowed_value_);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v75, 3, v78);
                LODWORD(a15) = 2048;
                v79 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a15, 0);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v75, 4, v79);
                v80 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v75, 0);
LABEL_52:
                v85 = *v32;
                v86 = v80;
                ((void (__fastcall *)(__int64))unk_296F2D4)(*v32);
                v87 = *(_QWORD *)(v85 + 24);
                ((void (__fastcall *)(__int64))unk_296F2D4)(v87);
                v88 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
                ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(1, v88, v87, 1, v86);
                v89 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
                v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v89);
                v91 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_encoder);
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v90, v91, 0);
                v92 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_RemoteVoice__ctor__);
                v93 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v90, v92);
                return Photon_Voice_RemoteVoice__get_shortName(v93);
              }
              if ( a15 < 0 )
              {
                v81 = *v31;
                v82 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a15 + 4, 0);
                v83 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___eventBufferSize_);
                v84 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral____0_0);
                v80 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                        v81,
                        v83,
                        v82,
                        v84,
                        0);
                goto LABEL_52;
              }
              v41 = M_System_Math_TypeInfo;
              v42 = *(_DWORD *)(a1 + 308);
              if ( HIDWORD(a15) != 0 )
                v43 = HIDWORD(a15);
              else
                v43 = 256;
              v44 = *(_DWORD *)(M_System_Math_TypeInfo + 228LL);
              *(_DWORD *)(a1 + 16) = v43;
              if ( v44 == 0 )
                ((void (__fastcall *)(__int64))unk_2D83AB4)(v41);
              v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_3)(v42, v43, 0);
              v46 = M_Photon_Voice_FrameBuffer___TypeInfo;
              v47 = *(unsigned int *)(a1 + 16);
              *(_DWORD *)(a1 + 308) = v45;
              *(_QWORD *)(a1 + 216) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v46, v47);
              ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 216);
              v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(a1 + 16));
              *(_QWORD *)(a1 + 224) = v48;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v48);
              v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                      M_Photon_Voice_FrameBuffer___TypeInfo,
                      *(unsigned int *)(a1 + 16));
              *(_QWORD *)(a1 + 280) = v49;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v49);
              v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(a1 + 16));
              *(_QWORD *)(a1 + 288) = v50;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v50);
              v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                      M_ushort___TypeInfo,
                      *(unsigned int *)(a1 + 16));
              *(_QWORD *)(a1 + 296) = v51;
              v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v51);
              if ( *(_QWORD *)(a1 + 80) != 0 )
              {
                if ( *(_BYTE *)(a1 + 160) != 0 )
                {
                  v32 = (__int64 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
                  ((void (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
                    v32,
                    a1,
                    M_Method_Photon_Voice_RemoteVoice_decodeThread__,
                    0);
                  v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
                  ((void (__fastcall *)(__int64, __int64 *, _QWORD))System_Threading_Thread___ctor)(v52, v32, 0);
                  v53 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                          StringLiteral__PV__Dec,
                          *(_QWORD *)(a1 + 184),
                          0);
                  v33 = Photon_Voice_Util__SetThreadName(v52, v53);
                  if ( v52 != 0 )
                    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v52, 0);
                  goto LABEL_49;
                }
                if ( *v32 != 0 )
                {
                  v32 = *(__int64 **)(*v32 + 24);
                  v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                          *v31,
                          StringLiteral___Starting_decode_singlethreaded,
                          0);
                  if ( v32 != nullptr )
                  {
                    v60 = *v32;
                    v61 = v33;
                    v62 = *(unsigned __int16 *)(*v32 + 302);
                    if ( *(_WORD *)(*v32 + 302) != 0 )
                    {
                      v63 = (_DWORD *)(*(_QWORD *)(v60 + 176) + 8LL);
                      while ( *((_QWORD *)v63 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                      {
                        --v62;
                        v63 += 4;
                        if ( v62 == 0 )
                          goto LABEL_36;
                      }
                      v64 = v60 + 16LL * (*v63 + 1) + 312;
                    }
                    else
                    {
LABEL_36:
                      v64 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                              v32,
                              M_Photon_Voice_ILogger_TypeInfo,
                              1);
                    }
                    v33 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v64)(
                            v32,
                            3,
                            v61,
                            *(_QWORD *)(v64 + 8));
                    v66 = *(__int64 **)(a3 + 8);
                    if ( v66 != nullptr )
                    {
                      v67 = *v66;
                      v68 = *(unsigned __int16 *)(*v66 + 302);
                      v94 = *(_OWORD *)(a1 + 24);
                      v95 = *(_OWORD *)(a1 + 40);
                      v96 = *(_OWORD *)(a1 + 56);
                      if ( *(_WORD *)(*v66 + 302) != 0 )
                      {
                        v69 = (int *)(*(_QWORD *)(v67 + 176) + 8LL);
                        while ( *((_QWORD *)v69 - 1) != M_Photon_Voice_IDecoder_TypeInfo )
                        {
                          --v68;
                          v69 += 4;
                          if ( v68 == 0 )
                            goto LABEL_45;
                        }
                        v70 = v67 + 16LL * *v69 + 312;
                      }
                      else
                      {
LABEL_45:
                        v70 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                                v66,
                                M_Photon_Voice_IDecoder_TypeInfo,
                                0);
                      }
                      v71 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v70;
                      a17 = v94;
                      a18 = v95;
                      a19 = v96;
                      return v71(v66, &a17, *(_QWORD *)(v70 + 8));
                    }
                  }
                }
LABEL_49:
                ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
                goto LABEL_50;
              }
              v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                      *v31,
                      StringLiteral___decoder_is_null__set_it_with_options_Decoder_property_or_S,
                      0);
              if ( *v32 == 0 )
                goto LABEL_49;
              v32 = *(__int64 **)(*v32 + 24);
              if ( v32 == nullptr )
                goto LABEL_49;
              v55 = *v32;
              v56 = v33;
              v57 = *(unsigned __int16 *)(*v32 + 302);
              if ( *(_WORD *)(*v32 + 302) != 0 )
              {
                v58 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
                while ( *((_QWORD *)v58 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v57;
                  v58 += 4;
                  if ( v57 == 0 )
                    goto LABEL_29;
                }
                v59 = v55 + 16LL * (*v58 + 1) + 312;
              }
              else
              {
LABEL_29:
                v59 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v32,
                        M_Photon_Voice_ILogger_TypeInfo,
                        1);
              }
              v65 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v59)(
                      v32,
                      1,
                      v56,
                      *(_QWORD *)(v59 + 8));
              result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(v65);
              *(_BYTE *)(a1 + 161) = 1;
              return result;
            }
          }
        }
      }
    }
  }
  v33 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_49;
}


// ===== Photon.Voice.RemoteVoice :: private string get_shortName()
// RVA 0x56CF9C4-0x56CF9CC
__int64 __fastcall Photon_Voice_RemoteVoice__get_shortName(__int64 a1)
{
  return *(_QWORD *)(a1 + 184);
}


// ===== Photon.Voice.RemoteVoice :: public string get_LogPrefix()
// RVA 0x56CF9CC-0x56CF9D4
__int64 __fastcall Photon_Voice_RemoteVoice__get_LogPrefix(__int64 a1)
{
  return *(_QWORD *)(a1 + 192);
}


// ===== Photon.Voice.RemoteVoice :: public void ReceiveSpacingProfileStart()
// RVA 0x56CF9D4-0x56CF9E8
__int64 __fastcall Photon_Voice_RemoteVoice__ReceiveSpacingProfileStart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 200) != 0 )
    return Photon_Voice_SpacingProfile__Start();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileDump(v11);
}


// ===== Photon.Voice.RemoteVoice :: public string get_ReceiveSpacingProfileDump()
// RVA 0x56CF9E8-0x56CF9FC
__int64 __fastcall Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileDump(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 200) != 0 )
    return Photon_Voice_SpacingProfile__get_Dump();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileMax(v11);
}


// ===== Photon.Voice.RemoteVoice :: public int get_ReceiveSpacingProfileMax()
// RVA 0x56CF9FC-0x56CFA10
__int64 __fastcall Photon_Voice_RemoteVoice__get_ReceiveSpacingProfileMax(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 200) != 0 )
    return Photon_Voice_SpacingProfile__get_Max();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_RemoteVoice__receiveBytes(v11);
}


// ===== Photon.Voice.RemoteVoice :: internal void receiveBytes(ref FrameBuffer receivedBytes, ushort evNumber)
// RVA 0x56CFA10-0x56D0900
__int64 __fastcall Photon_Voice_RemoteVoice__receiveBytes(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  int v25; // w8
  __int64 v26; // x8
  __int64 *v27; // x21
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x22
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int128 v43; // q1
  __int128 v44; // q2
  __int64 v45; // x9
  __int64 v46; // x0
  bool IsFEC; // w8
  char v48; // w8
  __int16 v49; // w9
  __int64 v50; // x8
  __int64 v51; // x21
  unsigned int v52; // w22
  __int64 v53; // x8
  __int128 v54; // q0
  __int128 v55; // q2
  __int64 v56; // x8
  __int128 v57; // q1
  __int64 v58; // x8
  __int64 v59; // x8
  int v60; // w9
  unsigned int v61; // w21
  int v62; // w9
  __int16 v63; // w9
  __int64 v64; // x8
  unsigned int v65; // w10
  int v66; // w11
  __int64 v67; // x8
  __int64 v68; // x21
  unsigned int v69; // w22
  __int64 v70; // x8
  __int128 v71; // q0
  __int128 v72; // q2
  __int64 v73; // x8
  __int128 v74; // q1
  __int64 v75; // x8
  char v76; // w9
  unsigned int v77; // w8
  char v78; // w8
  int v79; // w9
  signed int v80; // w10
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 *v83; // x22
  __int64 v84; // x8
  __int64 v85; // x9
  int *v86; // x10
  __int64 v87; // x0
  __int64 v88; // x8
  __int64 *v89; // x22
  __int64 v90; // x8
  __int64 v91; // x9
  int *v92; // x10
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 *v95; // x22
  __int64 v96; // x0
  __int64 v97; // x23
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x8
  __int64 v104; // x21
  __int64 v105; // x9
  _DWORD *v106; // x10
  __int64 v107; // x0
  char v108; // w8
  __int16 v109; // w9
  __int64 v110; // x21
  __int64 v112; // x8
  __int64 v113; // x22
  __int64 v114; // x0
  __int64 v115; // x23
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  int v124; // w1
  _QWORD **v125; // x21
  __int64 v126; // x0
  int v127; // w26
  _QWORD *v128; // x22
  __int64 v129; // x8
  __int64 v130; // x21
  __int64 v131; // x23
  __int64 v132; // x24
  __int64 v133; // x2
  __int64 v134; // x0
  __int64 v135; // x22
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x0

  WORD2(a23) = a3;
  if ( (unk_6E3FCA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__TryDequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__get_IsEmpty__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__wr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__r_b_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___config_frame_can_t_be_fragmented);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___flags__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__frame_number_discontinuity__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__late__);
    unk_6E3FCA8 = 1;
  }
  LOBYTE(a23) = 0;
  a16 = 0;
  v25 = *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL);
  a12 = 0;
  a11 = 0;
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  if ( v25 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Voice_FrameBuffer__get_IsConfig(a2) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (*(_BYTE *)(a2 + 49) & 0x30) == 0 )
    {
      while ( *(_QWORD *)(a1 + 256) != 0 )
      {
        if ( (((__int64 (*)(void))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___get_IsEmpty)() & 1) != 0 )
          goto LABEL_40;
        v40 = *(_QWORD *)(a1 + 256);
        if ( v40 == 0 )
          break;
        if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___get_Count)(
                    v40,
                    M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__get_Count__) <= 10 )
          goto LABEL_40;
        v41 = *(_QWORD *)(a1 + 256);
        if ( v41 == 0 )
          break;
        if ( (((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___TryDequeue)(
                v41,
                &a13,
                M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__TryDequeue__)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Voice_FrameBuffer__Release((__int64)&a13);
        }
      }
      goto LABEL_39;
    }
    v26 = *(_QWORD *)(a1 + 208);
    if ( v26 == 0 )
      goto LABEL_39;
    v27 = *(__int64 **)(v26 + 24);
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
    if ( v28 == 0 )
      goto LABEL_39;
    v29 = v28;
    if ( *(_DWORD *)(v28 + 24) == 0 )
      goto LABEL_162;
    *(_QWORD *)(v28 + 32) = *(_QWORD *)(a1 + 192);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
    if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_162;
    *(_QWORD *)(v29 + 40) = StringLiteral__ev_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 40);
    v30 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a23 + 4, 0);
    if ( *(_DWORD *)(v29 + 24) <= 2u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 48) = v30;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 48, v30);
    if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_162;
    *(_QWORD *)(v29 + 56) = StringLiteral__fr_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 56);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LOBYTE(a23) = *(_BYTE *)(a2 + 50);
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a23, 0);
    if ( *(_DWORD *)(v29 + 24) <= 4u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 64) = v31;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 64, v31);
    if ( *(_DWORD *)(v29 + 24) <= 5u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 72) = StringLiteral__wr_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 72);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 232, 0);
    if ( *(_DWORD *)(v29 + 24) <= 6u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 80) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 80, v32);
    if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_162;
    *(_QWORD *)(v29 + 88) = StringLiteral___flags__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 88);
    LOBYTE(a18) = *(_BYTE *)(a2 + 49);
    *(_QWORD *)&a17 = M_Photon_Voice_FrameFlags_TypeInfo;
    *((_QWORD *)&a17 + 1) = -1;
    v33 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Enum__ToString)(&a17, 0);
    if ( *(_DWORD *)(v29 + 24) <= 8u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 96) = v33;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 96, v33);
    if ( *(_DWORD *)(v29 + 24) <= 9u )
      goto LABEL_162;
    *(_QWORD *)(v29 + 104) = StringLiteral___config_frame_can_t_be_fragmented;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 104);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v29, 0);
    if ( v27 == nullptr )
      goto LABEL_39;
    v35 = *v27;
    v36 = v34;
    v37 = *(unsigned __int16 *)(*v27 + 302);
    if ( *(_WORD *)(*v27 + 302) != 0 )
    {
      v38 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v37;
        v38 += 4;
        if ( v37 == 0 )
          goto LABEL_28;
      }
      v39 = v35 + 16LL * (*v38 + 1) + 312;
    }
    else
    {
LABEL_28:
      v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v27, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v39)(v27, 1, v36, *(_QWORD *)(v39 + 8));
    goto LABEL_46;
  }
  while ( 1 )
  {
LABEL_46:
    v46 = M_Photon_Voice_FrameBuffer_TypeInfo;
    if ( *(_BYTE *)(a1 + 264) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_FrameBuffer_TypeInfo);
      IsFEC = Photon_Voice_FrameBuffer__get_IsFEC(a2);
      v46 = M_Photon_Voice_FrameBuffer_TypeInfo;
      if ( !IsFEC )
      {
        *(_BYTE *)(a1 + 264) = 1;
        if ( *(_DWORD *)(v46 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v46 = M_Photon_Voice_FrameBuffer_TypeInfo;
        }
        v48 = *(_BYTE *)(a2 + 50);
        v49 = WORD2(a23);
        *(_BYTE *)(a1 + 233) = v48;
        *(_BYTE *)(a1 + 232) = v48;
        *(_WORD *)(a1 + 234) = v49;
      }
    }
    if ( *(_DWORD *)(v46 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( Photon_Voice_FrameBuffer__get_IsFEC(a2) )
    {
      while ( 1 )
      {
        v50 = *(_QWORD *)(a1 + 288);
        if ( v50 == 0 )
          goto LABEL_39;
        if ( (unsigned int)WORD2(a23) >= *(_DWORD *)(v50 + 24) )
          goto LABEL_162;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                             v50 + 4LL * WORD2(a23) + 32,
                             1,
                             0) != 1 )
        {
          v51 = *(_QWORD *)(a1 + 280);
          if ( v51 == 0 )
            goto LABEL_39;
          v52 = WORD2(a23);
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v52 < *(_DWORD *)(v51 + 24) )
          {
            Photon_Voice_FrameBuffer__Release(v51 + 56LL * v52 + 32);
            v53 = *(_QWORD *)(a1 + 280);
            if ( v53 == 0 )
              goto LABEL_39;
            if ( (unsigned int)WORD2(a23) < *(_DWORD *)(v53 + 24) )
            {
              v55 = *(_OWORD *)(a2 + 16);
              v54 = *(_OWORD *)(a2 + 32);
              v56 = v53 + 56LL * WORD2(a23);
              v57 = *(_OWORD *)a2;
              *(_QWORD *)(v56 + 80) = *(_QWORD *)(a2 + 48);
              *(_OWORD *)(v56 + 48) = v55;
              *(_OWORD *)(v56 + 64) = v54;
              *(_OWORD *)(v56 + 32) = v57;
              ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 32, 0);
              v58 = *(_QWORD *)(a1 + 288);
              if ( v58 == 0 )
                goto LABEL_39;
              if ( (unsigned int)WORD2(a23) < *(_DWORD *)(v58 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                  v58 + 4LL * WORD2(a23) + 32,
                  0,
                  0);
                v59 = *(_QWORD *)a2;
                ++*(_DWORD *)(a2 + 28);
                if ( v59 == 0 )
                  goto LABEL_39;
                v60 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 8) - 1;
                if ( (unsigned int)v60 < *(_DWORD *)(v59 + 24) )
                {
                  v61 = *(unsigned __int8 *)(v59 + v60 + 32);
                  if ( *(int *)(a1 + 16) >= 257 )
                  {
                    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v59 = *(_QWORD *)a2;
                      if ( *(_QWORD *)a2 == 0 )
                        goto LABEL_39;
                    }
                    v62 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 8) - 2;
                    if ( (unsigned int)v62 >= *(_DWORD *)(v59 + 24) )
                      goto LABEL_162;
                    v61 = *(unsigned __int8 *)(v59 + v62 + 32) | (v61 << 8);
                  }
                  v63 = WORD2(a23);
                  if ( v61 == WORD2(a23) )
                  {
LABEL_79:
                    *(_BYTE *)(a1 + 304) = 0;
                    goto LABEL_153;
                  }
                  v64 = *(_QWORD *)(a1 + 296);
                  if ( v64 == 0 )
                    goto LABEL_39;
                  v65 = *(_DWORD *)(v64 + 24);
                  while ( v61 < v65 )
                  {
                    *(_WORD *)(v64 + 2LL * v61 + 32) = v63;
                    v66 = (int)(v61 + 1) % *(_DWORD *)(a1 + 16);
                    v63 = WORD2(a23);
                    v61 = (unsigned __int16)v66;
                    if ( WORD2(a23) == (unsigned __int16)v66 )
                      goto LABEL_79;
                  }
                }
              }
            }
          }
          goto LABEL_162;
        }
      }
    }
    do
    {
      v67 = *(_QWORD *)(a1 + 224);
      if ( v67 == 0 )
        goto LABEL_39;
      if ( (unsigned int)WORD2(a23) >= *(_DWORD *)(v67 + 24) )
        goto LABEL_162;
    }
    while ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                            v67 + 4LL * WORD2(a23) + 32,
                            1,
                            0) == 1 );
    v68 = *(_QWORD *)(a1 + 216);
    if ( v68 != 0 )
      break;
    do
    {
LABEL_39:
      ((void (*)(void))unk_2D83BE0)();
LABEL_40:
      v42 = *(_QWORD *)(a1 + 256);
    }
    while ( v42 == 0 );
    v43 = *(_OWORD *)(a2 + 16);
    v44 = *(_OWORD *)(a2 + 32);
    v45 = *(_QWORD *)(a2 + 48);
    a17 = *(_OWORD *)a2;
    a18 = v43;
    a19 = v44;
    a20 = v45;
    ((void (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___Enqueue)(
      v42,
      &a17,
      M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__Enqueue__);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ++*(_DWORD *)(a2 + 28);
  }
  v69 = WORD2(a23);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v69 >= *(_DWORD *)(v68 + 24) )
    goto LABEL_162;
  Photon_Voice_FrameBuffer__Release(v68 + 56LL * v69 + 32);
  v70 = *(_QWORD *)(a1 + 216);
  if ( v70 == 0 )
    goto LABEL_39;
  if ( (unsigned int)WORD2(a23) >= *(_DWORD *)(v70 + 24) )
    goto LABEL_162;
  v72 = *(_OWORD *)(a2 + 16);
  v71 = *(_OWORD *)(a2 + 32);
  v73 = v70 + 56LL * WORD2(a23);
  v74 = *(_OWORD *)a2;
  *(_QWORD *)(v73 + 80) = *(_QWORD *)(a2 + 48);
  *(_OWORD *)(v73 + 48) = v72;
  *(_OWORD *)(v73 + 64) = v71;
  *(_OWORD *)(v73 + 32) = v74;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v73 + 32, 0);
  v75 = *(_QWORD *)(a1 + 224);
  if ( v75 == 0 )
    goto LABEL_39;
  if ( (unsigned int)WORD2(a23) >= *(_DWORD *)(v75 + 24) )
    goto LABEL_162;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
    v75 + 4LL * WORD2(a23) + 32,
    0,
    0);
  v76 = *(_BYTE *)(a2 + 49);
  ++*(_DWORD *)(a2 + 28);
  if ( (v76 & 8) != 0 )
    *(_DWORD *)(a1 + 248) = WORD2(a23);
  v77 = *(unsigned __int8 *)(a1 + 304);
  if ( v77 <= 0x7E )
    *(_BYTE *)(a1 + 304) = v77 + 1;
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v78 = *(_BYTE *)(a2 + 50);
  v79 = (char)(v78 - *(_BYTE *)(a1 + 232));
  v80 = (unsigned __int8)(v78 - *(_BYTE *)(a1 + 232));
  if ( v79 < 0 )
    v80 = (v78 - *(_BYTE *)(a1 + 232)) | 0xFFFFFF00;
  HIDWORD(a12) = v80;
  if ( (unsigned int)(v80 + 10) < 0x10 )
  {
    if ( v80 >= 1 )
    {
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v78 = *(_BYTE *)(a2 + 50);
      }
      v81 = *(_QWORD *)(a1 + 240);
      *(_BYTE *)(a1 + 232) = v78;
      if ( v81 != 0 )
        goto LABEL_146;
      goto LABEL_147;
    }
    if ( (v79 & 0x80000000) == 0 )
      goto LABEL_147;
    v88 = *(_QWORD *)(a1 + 208);
    if ( v88 != 0 )
    {
      v89 = *(__int64 **)(v88 + 24);
      LODWORD(a12) = *(_DWORD *)(v88 + 52);
      *(_DWORD *)(v88 + 52) = a12 + 1;
      if ( v89 != nullptr )
      {
        v90 = *v89;
        v91 = *(unsigned __int16 *)(*v89 + 302);
        if ( *(_WORD *)(*v89 + 302) != 0 )
        {
          v92 = (int *)(*(_QWORD *)(v90 + 176) + 8LL);
          while ( *((_QWORD *)v92 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v91;
            v92 += 4;
            if ( v91 == 0 )
              goto LABEL_119;
          }
          v93 = v90 + 16LL * *v92 + 312;
        }
        else
        {
LABEL_119:
          v93 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v89,
                  M_Photon_Voice_ILogger_TypeInfo,
                  0);
        }
        if ( (*(int (__fastcall **)(__int64 *, _QWORD))v93)(v89, *(_QWORD *)(v93 + 8)) >= 5 )
        {
          v112 = *(_QWORD *)(a1 + 208);
          if ( v112 == 0 )
            goto LABEL_39;
          v113 = *(_QWORD *)(v112 + 24);
          v114 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 13);
          if ( v114 == 0 )
            goto LABEL_39;
          v115 = v114;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v114, 0, *(_QWORD *)(a1 + 192));
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 1, StringLiteral__ev_);
          v116 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a23 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 2, v116);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 3, StringLiteral__fr_);
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          LOBYTE(a23) = *(_BYTE *)(a2 + 50);
          v117 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a23, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 4, v117);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 5, StringLiteral__wr_);
          v118 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 232, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 6, v118);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 7, StringLiteral__late__);
          LODWORD(a12) = -HIDWORD(a12);
          v119 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 8, v119);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 9, StringLiteral__r_b_);
          LODWORD(a12) = *(_DWORD *)(a2 + 12);
          v120 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 10, v120);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v115, 11, StringLiteral___flags__);
          LOBYTE(a18) = *(_BYTE *)(a2 + 49);
          *(_QWORD *)&a17 = M_Photon_Voice_FrameFlags_TypeInfo;
          *((_QWORD *)&a17 + 1) = -1;
          v121 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Enum__ToString)(&a17, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v115, 12, v121);
          v122 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v115, 0);
          if ( v113 == 0 )
            goto LABEL_39;
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))unk_299E980)(
            1,
            M_Photon_Voice_ILogger_TypeInfo,
            v113,
            5,
            v122);
        }
        goto LABEL_147;
      }
    }
    goto LABEL_39;
  }
  v82 = *(_QWORD *)(a1 + 208);
  if ( v82 == 0 )
    goto LABEL_39;
  v83 = *(__int64 **)(v82 + 24);
  if ( v83 == nullptr )
    goto LABEL_39;
  v84 = *v83;
  v85 = *(unsigned __int16 *)(*v83 + 302);
  if ( *(_WORD *)(*v83 + 302) != 0 )
  {
    v86 = (int *)(*(_QWORD *)(v84 + 176) + 8LL);
    while ( *((_QWORD *)v86 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v85;
      v86 += 4;
      if ( v85 == 0 )
        goto LABEL_111;
    }
    v87 = v84 + 16LL * *v86 + 312;
  }
  else
  {
LABEL_111:
    v87 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v83, M_Photon_Voice_ILogger_TypeInfo, 0);
  }
  if ( (*(int (__fastcall **)(__int64 *, _QWORD))v87)(v83, *(_QWORD *)(v87 + 8)) < 5 )
    goto LABEL_143;
  v94 = *(_QWORD *)(a1 + 208);
  if ( v94 == 0 )
    goto LABEL_39;
  v95 = *(__int64 **)(v94 + 24);
  v96 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 9);
  if ( v96 == 0 )
    goto LABEL_39;
  v97 = v96;
  if ( *(_DWORD *)(v96 + 24) == 0 )
    goto LABEL_162;
  *(_QWORD *)(v96 + 32) = *(_QWORD *)(a1 + 192);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v96 + 32);
  if ( (*(_DWORD *)(v97 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_162;
  *(_QWORD *)(v97 + 40) = StringLiteral__ev_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 40);
  v98 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a23 + 4, 0);
  if ( *(_DWORD *)(v97 + 24) <= 2u )
    goto LABEL_162;
  *(_QWORD *)(v97 + 48) = v98;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v97 + 48, v98);
  if ( (*(_DWORD *)(v97 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_162;
  *(_QWORD *)(v97 + 56) = StringLiteral__fr_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 56);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LOBYTE(a23) = *(_BYTE *)(a2 + 50);
  v99 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a23, 0);
  if ( *(_DWORD *)(v97 + 24) <= 4u )
    goto LABEL_162;
  *(_QWORD *)(v97 + 64) = v99;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v97 + 64, v99);
  if ( *(_DWORD *)(v97 + 24) <= 5u )
    goto LABEL_162;
  *(_QWORD *)(v97 + 72) = StringLiteral__wr_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 72);
  v100 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 232, 0);
  if ( *(_DWORD *)(v97 + 24) <= 6u
    || (*(_QWORD *)(v97 + 80) = v100,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v97 + 80, v100),
        (*(_DWORD *)(v97 + 24) & 0xFFFFFFF8) == 0)
    || (*(_QWORD *)(v97 + 88) = StringLiteral__frame_number_discontinuity__,
        ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 88),
        v101 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0),
        *(_DWORD *)(v97 + 24) <= 8u) )
  {
LABEL_162:
    v123 = ((__int64 (*)(void))unk_2D83BE8)();
    if ( v124 != 1 )
    {
      v138 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v123);
      v139 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v138);
      return Photon_Voice_RemoteVoice__decodeQueue(v139);
    }
    v125 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v123);
    v126 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v126, **v125) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v125;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v127 = a11;
    v128 = *v125;
    *(&a10 + a11) = (__int64)*v125;
    a11 = v127 + 1;
    ((void (*)(void))__cxa_end_catch)();
    v129 = *(_QWORD *)(a1 + 208);
    if ( v129 != 0 )
    {
      v130 = *(_QWORD *)(v129 + 24);
      v131 = *(_QWORD *)(a1 + 192);
      v132 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Exception_in_receiveBytes__);
      v133 = v128 != nullptr
           ? (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v128 + 360LL))(v128, *(_QWORD *)(*v128 + 368LL))
           : 0LL;
      v134 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v131, v132, v133, 0);
      if ( v130 != 0 )
      {
        v135 = v134;
        v136 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
        v137 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(
                 1,
                 v136,
                 v130,
                 1,
                 v135);
        ((void (__fastcall *)(__int64))unk_2D839D8)(v137);
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Interlocked__Decrement)(a1 + 176, 0);
        Photon_Voice_RemoteVoice__Dispose(a1);
        a11 = v127;
        goto LABEL_149;
      }
    }
    goto LABEL_39;
  }
  *(_QWORD *)(v97 + 96) = v101;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v97 + 96);
  v102 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v97, 0);
  if ( v95 == nullptr )
    goto LABEL_39;
  v103 = *v95;
  v104 = v102;
  v105 = *(unsigned __int16 *)(*v95 + 302);
  if ( *(_WORD *)(*v95 + 302) != 0 )
  {
    v106 = (_DWORD *)(*(_QWORD *)(v103 + 176) + 8LL);
    while ( *((_QWORD *)v106 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v105;
      v106 += 4;
      if ( v105 == 0 )
        goto LABEL_140;
    }
    v107 = v103 + 16LL * (*v106 + 1) + 312;
  }
  else
  {
LABEL_140:
    v107 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v95, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v107)(v95, 5, v104, *(_QWORD *)(v107 + 8));
LABEL_143:
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v108 = *(_BYTE *)(a2 + 50);
  v109 = WORD2(a23);
  v81 = *(_QWORD *)(a1 + 240);
  *(_BYTE *)(a1 + 233) = v108;
  *(_BYTE *)(a1 + 232) = v108;
  *(_WORD *)(a1 + 234) = v109;
  if ( v81 != 0 )
LABEL_146:
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v81, 0);
LABEL_147:
  if ( *(_BYTE *)(a1 + 160) == 0 )
    Photon_Voice_RemoteVoice__decodeQueue(a1);
LABEL_149:
  v110 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v110 == 0 )
    goto LABEL_39;
  Photon_Voice_SpacingProfile__Update(v110, 0, (*(_BYTE *)(a2 + 49) & 8) != 0);
LABEL_153:
  ((void (*)(void))unk_2D839D8)();
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Interlocked__Decrement)(a1 + 176, 0);
}


// ===== Photon.Voice.RemoteVoice :: private void decodeQueue()
// RVA 0x56D0900-0x56D0CB8
__int64 __fastcall Photon_Voice_RemoteVoice__decodeQueue(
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
        __int128 a11,
        __int64 a12)
{
  int v13; // w8
  int v14; // w20
  int v15; // w8
  int v16; // w21
  int v17; // w22
  __int64 result; // x0
  int v19; // w27
  unsigned int v20; // w20
  int v21; // w28
  int v22; // w21
  __int64 v23; // x0
  int v24; // w8
  int v25; // w9
  __int64 v26; // x28
  __int64 v27; // x8
  __int64 v28; // x29
  __int64 v29; // x29
  __int128 *v30; // x8
  __int64 v31; // x9
  __int128 v32; // q0
  __int128 v33; // q2
  __int128 v34; // q1
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x29
  __int64 v38; // x29
  __int128 *v39; // x8
  __int64 v40; // x9
  __int128 v41; // q0
  __int128 v42; // q2
  __int128 v43; // q1
  __int64 v44; // x8
  int v45; // w21
  __int64 v46; // x0

  if ( (unk_6E3FCA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Concurrent_ConcurrentQueue_FrameBuffer__TryDequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_TypeInfo);
    unk_6E3FCA9 = 1;
  }
  v13 = *(_DWORD *)(a1 + 248);
  a12 = 0;
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  if ( v13 < 0 )
  {
    v15 = *(_DWORD *)(a1 + 156);
    if ( v15 < 1 )
    {
      v14 = *(unsigned __int8 *)(a1 + 312);
    }
    else if ( (unsigned int)v15 >= 0x7F )
    {
      v14 = 127;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 156);
    }
  }
  else
  {
    v14 = 0;
  }
  v16 = *(unsigned __int8 *)(a1 + 232);
  v17 = *(unsigned __int8 *)(a1 + 161);
  result = ((__int64 (*)(void))unk_2D839D8)();
  if ( v17 == 0 )
  {
    v19 = 0;
    v20 = v16 - v14;
    while ( v19 <= 99 && (unsigned __int8)(v20 - *(_BYTE *)(a1 + 233)) <= 0x7Eu )
    {
      if ( *(_QWORD *)(a1 + 256) == 0 )
        goto LABEL_58;
      ++v19;
      while ( (((__int64 (*)(void))System_Collections_Concurrent_ConcurrentQueue_FrameBuffer___TryDequeue)() & 1) != 0 )
      {
        Photon_Voice_RemoteVoice__decoderInputPartial(a1, &a9);
        if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Voice_FrameBuffer__Release((__int64)&a9);
        if ( *(_QWORD *)(a1 + 256) == 0 )
          goto LABEL_58;
      }
      v21 = *(unsigned __int8 *)(a1 + 233);
      if ( *(_DWORD *)(a1 + 248) == v21 )
        *(_DWORD *)(a1 + 248) = -1;
      v22 = *(unsigned __int16 *)(a1 + 234);
      v23 = Photon_Voice_RemoteVoice__processFrame(a1, *(unsigned __int16 *)(a1 + 234), v20);
      v24 = *(_DWORD *)(a1 + 16);
      v25 = (v22 + (unsigned __int16)v23) % v24;
      if ( v21 != *(unsigned __int8 *)(a1 + 233) )
        v19 = 0;
      *(_WORD *)(a1 + 234) = v25;
      if ( v22 != (unsigned __int16)v25 )
      {
LABEL_27:
        v26 = (unsigned __int16)((v24 + (unsigned __int16)v22 - *(_DWORD *)(a1 + 308)) % v24);
        while ( 1 )
        {
          v27 = *(_QWORD *)(a1 + 224);
          if ( v27 == 0 )
            break;
          if ( (unsigned int)v26 >= *(_DWORD *)(v27 + 24) )
            goto LABEL_59;
          v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                  v27 + 4 * v26 + 32,
                  1,
                  0);
          if ( (_DWORD)v23 != 1 )
          {
            v28 = *(_QWORD *)(a1 + 216);
            if ( v28 == 0 )
              break;
            v23 = M_Photon_Voice_FrameBuffer_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              v23 = ((__int64 (*)(void))unk_2D83AB4)();
            if ( (unsigned int)v26 >= *(_DWORD *)(v28 + 24) )
              goto LABEL_59;
            Photon_Voice_FrameBuffer__Release(v28 + 56LL * (unsigned int)v26 + 32);
            v23 = M_Photon_Voice_RemoteVoice_TypeInfo;
            v29 = *(_QWORD *)(a1 + 216);
            if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v23 = M_Photon_Voice_RemoteVoice_TypeInfo;
            }
            if ( v29 != 0 )
            {
              if ( (unsigned int)v26 >= *(_DWORD *)(v29 + 24) )
                goto LABEL_59;
              v30 = *(__int128 **)(v23 + 184);
              v31 = v29 + 56LL * (unsigned int)v26;
              v33 = v30[1];
              v32 = v30[2];
              v34 = *v30;
              *(_QWORD *)(v31 + 80) = *((_QWORD *)v30 + 6);
              *(_OWORD *)(v31 + 48) = v33;
              *(_OWORD *)(v31 + 64) = v32;
              *(_OWORD *)(v31 + 32) = v34;
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v31 + 32, 0);
              v35 = *(_QWORD *)(a1 + 224);
              if ( v35 != 0 )
              {
                if ( (unsigned int)v26 >= *(_DWORD *)(v35 + 24) )
                  goto LABEL_59;
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                        v35 + 4 * v26 + 32,
                        0,
                        0);
                while ( 1 )
                {
                  v36 = *(_QWORD *)(a1 + 288);
                  if ( v36 == 0 )
                    break;
                  if ( (unsigned int)v26 >= *(_DWORD *)(v36 + 24) )
                    goto LABEL_59;
                  v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                          v36 + 4 * v26 + 32,
                          1,
                          0);
                  if ( (_DWORD)v23 != 1 )
                  {
                    v37 = *(_QWORD *)(a1 + 280);
                    if ( v37 == 0 )
                      goto LABEL_58;
                    v23 = M_Photon_Voice_FrameBuffer_TypeInfo;
                    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                      v23 = ((__int64 (*)(void))unk_2D83AB4)();
                    if ( (unsigned int)v26 >= *(_DWORD *)(v37 + 24) )
                      goto LABEL_59;
                    Photon_Voice_FrameBuffer__Release(v37 + 56LL * (unsigned int)v26 + 32);
                    v23 = M_Photon_Voice_RemoteVoice_TypeInfo;
                    v38 = *(_QWORD *)(a1 + 280);
                    if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v23 = M_Photon_Voice_RemoteVoice_TypeInfo;
                    }
                    if ( v38 == 0 )
                      goto LABEL_58;
                    if ( (unsigned int)v26 >= *(_DWORD *)(v38 + 24) )
                      goto LABEL_59;
                    v39 = *(__int128 **)(v23 + 184);
                    v40 = v38 + 56LL * (unsigned int)v26;
                    v42 = v39[1];
                    v41 = v39[2];
                    v43 = *v39;
                    *(_QWORD *)(v40 + 80) = *((_QWORD *)v39 + 6);
                    *(_OWORD *)(v40 + 48) = v42;
                    *(_OWORD *)(v40 + 64) = v41;
                    *(_OWORD *)(v40 + 32) = v43;
                    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v40 + 32, 0);
                    v44 = *(_QWORD *)(a1 + 288);
                    if ( v44 == 0 )
                      goto LABEL_58;
                    if ( (unsigned int)v26 >= *(_DWORD *)(v44 + 24) )
                      goto LABEL_59;
                    v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                            v44 + 4 * v26 + 32,
                            0,
                            0);
                    v24 = *(_DWORD *)(a1 + 16);
                    v22 = ((unsigned __int16)v22 + 1) % v24;
                    if ( *(unsigned __int16 *)(a1 + 234) != (unsigned __int16)v22 )
                      goto LABEL_27;
                    goto LABEL_56;
                  }
                }
              }
            }
            break;
          }
        }
LABEL_58:
        v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
        v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
        return Photon_Voice_RemoteVoice__Dispose(v46);
      }
LABEL_56:
      v45 = *(unsigned __int8 *)(a1 + 161);
      result = ((__int64 (*)(void))unk_2D839D8)();
      if ( v45 != 0 )
        return result;
    }
  }
  return result;
}


// ===== Photon.Voice.RemoteVoice :: public void Dispose()
// RVA 0x56D0CB8-0x56D101C
__int64 __fastcall Photon_Voice_RemoteVoice__Dispose(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w20
  __int64 result; // x0
  _QWORD *v19; // x20
  int v20; // w21
  _BYTE *v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  int v25; // w23
  __int64 v26; // x0
  int v27; // w23
  __int64 v28; // x25
  unsigned __int64 v29; // x23
  __int64 v30; // x24
  unsigned __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x25
  __int128 *v34; // x8
  __int64 v35; // x0
  __int128 v36; // q0
  __int128 v37; // q2
  __int128 v38; // q1
  __int64 v39; // x25
  unsigned __int64 v40; // x23
  __int64 v41; // x24
  unsigned __int64 v42; // x8
  __int64 v43; // x0
  __int64 v44; // x25
  __int128 *v45; // x8
  __int64 v46; // x0
  __int128 v47; // q0
  __int128 v48; // q2
  __int128 v49; // q1
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x20
  int v56; // w1
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1

  if ( (unk_6E3FCB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_TypeInfo);
    unk_6E3FCB0 = 1;
  }
  v15 = a1[21];
  a10 = nullptr;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v15;
  a12 = &a14;
  v16 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *((unsigned __int8 *)a1 + 161);
  result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(v16);
  if ( v17 != 0 )
  {
    v19 = nullptr;
    v20 = 3;
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(result);
    v19 = nullptr;
    v20 = 4;
    *((_BYTE *)a1 + 161) = 1;
  }
  v21 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v21 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v19 == nullptr )
    {
      if ( (v20 | 4) != 4 )
        return result;
      v22 = a1[30];
      v19 = &M_System_IDisposable_TypeInfo;
      if ( v22 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v22, 0);
      while ( 1 )
      {
        v25 = *((_DWORD *)a1 + 44);
        v26 = ((__int64 (*)(void))unk_2D839D8)();
        if ( v25 <= 0 )
        {
          v27 = *((unsigned __int8 *)a1 + 180);
          ((void (__fastcall *)(__int64))unk_2D839D8)(v26);
          if ( v27 == 0 )
            break;
        }
        v23 = a1[28];
        if ( v23 == 0 )
          goto LABEL_41;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
          v23,
          0,
          *(unsigned int *)(v23 + 24),
          0);
        v24 = a1[36];
        if ( v24 == 0 )
          goto LABEL_41;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
          v24,
          0,
          *(unsigned int *)(v24 + 24),
          0);
      }
      v28 = a1[27];
      if ( v28 == 0 )
      {
        do
        {
LABEL_41:
          ((void (*)(void))unk_2D83BE0)();
LABEL_42:
          a1 = (_QWORD *)a1[10];
        }
        while ( a1 == nullptr );
        v50 = *a1;
        v51 = *(unsigned __int16 *)(*a1 + 302LL);
        if ( *(_WORD *)(*a1 + 302LL) != 0 )
        {
          v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
          while ( *((_QWORD *)v52 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v51;
            v52 += 4;
            if ( v51 == 0 )
              goto LABEL_47;
          }
          v53 = v50 + 16LL * *v52 + 312;
        }
        else
        {
LABEL_47:
          v53 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_System_IDisposable_TypeInfo, 0);
        }
        return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v53)(a1, *(_QWORD *)(v53 + 8));
      }
      v29 = 0;
      v30 = 32;
      while ( 1 )
      {
        v31 = *(unsigned int *)(v28 + 24);
        if ( (__int64)v29 >= (int)v31 )
          break;
        if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = *(unsigned int *)(v28 + 24);
        }
        if ( v29 >= v31 )
          goto LABEL_51;
        Photon_Voice_FrameBuffer__Release(v28 + v30);
        v32 = M_Photon_Voice_RemoteVoice_TypeInfo;
        v33 = a1[27];
        if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v32 = M_Photon_Voice_RemoteVoice_TypeInfo;
        }
        if ( v33 == 0 )
          goto LABEL_41;
        if ( v29 >= *(unsigned int *)(v33 + 24) )
          goto LABEL_51;
        v34 = *(__int128 **)(v32 + 184);
        v35 = v33 + v30;
        v30 += 56;
        ++v29;
        v37 = v34[1];
        v36 = v34[2];
        v38 = *v34;
        *(_QWORD *)(v35 + 48) = *((_QWORD *)v34 + 6);
        *(_OWORD *)(v35 + 16) = v37;
        *(_OWORD *)(v35 + 32) = v36;
        *(_OWORD *)v35 = v38;
        ((void (*)(void))unk_2D838E4)();
        v28 = a1[27];
        if ( v28 == 0 )
          goto LABEL_41;
      }
      v39 = a1[35];
      if ( v39 == 0 )
        goto LABEL_41;
      v40 = 0;
      v41 = 32;
      while ( 1 )
      {
        v42 = *(unsigned int *)(v39 + 24);
        if ( (__int64)v40 >= (int)v42 )
          goto LABEL_42;
        if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v42 = *(unsigned int *)(v39 + 24);
        }
        if ( v40 >= v42 )
          break;
        Photon_Voice_FrameBuffer__Release(v39 + v41);
        v43 = M_Photon_Voice_RemoteVoice_TypeInfo;
        v44 = a1[35];
        if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v43 = M_Photon_Voice_RemoteVoice_TypeInfo;
        }
        if ( v44 != 0 )
        {
          if ( v40 >= *(unsigned int *)(v44 + 24) )
            break;
          v45 = *(__int128 **)(v43 + 184);
          v46 = v44 + v41;
          v41 += 56;
          ++v40;
          v48 = v45[1];
          v47 = v45[2];
          v49 = *v45;
          *(_QWORD *)(v46 + 48) = *((_QWORD *)v45 + 6);
          *(_OWORD *)(v46 + 16) = v48;
          *(_OWORD *)(v46 + 32) = v47;
          *(_OWORD *)v46 = v49;
          ((void (*)(void))unk_2D838E4)();
          v39 = a1[35];
          if ( v39 != 0 )
            continue;
        }
        goto LABEL_41;
      }
LABEL_51:
      ((void (*)(void))unk_2D83BE8)();
    }
    v54 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v19);
    v55 = v54;
    if ( v56 != 1 )
      break;
    v19 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v54);
    a10 = v19;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v21 = a11;
    v20 = 0;
  }
  ((void (__fastcall *)(_QWORD **))unk_2972FFC)(&a10);
  v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v55);
  v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
  return Photon_Voice_RemoteVoice__decoderInputPartial(v58, v59);
}


// ===== Photon.Voice.RemoteVoice :: private void decoderInputPartial(ref FrameBuffer buf)
// RVA 0x56D101C-0x56D17DC
__int64 __fastcall Photon_Voice_RemoteVoice__decoderInputPartial(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  int v21; // w8
  int v22; // w23
  __int64 result; // x0
  __int64 v24; // x8
  __int64 *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 *v34; // x21
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 Slot; // x0
  __int64 v41; // x21
  int v42; // w22
  __int64 *v43; // x21
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 *v49; // x21
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x19
  __int64 v55; // x9
  _DWORD *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x21
  int v59; // w22
  __int64 v60; // x21
  int *v61; // x21
  __int64 v62; // x8
  __int64 *v63; // x22
  __int64 v64; // x8
  __int64 v65; // x9
  int *v66; // x10
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 *v69; // x22
  __int64 v70; // x0
  __int64 v71; // x23
  __int64 v72; // x0
  __int64 v73; // x8
  __int64 v74; // x23
  __int64 v75; // x9
  _DWORD *v76; // x10
  __int64 v77; // x0
  __int64 v78; // x22
  int v79; // w21
  __int16 v80; // w23
  __int64 v81; // x20
  __int64 v82; // x0
  __int64 v83; // x1
  __int64 v84; // x2

  if ( (unk_6E3FCAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__missing_first_part);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Partial_assembled_from_parts__size__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___flags__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__first_part_before_previous_frame_last_part);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__DEC_fr_);
    unk_6E3FCAD = 1;
  }
  BYTE4(a19) = 0;
  a16 = 0;
  v21 = *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL);
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = *(_BYTE *)(a2 + 49) & 0x84;
  if ( v22 == 128 )
  {
    if ( *(_DWORD *)(a1 + 316) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 208);
      if ( v24 == 0 )
        goto LABEL_92;
      v25 = *(__int64 **)(v24 + 24);
      v26 = *(_QWORD *)(a1 + 192);
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      BYTE4(a19) = *(_BYTE *)(a2 + 50);
      v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a19 + 4, 0);
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
              v26,
              StringLiteral__fr_,
              v27,
              StringLiteral__first_part_before_previous_frame_last_part,
              0);
      if ( v25 == nullptr )
        goto LABEL_92;
      v29 = *v25;
      v30 = v28;
      v31 = *(unsigned __int16 *)(*v25 + 302);
      if ( *(_WORD *)(*v25 + 302) != 0 )
      {
        v32 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_17;
        }
        v33 = v29 + 16LL * (*v32 + 1) + 312;
      }
      else
      {
LABEL_17:
        v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v25, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v33)(v25, 1, v30, *(_QWORD *)(v33 + 8));
    }
    v34 = *(__int64 **)(a1 + 328);
    *(_DWORD *)(a1 + 316) = 0;
    if ( v34 != nullptr )
    {
      v35 = *v34;
      v36 = *(unsigned __int16 *)(*v34 + 302);
      if ( *(_WORD *)(*v34 + 302) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_25;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_25:
        v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v34, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
    }
    v39 = *(_QWORD *)(a1 + 336);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Slot = Photon_Voice_RemoteVoice__fragmentedPoolGetSlot(a1, v39, *(unsigned int *)(a2 + 12), a1 + 328);
    *(_QWORD *)(a1 + 320) = Slot;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, Slot);
  }
  else if ( (*(_BYTE *)(a2 + 49) & 0x84) == 0 )
  {
    return Photon_Voice_RemoteVoice__decoderInput(a1, a2);
  }
  v41 = *(_QWORD *)(a1 + 320);
  if ( v41 != 0 )
  {
    v42 = *(_DWORD *)(a1 + 316);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( *(_DWORD *)(a2 + 12) + v42 > *(_DWORD *)(v41 + 24) )
    {
      v43 = *(__int64 **)(a1 + 328);
      if ( v43 != nullptr )
      {
        v44 = *v43;
        v45 = *(unsigned __int16 *)(*v43 + 302);
        if ( *(_WORD *)(*v43 + 302) != 0 )
        {
          v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
          while ( *((_QWORD *)v46 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v45;
            v46 += 4;
            if ( v45 == 0 )
              goto LABEL_40;
          }
          v47 = v44 + 16LL * *v46 + 312;
        }
        else
        {
LABEL_40:
          v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 328),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v47)(v43, *(_QWORD *)(v47 + 8));
      }
      v58 = *(_QWORD *)(a1 + 336);
      v59 = *(_DWORD *)(a1 + 316);
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v60 = Photon_Voice_RemoteVoice__fragmentedPoolGetSlot(
              a1,
              v58,
              (unsigned int)(*(_DWORD *)(a2 + 12) + v59),
              a1 + 328);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_Array__Copy_1)(
        *(_QWORD *)(a1 + 320),
        v60,
        *(unsigned int *)(a1 + 316),
        0);
      *(_QWORD *)(a1 + 320) = v60;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v60);
    }
    v61 = (int *)(a1 + 316);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
               *(_QWORD *)a2,
               *(unsigned int *)(a2 + 8),
               *(_QWORD *)(a1 + 320),
               (unsigned int)*v61,
               *(unsigned int *)(a2 + 12),
               0);
    *v61 += *(_DWORD *)(a2 + 12);
    if ( v22 == 4 )
    {
      v62 = *(_QWORD *)(a1 + 208);
      if ( v62 != 0 )
      {
        v63 = *(__int64 **)(v62 + 24);
        if ( v63 != nullptr )
        {
          v64 = *v63;
          v65 = *(unsigned __int16 *)(*v63 + 302);
          if ( *(_WORD *)(*v63 + 302) != 0 )
          {
            v66 = (int *)(*(_QWORD *)(v64 + 176) + 8LL);
            while ( *((_QWORD *)v66 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v65;
              v66 += 4;
              if ( v65 == 0 )
                goto LABEL_66;
            }
            v67 = v64 + 16LL * *v66 + 312;
          }
          else
          {
LABEL_66:
            v67 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    v63,
                    M_Photon_Voice_ILogger_TypeInfo,
                    0);
          }
          if ( (*(int (__fastcall **)(__int64 *, _QWORD))v67)(v63, *(_QWORD *)(v67 + 8)) < 5 )
            goto LABEL_88;
          v68 = *(_QWORD *)(a1 + 208);
          if ( v68 != 0 )
          {
            v69 = *(__int64 **)(v68 + 24);
            v70 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
            if ( v70 != 0 )
            {
              v71 = v70;
              if ( *(_DWORD *)(v70 + 24) == 0 )
                goto LABEL_93;
              *(_QWORD *)(v70 + 32) = *(_QWORD *)(a1 + 192);
              v70 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v70 + 32);
              if ( (*(_DWORD *)(v71 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_93;
              *(_QWORD *)(v71 + 40) = StringLiteral__DEC_fr_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v71 + 40);
              if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              BYTE4(a19) = *(_BYTE *)(a2 + 50);
              v70 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a19 + 4, 0);
              if ( *(_DWORD *)(v71 + 24) <= 2u )
                goto LABEL_93;
              *(_QWORD *)(v71 + 48) = v70;
              v70 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v71 + 48, v70);
              if ( (*(_DWORD *)(v71 + 24) & 0xFFFFFFFC) == 0 )
                goto LABEL_93;
              *(_QWORD *)(v71 + 56) = StringLiteral__Partial_assembled_from_parts__size__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v71 + 56);
              v70 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 316, 0);
              if ( *(_DWORD *)(v71 + 24) <= 4u )
                goto LABEL_93;
              *(_QWORD *)(v71 + 64) = v70;
              v70 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v71 + 64, v70);
              if ( *(_DWORD *)(v71 + 24) <= 5u )
                goto LABEL_93;
              *(_QWORD *)(v71 + 72) = StringLiteral___flags__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v71 + 72);
              a12 = *(_BYTE *)(a2 + 49);
              a10 = M_Photon_Voice_FrameFlags_TypeInfo;
              a11 = -1;
              v70 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              if ( *(_DWORD *)(v71 + 24) <= 6u )
                goto LABEL_93;
              *(_QWORD *)(v71 + 80) = v70;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v71 + 80);
              v72 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v71, 0);
              if ( v69 != nullptr )
              {
                v73 = *v69;
                v74 = v72;
                v75 = *(unsigned __int16 *)(*v69 + 302);
                if ( *(_WORD *)(*v69 + 302) != 0 )
                {
                  v76 = (_DWORD *)(*(_QWORD *)(v73 + 176) + 8LL);
                  while ( *((_QWORD *)v76 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v75;
                    v76 += 4;
                    if ( v75 == 0 )
                      goto LABEL_85;
                  }
                  v77 = v73 + 16LL * (*v76 + 1) + 312;
                }
                else
                {
LABEL_85:
                  v77 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v69,
                          M_Photon_Voice_ILogger_TypeInfo,
                          1);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v77)(v69, 5, v74, *(_QWORD *)(v77 + 8));
LABEL_88:
                v78 = *(_QWORD *)(a1 + 320);
                v79 = *v61;
                if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v80 = *(_WORD *)(a2 + 49);
                v81 = *(_QWORD *)(a1 + 328);
                *(_QWORD *)&a13 = v78;
                ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a13, v78);
                DWORD2(a13) = 0;
                HIDWORD(a13) = v79;
                *(_WORD *)((char *)&a16 + 1) = v80;
                *(_QWORD *)&a14 = v81;
                ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a14, v81);
                BYTE8(a14) = 0;
                HIDWORD(a14) = 1;
                a15 = 0u;
                LOBYTE(a16) = 0;
                Photon_Voice_RemoteVoice__decoderInput(a1, &a13);
                Photon_Voice_FrameBuffer__Release((__int64)&a13);
                *(_DWORD *)(a1 + 316) = 0;
                *(_QWORD *)(a1 + 328) = 0;
                ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 328, 0);
                *(_QWORD *)(a1 + 320) = 0;
                return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 320, 0);
              }
            }
          }
        }
      }
LABEL_92:
      v70 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_93:
      v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v70);
      return Photon_Voice_RemoteVoice__processFrame(v82, v83, v84);
    }
  }
  else
  {
    v48 = *(_QWORD *)(a1 + 208);
    if ( v48 == 0 )
      goto LABEL_92;
    v49 = *(__int64 **)(v48 + 24);
    v50 = *(_QWORD *)(a1 + 192);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    BYTE4(a19) = *(_BYTE *)(a2 + 50);
    v51 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a19 + 4, 0);
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
            v50,
            StringLiteral__fr_,
            v51,
            StringLiteral__missing_first_part,
            0);
    if ( v49 == nullptr )
      goto LABEL_92;
    v53 = *v49;
    v54 = v52;
    v55 = *(unsigned __int16 *)(*v49 + 302);
    if ( *(_WORD *)(*v49 + 302) != 0 )
    {
      v56 = (_DWORD *)(*(_QWORD *)(v53 + 176) + 8LL);
      while ( *((_QWORD *)v56 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v55;
        v56 += 4;
        if ( v55 == 0 )
          goto LABEL_49;
      }
      v57 = v53 + 16LL * (*v56 + 1) + 312;
    }
    else
    {
LABEL_49:
      v57 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v49, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v57)(v49, 1, v54, *(_QWORD *)(v57 + 8));
  }
  return result;
}


// ===== Photon.Voice.RemoteVoice :: private ushort processFrame(ushort begEvNum, byte maxFrameReadPos)
// RVA 0x56D17DC-0x56D2D5C
__int64 __fastcall Photon_Voice_RemoteVoice__processFrame(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        char a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25)
{
  unsigned int v28; // w28
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x24
  _QWORD *v32; // x22
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x8
  __int64 v40; // x29
  unsigned __int8 *v41; // x21
  unsigned __int8 v42; // w24
  __int64 v43; // x8
  __int64 *v44; // x24
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x8
  __int64 *v56; // x24
  __int64 v57; // x0
  __int64 v58; // x25
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x25
  __int64 v66; // x9
  _DWORD *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x8
  __int64 v73; // x8
  __int64 *v74; // x20
  __int64 v75; // x8
  __int64 v76; // x9
  int *v77; // x10
  __int64 v78; // x0
  __int64 v79; // x21
  char *v80; // x21
  char v81; // t1
  int v82; // w8
  char v83; // w8
  __int64 v84; // x0
  __int64 v85; // x9
  __int64 v86; // x20
  int v87; // w8
  int v88; // w10
  int v89; // w11
  unsigned __int16 v90; // w10
  int v91; // w10
  int v92; // w9
  unsigned int v93; // w24
  __int64 Slot; // x23
  __int64 v95; // x8
  int v96; // w9
  char v97; // w25
  unsigned int v98; // w22
  unsigned __int16 v99; // w28
  __int64 v100; // x8
  __int64 v101; // x8
  __int64 v102; // x21
  unsigned int v103; // w20
  __int64 v104; // x27
  _QWORD *v105; // x23
  __int64 v106; // x21
  _BYTE *v107; // x21
  int v108; // t1
  __int64 v109; // x8
  __int64 *v110; // x24
  __int64 v111; // x8
  __int64 v112; // x9
  int *v113; // x10
  __int64 v114; // x0
  __int64 v115; // x0
  __int64 v116; // x21
  unsigned int *v117; // x21
  unsigned int v118; // w24
  int v119; // t1
  __int64 v120; // x8
  __int64 *v121; // x24
  __int64 v122; // x0
  __int64 v123; // x25
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x0
  char v129; // w8
  __int64 v130; // x0
  _QWORD *v131; // x8
  __int64 v132; // x0
  __int64 v133; // x8
  __int64 v134; // x23
  __int64 v135; // x9
  _DWORD *v136; // x10
  __int64 v137; // x0
  __int64 v138; // x8
  char v139; // w23
  __int64 v140; // x21
  char v141; // w20
  __int64 v142; // x8
  __int64 *v143; // x20
  __int64 v144; // x8
  __int64 v145; // x9
  int *v146; // x10
  __int64 v147; // x0
  __int64 v148; // x8
  __int64 *v149; // x20
  __int64 v150; // x0
  __int64 v151; // x21
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  __int64 v157; // x8
  __int64 v158; // x21
  __int64 v159; // x9
  _DWORD *v160; // x10
  __int64 v161; // x0
  __int64 v162; // x8
  __int64 v163; // x8
  __int64 v164; // x8
  __int64 v165; // x8
  __int64 v166; // x20
  __int64 v167; // x0
  __int64 v168; // x21
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x8
  __int64 v174; // x2
  __int64 v175; // x3
  __int64 v176; // x4
  __int64 v177; // x5
  __int64 v178; // x6
  __int64 v179; // x7
  __int64 v180; // x8
  __int64 v181; // x20
  __int64 v182; // x0
  __int64 v183; // x21
  __int64 v184; // x0
  __int64 v185; // x0
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x0
  __int64 v189; // x0
  __int64 v190; // x0
  __int64 v191; // x0
  __int64 v192; // x0
  __int64 v193; // x1
  __int64 v194; // x2
  char *v195; // [xsp+8h] [xbp+8h]
  unsigned int v196; // [xsp+14h] [xbp+14h]
  __int64 v197; // [xsp+18h] [xbp+18h]
  __int64 v198; // [xsp+18h] [xbp+18h]

  WORD2(a25) = a2;
  if ( (unk_6E3FCAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__1st_event_corrupted__0_fragments_count);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__DEC_ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__wr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fragmented_segment_zeroed_due_to_invalid_fragment_ev_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__NULL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___flags_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__lost_event);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__c_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___flags__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fragmented_assembled_from_events_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__missing_frame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__rd_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___size__);
    unk_6E3FCAC = 1;
  }
  LOBYTE(a25) = 0;
  WORD2(a24) = 0;
  v28 = (unsigned __int16)a2;
  a23 = 0;
  HIDWORD(a22) = 0;
  a20 = 0;
  a18 = 0u;
  a19 = 0u;
  a17 = 0u;
  WORD2(a16) = 0;
  LOWORD(a16) = 0;
  do
  {
    v29 = *(_QWORD *)(a1 + 224);
    if ( v29 == 0 )
      goto LABEL_229;
    if ( (unsigned int)(unsigned __int16)a2 >= *(_DWORD *)(v29 + 24) )
      goto LABEL_228;
  }
  while ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                          v29 + 4LL * (unsigned __int16)a2 + 32,
                          1,
                          0) == 1 );
  v30 = *(_QWORD *)(a1 + 216);
  if ( v30 == 0 )
    goto LABEL_229;
  if ( (unsigned int)(unsigned __int16)a2 >= *(_DWORD *)(v30 + 24) )
    goto LABEL_228;
  v31 = v30 + 32;
  v32 = (_QWORD *)(v30 + 32 + 56LL * (unsigned __int16)a2);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( *v32 == 0 && *(unsigned __int8 *)(a1 + 304) <= 0x7Eu )
    Photon_Voice_RemoteVoice__processLostEvent(a1, a2, v32);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Voice_FrameBuffer__get_IsConfig((__int64)v32) & 1) != 0 )
  {
    v39 = *(_QWORD *)(a1 + 224);
    if ( v39 != 0 )
    {
      if ( (unsigned int)(unsigned __int16)a2 >= *(_DWORD *)(v39 + 24) )
        goto LABEL_228;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
        v39 + 4LL * (unsigned __int16)a2 + 32,
        0,
        0);
      ++*(_BYTE *)(a1 + 233);
      return 1;
    }
    goto LABEL_229;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( *v32 == 0 )
  {
    v73 = *(_QWORD *)(a1 + 208);
    if ( v73 != 0 )
    {
      v74 = *(__int64 **)(v73 + 24);
      if ( v74 != nullptr )
      {
        v75 = *v74;
        v76 = *(unsigned __int16 *)(*v74 + 302);
        if ( *(_WORD *)(*v74 + 302) != 0 )
        {
          v77 = (int *)(*(_QWORD *)(v75 + 176) + 8LL);
          while ( *((_QWORD *)v77 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v76;
            v77 += 4;
            if ( v76 == 0 )
              goto LABEL_71;
          }
          v78 = v75 + 16LL * *v77 + 312;
        }
        else
        {
LABEL_71:
          v78 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v74,
                  M_Photon_Voice_ILogger_TypeInfo,
                  0);
        }
        if ( (*(int (__fastcall **)(__int64 *, _QWORD))v78)(v74, *(_QWORD *)(v78 + 8)) >= 5 )
        {
          v148 = *(_QWORD *)(a1 + 208);
          if ( v148 == 0 )
            goto LABEL_229;
          v149 = *(__int64 **)(v148 + 24);
          v150 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
          if ( v150 == 0 )
            goto LABEL_229;
          v151 = v150;
          if ( *(_DWORD *)(v150 + 24) == 0 )
            goto LABEL_228;
          *(_QWORD *)(v150 + 32) = *(_QWORD *)(a1 + 192);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v150 + 32);
          if ( (*(_DWORD *)(v151 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_228;
          *(_QWORD *)(v151 + 40) = StringLiteral__ev_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v151 + 40);
          v152 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
          if ( *(_DWORD *)(v151 + 24) <= 2u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 48) = v152;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v151 + 48, v152);
          if ( (*(_DWORD *)(v151 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_228;
          *(_QWORD *)(v151 + 56) = StringLiteral__fr_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v151 + 56);
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          LOBYTE(a25) = *(_BYTE *)(v31 + 56LL * v28 + 50);
          v153 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
          if ( *(_DWORD *)(v151 + 24) <= 4u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 64) = v153;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v151 + 64, v153);
          if ( *(_DWORD *)(v151 + 24) <= 5u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 72) = StringLiteral__wr_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v151 + 72);
          v154 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 232, 0);
          if ( *(_DWORD *)(v151 + 24) <= 6u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 80) = v154;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v151 + 80, v154);
          if ( (*(_DWORD *)(v151 + 24) & 0xFFFFFFF8) == 0 )
            goto LABEL_228;
          *(_QWORD *)(v151 + 88) = StringLiteral__rd_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v151 + 88);
          v155 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 233, 0);
          if ( *(_DWORD *)(v151 + 24) <= 8u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 96) = v155;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v151 + 96, v155);
          if ( *(_DWORD *)(v151 + 24) <= 9u )
            goto LABEL_228;
          *(_QWORD *)(v151 + 104) = StringLiteral__lost_event;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v151 + 104);
          v156 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v151, 0);
          if ( v149 == nullptr )
            goto LABEL_229;
          v157 = *v149;
          v158 = v156;
          v159 = *(unsigned __int16 *)(*v149 + 302);
          if ( *(_WORD *)(*v149 + 302) != 0 )
          {
            v160 = (_DWORD *)(*(_QWORD *)(v157 + 176) + 8LL);
            while ( *((_QWORD *)v160 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v159;
              v160 += 4;
              if ( v159 == 0 )
                goto LABEL_197;
            }
            v161 = v157 + 16LL * (*v160 + 1) + 312;
          }
          else
          {
LABEL_197:
            v161 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v149,
                     M_Photon_Voice_ILogger_TypeInfo,
                     1);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v161)(v149, 5, v158, *(_QWORD *)(v161 + 8));
        }
        v163 = *(_QWORD *)(a1 + 224);
        if ( v163 != 0 )
        {
          if ( (unsigned int)WORD2(a25) >= *(_DWORD *)(v163 + 24) )
            goto LABEL_228;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
            v163 + 4LL * WORD2(a25) + 32,
            0,
            0);
          v164 = *(_QWORD *)(a1 + 208);
          if ( v164 != 0 )
          {
            ++*(_DWORD *)(v164 + 36);
            return 1;
          }
        }
      }
    }
    goto LABEL_229;
  }
  v40 = v31 + 56LL * (unsigned __int16)a2;
  v197 = v31;
  v41 = (unsigned __int8 *)(a1 + 233);
  v42 = *(_BYTE *)(a1 + 233);
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( *(unsigned __int8 *)(v40 + 50) == v42 )
      break;
    v43 = *(_QWORD *)(a1 + 208);
    if ( v43 == 0 )
      goto LABEL_229;
    v44 = *(__int64 **)(v43 + 24);
    if ( v44 == nullptr )
      goto LABEL_229;
    v45 = *v44;
    v46 = *(unsigned __int16 *)(*v44 + 302);
    if ( *(_WORD *)(*v44 + 302) != 0 )
    {
      v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
      while ( *((_QWORD *)v47 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v46;
        v47 += 4;
        if ( v46 == 0 )
          goto LABEL_33;
      }
      v48 = v45 + 16LL * *v47 + 312;
    }
    else
    {
LABEL_33:
      v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v44, M_Photon_Voice_ILogger_TypeInfo, 0);
    }
    if ( (*(int (__fastcall **)(__int64 *, _QWORD))v48)(v44, *(_QWORD *)(v48 + 8)) >= 5 )
    {
      v55 = *(_QWORD *)(a1 + 208);
      if ( v55 == 0 )
        goto LABEL_229;
      v56 = *(__int64 **)(v55 + 24);
      v57 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
      if ( v57 == 0 )
        goto LABEL_229;
      v58 = v57;
      if ( *(_DWORD *)(v57 + 24) == 0 )
        goto LABEL_228;
      *(_QWORD *)(v57 + 32) = *(_QWORD *)(a1 + 192);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v57 + 32);
      if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_228;
      *(_QWORD *)(v58 + 40) = StringLiteral__ev_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 40);
      v59 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
      if ( *(_DWORD *)(v58 + 24) <= 2u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 48) = v59;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 48, v59);
      if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_228;
      *(_QWORD *)(v58 + 56) = StringLiteral__fr_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 56);
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LOBYTE(a25) = *(_BYTE *)(v40 + 50);
      v60 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
      if ( *(_DWORD *)(v58 + 24) <= 4u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 64) = v60;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 64, v60);
      if ( *(_DWORD *)(v58 + 24) <= 5u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 72) = StringLiteral__wr_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 72);
      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 232, 0);
      if ( *(_DWORD *)(v58 + 24) <= 6u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 80) = v61;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 80, v61);
      if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFF8) == 0 )
        goto LABEL_228;
      *(_QWORD *)(v58 + 88) = StringLiteral__rd_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 88);
      v62 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 233, 0);
      if ( *(_DWORD *)(v58 + 24) <= 8u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 96) = v62;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 96, v62);
      if ( *(_DWORD *)(v58 + 24) <= 9u )
        goto LABEL_228;
      *(_QWORD *)(v58 + 104) = StringLiteral__missing_frame;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 104);
      v63 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v58, 0);
      if ( v56 == nullptr )
        goto LABEL_229;
      v64 = *v56;
      v65 = v63;
      v66 = *(unsigned __int16 *)(*v56 + 302);
      if ( *(_WORD *)(*v56 + 302) != 0 )
      {
        v67 = (_DWORD *)(*(_QWORD *)(v64 + 176) + 8LL);
        while ( *((_QWORD *)v67 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v66;
          v67 += 4;
          if ( v66 == 0 )
            goto LABEL_55;
        }
        v68 = v64 + 16LL * (*v67 + 1) + 312;
      }
      else
      {
LABEL_55:
        v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v56, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v68)(v56, 5, v65, *(_QWORD *)(v68 + 8));
    }
    v69 = M_Photon_Voice_RemoteVoice_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v69 = M_Photon_Voice_RemoteVoice_TypeInfo;
    }
    Photon_Voice_RemoteVoice__decoderInputPartial(a1, *(_QWORD *)(v69 + 184), v49, v50, v51, v52, v53, v54);
    v70 = *(_QWORD *)(a1 + 208);
    if ( v70 == 0 )
      goto LABEL_229;
    ++*(_DWORD *)(v70 + 40);
    v42 = *v41 + 1;
    *v41 = v42;
    if ( (unsigned __int8)(a3 - v42) >= 0x7Fu )
    {
      v71 = *(_QWORD *)(a1 + 224);
      if ( v71 == 0 )
        goto LABEL_229;
      if ( (unsigned int)WORD2(a25) < *(_DWORD *)(v71 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
          v71 + 4LL * WORD2(a25) + 32,
          0,
          0);
        return 0;
      }
      goto LABEL_228;
    }
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v79 = v197 + 56LL * v28;
  v81 = *(_BYTE *)(v79 + 49);
  v80 = (char *)(v79 + 49);
  v82 = v81 & 0x30;
  if ( (v81 & 0x30) == 0 )
  {
    ++*(_BYTE *)(a1 + 233);
    Photon_Voice_RemoteVoice__decoderInputPartial(a1, (__int64)v32, v33, v34, v35, v36, v37, v38);
    goto LABEL_213;
  }
  if ( v82 != 32 )
  {
    v162 = *(_QWORD *)(a1 + 208);
    if ( v162 == 0 )
      goto LABEL_229;
    ++*(_DWORD *)(v162 + 36);
    goto LABEL_213;
  }
  v83 = *(_BYTE *)(a1 + 233);
  v84 = M_Photon_Voice_FrameBuffer_TypeInfo;
  *(_BYTE *)(a1 + 312) = 1;
  *(_BYTE *)(a1 + 233) = v83 + 1;
  if ( *(_DWORD *)(v84 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v85 = *v32;
  if ( *v32 == 0 )
    goto LABEL_229;
  v86 = v197 + 56LL * v28;
  v87 = *(_DWORD *)(v86 + 12);
  v88 = v87 + *(_DWORD *)(v86 + 8) - 1;
  if ( (unsigned int)v88 >= *(_DWORD *)(v85 + 24) )
    goto LABEL_228;
  v89 = *(_DWORD *)(a1 + 16);
  v90 = *(unsigned __int8 *)(v85 + v88 + 32);
  WORD2(a24) = v90;
  if ( v89 >= 257 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v85 = *v32;
      if ( *v32 == 0 )
        goto LABEL_229;
    }
    v87 = *(_DWORD *)(v86 + 12);
    v91 = v87 + *(_DWORD *)(v86 + 8) - 2;
    if ( (unsigned int)v91 >= *(_DWORD *)(v85 + 24) )
      goto LABEL_228;
    v90 = *(unsigned __int8 *)(v85 + v91 + 32) | (unsigned __int16)(WORD2(a24) << 8);
    WORD2(a24) = v90;
  }
  if ( v90 == 0 )
  {
    v165 = *(_QWORD *)(a1 + 208);
    if ( v165 == 0 )
      goto LABEL_229;
    v166 = *(_QWORD *)(v165 + 24);
    v167 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
    if ( v167 == 0 )
      goto LABEL_229;
    v168 = v167;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v167, 0, *(_QWORD *)(a1 + 192));
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v168, 1, StringLiteral__ev_);
    v169 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v168, 2, v169);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v168, 3, StringLiteral__fr_);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LOBYTE(a25) = *(_BYTE *)(v40 + 50);
    v170 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v168, 4, v170);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v168, 5, StringLiteral__c_);
    v171 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a24 + 4, 0);
    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v168, 6, v171);
    ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
      v168,
      7,
      StringLiteral__1st_event_corrupted__0_fragments_count);
    v172 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v168, 0);
    if ( v166 == 0 )
      goto LABEL_229;
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))unk_299E980)(
      1,
      M_Photon_Voice_ILogger_TypeInfo,
      v166,
      2,
      v172);
LABEL_213:
    v173 = *(_QWORD *)(a1 + 224);
    if ( v173 == 0 )
      goto LABEL_229;
    if ( (unsigned int)WORD2(a25) < *(_DWORD *)(v173 + 24) )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
        v173 + 4LL * WORD2(a25) + 32,
        0,
        0);
      return 1;
    }
LABEL_228:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_229;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v87 = *(_DWORD *)(v86 + 12);
    v90 = WORD2(a24);
  }
  if ( *(int *)(a1 + 16) >= 257 )
    v92 = -2;
  else
    v92 = -1;
  v93 = v92 + v87;
  Slot = Photon_Voice_RemoteVoice__fragmentedPoolGetSlot(
           a1,
           *(_QWORD *)(a1 + 272),
           (v92 + v87) * (unsigned int)v90,
           &a23);
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_FrameBuffer_TypeInfo);
  ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
    *v32,
    *(unsigned int *)(v86 + 8),
    Slot,
    0,
    v93,
    0);
  v95 = *(_QWORD *)(a1 + 224);
  if ( v95 != 0 )
  {
    v198 = Slot;
    v195 = v80;
    if ( (unsigned int)WORD2(a25) >= *(_DWORD *)(v95 + 24) )
      goto LABEL_228;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
      v95 + 4LL * WORD2(a25) + 32,
      0,
      0);
    v96 = *(_DWORD *)(a1 + 16);
    v97 = 0;
    v98 = v93;
    HIDWORD(a22) = v93;
    WORD2(a16) = (WORD2(a25) + 1) % v96;
    if ( WORD2(a24) != 1 )
    {
      v99 = 1;
      v196 = v93;
LABEL_97:
      v100 = *(_QWORD *)(a1 + 208);
      if ( v100 != 0 )
      {
        ++*(_DWORD *)(v100 + 68);
        while ( 1 )
        {
          v101 = *(_QWORD *)(a1 + 224);
          if ( v101 == 0 )
            break;
          if ( (unsigned int)WORD2(a16) >= *(_DWORD *)(v101 + 24) )
            goto LABEL_228;
          if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                               v101 + 4LL * WORD2(a16) + 32,
                               1,
                               0) != 1 )
          {
            v102 = *(_QWORD *)(a1 + 216);
            if ( v102 == 0 )
              goto LABEL_229;
            v103 = WORD2(a16);
            if ( (unsigned int)WORD2(a16) >= *(_DWORD *)(v102 + 24) )
              goto LABEL_228;
            if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v104 = v102 + 32;
            v105 = (_QWORD *)(v102 + 32 + 56LL * v103);
            if ( *v105 == 0 && *(unsigned __int8 *)(a1 + 304) <= 0x7Eu )
              Photon_Voice_RemoteVoice__processLostEvent(a1, WORD2(a16), v102 + 32 + 56LL * v103);
            if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v106 = v104 + 56LL * v103;
            v108 = *(unsigned __int8 *)(v106 + 50);
            v107 = (_BYTE *)(v106 + 50);
            if ( v108 != *(unsigned __int8 *)(v40 + 50) )
              goto LABEL_115;
            if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (*(_BYTE *)(v104 + 56LL * v103 + 49) & 0x10) != 0 )
            {
              v115 = M_Photon_Voice_FrameBuffer_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v115 = M_Photon_Voice_FrameBuffer_TypeInfo;
              }
              v116 = v104 + 56LL * v103;
              v119 = *(_DWORD *)(v116 + 12);
              v117 = (unsigned int *)(v116 + 12);
              v118 = v119;
              if ( v119 >= (int)v196 )
              {
                v118 = v196;
              }
              else if ( *(_DWORD *)(v115 + 228) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v118 = *v117;
                v115 = M_Photon_Voice_FrameBuffer_TypeInfo;
              }
              if ( *(_DWORD *)(v115 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_2)(
                *v105,
                *(unsigned int *)(v104 + 56LL * v103 + 8),
                v198,
                v98,
                v118,
                0);
              v98 += v118;
              HIDWORD(a22) = v98;
            }
            else
            {
LABEL_115:
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(v198, v98, v196, 0);
              v109 = *(_QWORD *)(a1 + 208);
              v98 += v196;
              HIDWORD(a22) = v98;
              if ( v109 == 0 )
                goto LABEL_229;
              v110 = *(__int64 **)(v109 + 24);
              if ( v110 == nullptr )
                goto LABEL_229;
              v111 = *v110;
              v112 = *(unsigned __int16 *)(*v110 + 302);
              if ( *(_WORD *)(*v110 + 302) != 0 )
              {
                v113 = (int *)(*(_QWORD *)(v111 + 176) + 8LL);
                while ( *((_QWORD *)v113 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v112;
                  v113 += 4;
                  if ( v112 == 0 )
                    goto LABEL_121;
                }
                v114 = v111 + 16LL * *v113 + 312;
              }
              else
              {
LABEL_121:
                v114 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                         v110,
                         M_Photon_Voice_ILogger_TypeInfo,
                         0);
              }
              if ( (*(int (__fastcall **)(__int64 *, _QWORD))v114)(v110, *(_QWORD *)(v114 + 8)) >= 5 )
              {
                v120 = *(_QWORD *)(a1 + 208);
                if ( v120 == 0 )
                  goto LABEL_229;
                v121 = *(__int64 **)(v120 + 24);
                v122 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 14);
                if ( v122 == 0 )
                  goto LABEL_229;
                v123 = v122;
                if ( *(_DWORD *)(v122 + 24) == 0 )
                  goto LABEL_228;
                *(_QWORD *)(v122 + 32) = *(_QWORD *)(a1 + 192);
                ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 32);
                if ( (*(_DWORD *)(v123 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 40) = StringLiteral__ev_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 40);
                v124 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
                if ( *(_DWORD *)(v123 + 24) <= 2u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 48) = v124;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 48, v124);
                if ( (*(_DWORD *)(v123 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 56) = StringLiteral__fr_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 56);
                if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                LOBYTE(a25) = *(_BYTE *)(v40 + 50);
                v125 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
                if ( *(_DWORD *)(v123 + 24) <= 4u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 64) = v125;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 64, v125);
                if ( *(_DWORD *)(v123 + 24) <= 5u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 72) = StringLiteral__c_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 72);
                v126 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a24 + 4, 0);
                if ( *(_DWORD *)(v123 + 24) <= 6u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 80) = v126;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 80, v126);
                if ( (*(_DWORD *)(v123 + 24) & 0xFFFFFFF8) == 0 )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 88) = StringLiteral__Fragmented_segment_zeroed_due_to_invalid_fragment_ev_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 88);
                v127 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a16 + 4, 0);
                if ( *(_DWORD *)(v123 + 24) <= 8u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 96) = v127;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 96, v127);
                if ( *(_DWORD *)(v123 + 24) <= 9u )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 104) = StringLiteral__fr_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 104);
                LOBYTE(a25) = *v107;
                v128 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
                if ( *(_DWORD *)(v123 + 24) <= 0xAu )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 112) = v128;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 112, v128);
                if ( *(_DWORD *)(v123 + 24) <= 0xBu )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 120) = StringLiteral___flags_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 120);
                v129 = *(_BYTE *)(v104 + 56LL * v103 + 49);
                a13 = M_Photon_Voice_FrameFlags_TypeInfo;
                a14 = -1;
                a15 = v129;
                v130 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
                if ( *(_DWORD *)(v123 + 24) <= 0xCu )
                  goto LABEL_228;
                *(_QWORD *)(v123 + 128) = v130;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v123 + 128, v130);
                if ( *(_DWORD *)(v123 + 24) <= 0xDu )
                  goto LABEL_228;
                v131 = &StringLiteral__NULL;
                if ( *v105 != 0 )
                  v131 = &StringLiteral_;
                *(_QWORD *)(v123 + 136) = *v131;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v123 + 136);
                v132 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v123, 0);
                if ( v121 == nullptr )
                  goto LABEL_229;
                v133 = *v121;
                v134 = v132;
                v135 = *(unsigned __int16 *)(*v121 + 302);
                if ( *(_WORD *)(*v121 + 302) != 0 )
                {
                  v136 = (_DWORD *)(*(_QWORD *)(v133 + 176) + 8LL);
                  while ( *((_QWORD *)v136 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v135;
                    v136 += 4;
                    if ( v135 == 0 )
                      goto LABEL_154;
                  }
                  v137 = v133 + 16LL * (*v136 + 1) + 312;
                }
                else
                {
LABEL_154:
                  v137 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                           v121,
                           M_Photon_Voice_ILogger_TypeInfo,
                           1);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v137)(v121, 5, v134, *(_QWORD *)(v137 + 8));
              }
              v97 = 1;
            }
            v138 = *(_QWORD *)(a1 + 224);
            if ( v138 == 0 )
              goto LABEL_229;
            if ( (unsigned int)WORD2(a16) >= *(_DWORD *)(v138 + 24) )
              goto LABEL_228;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
              v138 + 4LL * WORD2(a16) + 32,
              0,
              0);
            ++v99;
            WORD2(a16) = (WORD2(a16) + 1) % *(_DWORD *)(a1 + 16);
            if ( WORD2(a24) != v99 )
              goto LABEL_97;
            goto LABEL_165;
          }
        }
      }
      goto LABEL_229;
    }
LABEL_165:
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v139 = *(_BYTE *)(v40 + 50);
    v140 = a23;
    v141 = *v195;
    *(_QWORD *)&a17 = v198;
    ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a17);
    DWORD2(a17) = 0;
    HIDWORD(a17) = v98;
    BYTE1(a20) = v141;
    BYTE2(a20) = v139;
    *(_QWORD *)&a18 = v140;
    ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a18, v140);
    BYTE8(a18) = 0;
    HIDWORD(a18) = 1;
    v142 = *(_QWORD *)(a1 + 208);
    a19 = 0u;
    LOBYTE(a20) = 0;
    if ( v142 != 0 )
    {
      ++*(_DWORD *)(v142 + 72);
      if ( (v97 & 1) != 0 )
        ++*(_DWORD *)(v142 + 44);
      v143 = *(__int64 **)(v142 + 24);
      if ( v143 != nullptr )
      {
        v144 = *v143;
        v145 = *(unsigned __int16 *)(*v143 + 302);
        if ( *(_WORD *)(*v143 + 302) != 0 )
        {
          v146 = (int *)(*(_QWORD *)(v144 + 176) + 8LL);
          while ( *((_QWORD *)v146 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v145;
            v146 += 4;
            if ( v145 == 0 )
              goto LABEL_175;
          }
          v147 = v144 + 16LL * *v146 + 312;
        }
        else
        {
LABEL_175:
          v147 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                   v143,
                   M_Photon_Voice_ILogger_TypeInfo,
                   0);
        }
        if ( (*(int (__fastcall **)(__int64 *, _QWORD))v147)(v143, *(_QWORD *)(v147 + 8)) >= 5 )
        {
          v180 = *(_QWORD *)(a1 + 208);
          if ( v180 == 0 )
            goto LABEL_229;
          v181 = *(_QWORD *)(v180 + 24);
          v182 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 15);
          if ( v182 == 0 )
            goto LABEL_229;
          v183 = v182;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v182, 0, *(_QWORD *)(a1 + 192));
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 1, StringLiteral__DEC_ev_);
          v184 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 2, v184);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 3, StringLiteral__fr_);
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          LOBYTE(a25) = BYTE2(a20);
          v185 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a25, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 4, v185);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 5, StringLiteral__c_);
          v186 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a24 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 6, v186);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
            v183,
            7,
            StringLiteral__Fragmented_assembled_from_events_);
          v187 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a25 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 8, v187);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 9, StringLiteral___43);
          LOWORD(a16) = (WORD2(a25) + WORD2(a24) - 1) % *(_DWORD *)(a1 + 16);
          v188 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt16__ToString)(&a16, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 10, v188);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 11, StringLiteral___size__);
          v189 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 12, v189);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v183, 13, StringLiteral___flags__);
          a15 = *v195;
          a13 = M_Photon_Voice_FrameFlags_TypeInfo;
          a14 = -1;
          v190 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a13, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v183, 14, v190);
          v191 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v183, 0);
          if ( v181 == 0 )
            goto LABEL_229;
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))unk_299E980)(
            1,
            M_Photon_Voice_ILogger_TypeInfo,
            v181,
            5,
            v191);
        }
        Photon_Voice_RemoteVoice__decoderInputPartial(a1, (__int64)&a17, v174, v175, v176, v177, v178, v179);
        if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Voice_FrameBuffer__Release((__int64)&a17);
        return WORD2(a24);
      }
    }
  }
LABEL_229:
  v192 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_RemoteVoice__processLostEvent(v192, v193, v194);
}


// ===== Photon.Voice.RemoteVoice :: private void processLostEvent(ushort lostEvNum, ref FrameBuffer lostEv)
// RVA 0x56D2D5C-0x56D31F4
__int64 __fastcall Photon_Voice_RemoteVoice__processLostEvent(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12)
{
  _QWORD *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x27
  _QWORD *v21; // x22
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 *v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 *v30; // x21
  __int64 v31; // x23
  char v32; // w8
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x20
  __int64 v38; // x9
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4

  v14 = (_QWORD *)a1;
  WORD2(a12) = a2;
  if ( (unk_6E3FCAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FEC_failed_to_recover_because_of_non_FEC_event_in_FEC_event);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_flags__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_empty);
    unk_6E3FCAA = 1;
  }
  v15 = v14[37];
  LOWORD(a12) = 0;
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(v15 + 24) > (unsigned int)(unsigned __int16)a2 )
    {
      v16 = v15 + 2LL * (unsigned __int16)a2;
      v17 = *(unsigned __int16 *)(v16 + 32);
      LOWORD(a12) = *(_WORD *)(v16 + 32);
      do
      {
        v18 = v14[36];
        if ( v18 == 0 )
          goto LABEL_54;
        if ( (unsigned int)v17 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_55;
        a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
               v18 + 4 * v17 + 32,
               1,
               0);
      }
      while ( (_DWORD)a1 == 1 );
      v19 = v14[35];
      if ( v19 == 0 )
        goto LABEL_54;
      if ( (unsigned int)v17 >= *(_DWORD *)(v19 + 24) )
        goto LABEL_55;
      v20 = v19 + 32;
      v21 = (_QWORD *)(v19 + 32 + 56LL * (unsigned int)v17);
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( Photon_Voice_FrameBuffer__get_IsFEC((__int64)v21) )
      {
        a1 = Photon_Voice_RemoteVoice__recoverLostEvent(v14, a2, a3, (unsigned int)v17, v21);
        if ( (a1 & 1) != 0 )
        {
          v22 = v14[26];
          if ( v22 == 0 )
            goto LABEL_54;
          ++*(_DWORD *)(v22 + 48);
        }
        goto LABEL_51;
      }
      v23 = v14[26];
      if ( v23 == 0 )
        goto LABEL_54;
      v24 = *(__int64 **)(v23 + 24);
      if ( v24 == nullptr )
        goto LABEL_54;
      v25 = *v24;
      v26 = *(unsigned __int16 *)(*v24 + 302);
      if ( *(_WORD *)(*v24 + 302) != 0 )
      {
        v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v26;
          v27 += 4;
          if ( v26 == 0 )
            goto LABEL_23;
        }
        v28 = v25 + 16LL * *v27 + 312;
      }
      else
      {
LABEL_23:
        v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v24, M_Photon_Voice_ILogger_TypeInfo, 0);
      }
      a1 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v28)(v24, *(_QWORD *)(v28 + 8));
      if ( (int)a1 < 4 )
        goto LABEL_51;
      v29 = v14[26];
      if ( v29 == 0 )
        goto LABEL_54;
      v30 = *(__int64 **)(v29 + 24);
      a1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
      if ( a1 == 0 )
        goto LABEL_54;
      v31 = a1;
      if ( *(_DWORD *)(a1 + 24) != 0 )
      {
        *(_QWORD *)(a1 + 32) = v14[24];
        a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
        if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v31 + 40) = StringLiteral__ev_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 40);
          a1 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a12 + 4, 0);
          if ( *(_DWORD *)(v31 + 24) > 2u )
          {
            *(_QWORD *)(v31 + 48) = a1;
            a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 48, a1);
            if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v31 + 56) = StringLiteral__FEC_failed_to_recover_because_of_non_FEC_event_in_FEC_event;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 56);
              a1 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt16__ToString)(&a12, 0);
              if ( *(_DWORD *)(v31 + 24) > 4u )
              {
                *(_QWORD *)(v31 + 64) = a1;
                a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 64, a1);
                if ( *(_DWORD *)(v31 + 24) > 5u )
                {
                  *(_QWORD *)(v31 + 72) = StringLiteral____7;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 72);
                  a1 = M_Photon_Voice_FrameBuffer_TypeInfo;
                  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                    a1 = ((__int64 (*)(void))unk_2D83AB4)();
                  if ( *v21 != 0 )
                  {
                    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v32 = *(_BYTE *)(v20 + 56LL * (unsigned int)v17 + 49);
                    a9 = M_Photon_Voice_FrameFlags_TypeInfo;
                    a10 = -1;
                    a11 = v32;
                    v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
                    a1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                           StringLiteral_flags__,
                           v33,
                           0);
                    v34 = a1;
                  }
                  else
                  {
                    v34 = StringLiteral_empty;
                  }
                  if ( *(_DWORD *)(v31 + 24) > 6u )
                  {
                    *(_QWORD *)(v31 + 80) = v34;
                    a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v31 + 80);
                    if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFF8) != 0 )
                    {
                      *(_QWORD *)(v31 + 88) = StringLiteral___39;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 88);
                      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v31, 0);
                      if ( v30 == nullptr )
                        goto LABEL_54;
                      v36 = *v30;
                      v37 = v35;
                      v38 = *(unsigned __int16 *)(*v30 + 302);
                      if ( *(_WORD *)(*v30 + 302) != 0 )
                      {
                        v39 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
                        while ( *((_QWORD *)v39 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                        {
                          --v38;
                          v39 += 4;
                          if ( v38 == 0 )
                            goto LABEL_48;
                        }
                        v40 = v36 + 16LL * (*v39 + 1) + 312;
                      }
                      else
                      {
LABEL_48:
                        v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                v30,
                                M_Photon_Voice_ILogger_TypeInfo,
                                1);
                      }
                      a1 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v40)(
                             v30,
                             4,
                             v37,
                             *(_QWORD *)(v40 + 8));
LABEL_51:
                      v41 = v14[36];
                      if ( v41 == 0 )
                        goto LABEL_54;
                      if ( (unsigned int)(unsigned __int16)a12 < *(_DWORD *)(v41 + 24) )
                        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                                 v41 + 4LL * (unsigned __int16)a12 + 32,
                                 0,
                                 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_54:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_55:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Voice_RemoteVoice__recoverLostEvent(v43, v44, v45, v46, v47);
}


// ===== Photon.Voice.RemoteVoice :: private bool recoverLostEvent(ushort lostEvNum, ref FrameBuffer lostEv, ushort fecEvNum, ref FrameBuffer fecEv)
// RVA 0x56D31F4-0x56D3F0C
__int64 __fastcall Photon_Voice_RemoteVoice__recoverLostEvent(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  int v30; // w25
  __int64 v31; // x9
  int v32; // w10
  __int64 v33; // x0
  unsigned int v34; // w20
  unsigned int v35; // w26
  __int64 v36; // x9
  unsigned int v37; // w9
  int v38; // w11
  int v39; // w11
  int v40; // w29
  char v41; // w23
  int v42; // w25
  unsigned int v43; // w23
  int v44; // w8
  __int64 v45; // x8
  __int64 v46; // x27
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 *v49; // x20
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x29
  __int64 v56; // x8
  __int64 v57; // x27
  __int64 v58; // x25
  __int64 v59; // x20
  __int64 v60; // x22
  int v61; // w8
  __int64 v62; // x8
  unsigned int v63; // w9
  __int64 v64; // x10
  __int64 v65; // x8
  int v66; // w8
  __int64 v67; // x8
  __int64 *v68; // x20
  __int64 v69; // x8
  __int64 v70; // x9
  int *v71; // x10
  __int64 v72; // x0
  __int128 v73; // q1
  __int128 v74; // q2
  __int64 v75; // x8
  int v76; // w9
  unsigned int v77; // w20
  __int128 v78; // q0
  __int64 v79; // x8
  __int64 v80; // x0
  __int128 *v81; // x8
  __int128 v82; // q0
  __int128 v83; // q2
  __int128 v84; // q1
  __int64 v85; // x8
  __int64 *v86; // x21
  __int64 v87; // x8
  __int64 v88; // x9
  int *v89; // x10
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 *v92; // x20
  __int64 v93; // x0
  __int64 v94; // x22
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x8
  __int64 v100; // x1
  __int64 v101; // x19
  __int64 v102; // x9
  _DWORD *v103; // x10
  __int64 v104; // x8
  __int64 *v105; // x21
  __int64 v106; // x0
  __int64 v107; // x22
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x8
  __int64 v115; // x19
  __int64 v116; // x9
  _DWORD *v117; // x10
  __int64 v118; // x0
  __int64 v120; // x8
  __int64 v121; // x0
  __int64 v122; // x21
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x9
  __int64 v128; // x0
  __int64 v129; // x0
  __int64 v130; // x1
  __int64 v131; // x2
  __int64 v132; // x3
  char v133; // [xsp+10h] [xbp+10h]
  char v134; // [xsp+14h] [xbp+14h]
  char v135; // [xsp+24h] [xbp+24h]
  int v136; // [xsp+24h] [xbp+24h]
  char v137; // [xsp+28h] [xbp+28h]
  int v138; // [xsp+2Ch] [xbp+2Ch]

  WORD2(a22) = a2;
  LOWORD(a22) = a4;
  if ( (unk_6E3FCAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FEC_recovered_from_events_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__because_of_wrong_size_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__because_at_least_2_events_are_lost);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FEC_failed_to_recover_from_FEC_event_of_size_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FEC_failed_to_recover_from_events_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___size__);
    unk_6E3FCAB = 1;
  }
  v27 = *(_QWORD *)(a1 + 208);
  WORD2(a21) = 0;
  HIDWORD(a20) = 0;
  LODWORD(a21) = 0;
  LOBYTE(a20) = 0;
  if ( v27 == 0 )
    goto LABEL_158;
  v28 = M_Photon_Voice_FrameBuffer_TypeInfo;
  HIDWORD(a20) = *(_DWORD *)(v27 + 64);
  *(_DWORD *)(v27 + 64) = HIDWORD(a20) + 1;
  if ( *(_DWORD *)(v28 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = *a5;
  if ( *a5 == 0 )
    goto LABEL_158;
  v30 = *((_DWORD *)a5 + 3) + *((_DWORD *)a5 + 2);
  if ( (unsigned int)(v30 - 1) >= *(_DWORD *)(v29 + 24) )
    goto LABEL_157;
  v31 = v29 + v30 - 1;
  v32 = *(_DWORD *)(a1 + 16);
  v33 = M_Photon_Voice_FrameBuffer_TypeInfo;
  v34 = v30 - 2;
  v35 = *(unsigned __int8 *)(v31 + 32);
  WORD2(a21) = *(unsigned __int8 *)(v31 + 32);
  if ( v32 >= 257 )
  {
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = *a5;
      if ( *a5 == 0 )
        goto LABEL_158;
    }
    if ( v34 >= *(_DWORD *)(v29 + 24) )
      goto LABEL_157;
    v36 = v29 + (int)v34;
    v33 = M_Photon_Voice_FrameBuffer_TypeInfo;
    v34 = v30 - 3;
    v35 = *(unsigned __int8 *)(v36 + 32) | (v35 << 8);
    WORD2(a21) = v35;
  }
  if ( *(_DWORD *)(v33 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v29 = *a5;
    if ( *a5 == 0 )
      goto LABEL_158;
  }
  v37 = *(_DWORD *)(v29 + 24);
  if ( v34 >= v37 )
    goto LABEL_157;
  v38 = *(unsigned __int8 *)(v29 + (int)v34 + 32) << 8;
  LODWORD(a21) = v38;
  if ( v34 - 1 >= v37 )
    goto LABEL_157;
  v39 = v38 | *(unsigned __int8 *)(v29 + (int)(v34 - 1) + 32);
  LODWORD(a21) = v39;
  if ( v34 - 2 >= v37 )
    goto LABEL_157;
  v138 = v39;
  if ( v34 - 3 >= v37 )
    goto LABEL_157;
  v40 = a4;
  v41 = *(_BYTE *)(v29 + (int)(v34 - 3) + 32);
  v137 = *(_BYTE *)(v29 + (int)(v34 - 2) + 32);
  if ( v35 == v40 )
  {
    v42 = v39;
  }
  else
  {
    v135 = *(_BYTE *)(v29 + (int)(v34 - 3) + 32);
    v43 = v35;
    do
    {
      if ( v43 != a2 )
      {
        while ( 1 )
        {
          v45 = *(_QWORD *)(a1 + 224);
          if ( v45 == 0 )
            goto LABEL_158;
          if ( v43 >= *(_DWORD *)(v45 + 24) )
            goto LABEL_157;
          if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Interlocked__Exchange)(
                               v45 + 4LL * v43 + 32,
                               1,
                               0) != 1 )
          {
            v46 = *(_QWORD *)(a1 + 216);
            if ( v46 == 0 )
              goto LABEL_158;
            if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v43 >= *(_DWORD *)(v46 + 24) )
              goto LABEL_157;
            v44 = *(_DWORD *)(a1 + 16);
            if ( *(_QWORD *)(v46 + 56LL * v43 + 32) != 0 )
              goto LABEL_32;
            for ( ; v35 != (unsigned __int16)((int)(v43 + 1) % v44); v35 = (unsigned __int16)((int)(v35 + 1) % v44) )
            {
              if ( v35 != a2 )
              {
                v47 = *(_QWORD *)(a1 + 224);
                if ( v47 == 0 )
                  goto LABEL_158;
                if ( v35 >= *(_DWORD *)(v47 + 24) )
                  goto LABEL_157;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                  v47 + 4LL * v35 + 32,
                  0,
                  0);
                v44 = *(_DWORD *)(a1 + 16);
              }
            }
            v48 = *(_QWORD *)(a1 + 208);
            if ( v48 != 0 )
            {
              v49 = *(__int64 **)(v48 + 24);
              if ( v49 != nullptr )
              {
                v50 = *v49;
                v51 = *(unsigned __int16 *)(*v49 + 302);
                if ( *(_WORD *)(*v49 + 302) != 0 )
                {
                  v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
                  while ( *((_QWORD *)v52 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v51;
                    v52 += 4;
                    if ( v51 == 0 )
                      goto LABEL_47;
                  }
                  v53 = v50 + 16LL * *v52 + 312;
                }
                else
                {
LABEL_47:
                  v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                          v49,
                          M_Photon_Voice_ILogger_TypeInfo,
                          0);
                }
                if ( (*(int (__fastcall **)(__int64 *, _QWORD))v53)(v49, *(_QWORD *)(v53 + 8)) < 4 )
                  return 0;
                v120 = *(_QWORD *)(a1 + 208);
                if ( v120 == 0 )
                  goto LABEL_158;
                v92 = *(__int64 **)(v120 + 24);
                v121 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
                if ( v121 == 0 )
                  goto LABEL_158;
                v122 = v121;
                if ( *(_DWORD *)(v121 + 24) == 0 )
                  goto LABEL_157;
                *(_QWORD *)(v121 + 32) = *(_QWORD *)(a1 + 192);
                ((void (__fastcall *)(__int64))unk_2D838E4)(v121 + 32);
                if ( (*(_DWORD *)(v122 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 40) = StringLiteral__ev_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 40);
                v123 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a22 + 4, 0);
                if ( *(_DWORD *)(v122 + 24) <= 2u )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 48) = v123;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v122 + 48, v123);
                if ( (*(_DWORD *)(v122 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 56) = StringLiteral__FEC_failed_to_recover_from_events_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 56);
                v124 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a21 + 4, 0);
                if ( *(_DWORD *)(v122 + 24) <= 4u )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 64) = v124;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v122 + 64, v124);
                if ( *(_DWORD *)(v122 + 24) <= 5u )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 72) = StringLiteral___43;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 72);
                v125 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt16__ToString)(&a22, 0);
                if ( *(_DWORD *)(v122 + 24) <= 6u )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 80) = v125;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v122 + 80, v125);
                if ( (*(_DWORD *)(v122 + 24) & 0xFFFFFFF8) == 0 )
                  goto LABEL_157;
                *(_QWORD *)(v122 + 88) = StringLiteral__because_at_least_2_events_are_lost;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 88);
                v126 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v122, 0);
                if ( v92 == nullptr )
                  goto LABEL_158;
                v99 = *v92;
                v100 = M_Photon_Voice_ILogger_TypeInfo;
                v101 = v126;
                v127 = *(unsigned __int16 *)(*v92 + 302);
                if ( *(_WORD *)(*v92 + 302) != 0 )
                {
                  v103 = (_DWORD *)(*(_QWORD *)(v99 + 176) + 8LL);
                  while ( *((_QWORD *)v103 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v127;
                    v103 += 4;
                    if ( v127 == 0 )
                      goto LABEL_153;
                  }
                  goto LABEL_154;
                }
                goto LABEL_153;
              }
            }
            goto LABEL_158;
          }
        }
      }
      v44 = *(_DWORD *)(a1 + 16);
LABEL_32:
      v43 = (unsigned __int16)((int)(v43 + 1) % v44);
    }
    while ( v43 != v40 );
    if ( v35 == v40 )
    {
      v42 = v138;
      v41 = v135;
      goto LABEL_70;
    }
    v41 = v135;
    do
    {
      if ( v35 != WORD2(a22) )
      {
        v54 = *(_QWORD *)(a1 + 216);
        if ( v54 == 0 )
          goto LABEL_158;
        if ( v35 >= *(_DWORD *)(v54 + 24) )
          goto LABEL_157;
        v55 = 0;
        v56 = v54 + 56LL * v35;
        v57 = *(unsigned int *)(v56 + 40);
        v58 = *(_QWORD *)(v56 + 32);
        v133 = *(_BYTE *)(v56 + 82);
        v134 = *(_BYTE *)(v56 + 81);
        v59 = *(_DWORD *)(v56 + 44) & (unsigned int)~(*(int *)(v56 + 44) >> 31);
        v60 = v57 << 32;
        v136 = *(_DWORD *)(v56 + 44);
        while ( 1 )
        {
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v61 = *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL);
          if ( v59 == v55 )
            break;
          if ( v61 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v62 = *a5;
          if ( *a5 == 0 )
            goto LABEL_158;
          v63 = v55 + *((_DWORD *)a5 + 2);
          if ( v63 >= *(_DWORD *)(v62 + 24) )
            goto LABEL_157;
          if ( v58 == 0 )
            goto LABEL_158;
          if ( v57 + v55 >= (unsigned __int64)*(unsigned int *)(v58 + 24) )
            goto LABEL_157;
          v64 = v58 + (v60 >> 32);
          ++v55;
          v60 += 0x100000000LL;
          *(_BYTE *)(v62 + 32 + (int)v63) ^= *(_BYTE *)(v64 + 32);
        }
        if ( v61 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v65 = *(_QWORD *)(a1 + 224);
        LODWORD(a21) = v138 - v136;
        if ( v65 == 0 )
          goto LABEL_158;
        v138 -= v136;
        if ( v35 >= *(_DWORD *)(v65 + 24) )
          goto LABEL_157;
        v137 ^= v134;
        v41 ^= v133;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
          v65 + 4LL * v35 + 32,
          0,
          0);
        v40 = (unsigned __int16)a22;
      }
      v66 = (int)(v35 + 1) % *(_DWORD *)(a1 + 16);
      v35 = (unsigned __int16)v66;
    }
    while ( v40 != (unsigned __int16)v66 );
    v42 = v138;
    if ( v138 < 0 )
      goto LABEL_73;
  }
LABEL_70:
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v42 <= *((_DWORD *)a5 + 3) )
  {
    v73 = *((_OWORD *)a5 + 1);
    v74 = *((_OWORD *)a5 + 2);
    v75 = a5[6];
    v76 = *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL);
    a16 = *(_OWORD *)a5;
    a17 = v73;
    a18 = v74;
    a19 = v75;
    if ( v76 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v77 = *((_DWORD *)a5 + 2);
    a12 = a16;
    a13 = a17;
    a14 = a18;
    a15 = a19;
    ((void (__fastcall *)(__int128 *, _QWORD))unk_2D838E4)(&a12, 0);
    v78 = a14;
    *((_QWORD *)&a12 + 1) = __PAIR64__(v42, v77);
    BYTE1(a15) = v137;
    BYTE2(a15) = v41;
    *(_OWORD *)(a3 + 16) = a13;
    *(_OWORD *)(a3 + 32) = v78;
    v79 = a15;
    *(_OWORD *)a3 = a12;
    *(_QWORD *)(a3 + 48) = v79;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a3, 0);
    v80 = M_Photon_Voice_RemoteVoice_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_RemoteVoice_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v80 = M_Photon_Voice_RemoteVoice_TypeInfo;
    }
    v81 = *(__int128 **)(v80 + 184);
    v83 = v81[1];
    v82 = v81[2];
    v84 = *v81;
    a5[6] = *((_QWORD *)v81 + 6);
    *((_OWORD *)a5 + 1) = v83;
    *((_OWORD *)a5 + 2) = v82;
    *(_OWORD *)a5 = v84;
    ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a5, 0);
    v85 = *(_QWORD *)(a1 + 208);
    if ( v85 == 0 )
      goto LABEL_158;
    v86 = *(__int64 **)(v85 + 24);
    if ( v86 == nullptr )
      goto LABEL_158;
    v87 = *v86;
    v88 = *(unsigned __int16 *)(*v86 + 302);
    if ( *(_WORD *)(*v86 + 302) != 0 )
    {
      v89 = (int *)(*(_QWORD *)(v87 + 176) + 8LL);
      while ( *((_QWORD *)v89 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v88;
        v89 += 4;
        if ( v88 == 0 )
          goto LABEL_90;
      }
      v90 = v87 + 16LL * *v89 + 312;
    }
    else
    {
LABEL_90:
      v90 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v86, M_Photon_Voice_ILogger_TypeInfo, 0);
    }
    if ( (*(int (__fastcall **)(__int64 *, _QWORD))v90)(v86, *(_QWORD *)(v90 + 8)) >= 5 )
    {
      v104 = *(_QWORD *)(a1 + 208);
      if ( v104 == 0 )
        goto LABEL_158;
      v105 = *(__int64 **)(v104 + 24);
      v106 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 11);
      if ( v106 == 0 )
        goto LABEL_158;
      v107 = v106;
      if ( *(_DWORD *)(v106 + 24) == 0 )
        goto LABEL_157;
      *(_QWORD *)(v106 + 32) = *(_QWORD *)(a1 + 192);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v106 + 32);
      if ( (*(_DWORD *)(v107 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_157;
      *(_QWORD *)(v107 + 40) = StringLiteral__ev_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 40);
      v108 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a22 + 4, 0);
      if ( *(_DWORD *)(v107 + 24) <= 2u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 48) = v108;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v107 + 48, v108);
      if ( (*(_DWORD *)(v107 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_157;
      *(_QWORD *)(v107 + 56) = StringLiteral__fr_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 56);
      if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LOBYTE(a20) = *(_BYTE *)(a3 + 50);
      v109 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a20, 0);
      if ( *(_DWORD *)(v107 + 24) <= 4u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 64) = v109;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v107 + 64, v109);
      if ( *(_DWORD *)(v107 + 24) <= 5u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 72) = StringLiteral__FEC_recovered_from_events_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 72);
      v110 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a21 + 4, 0);
      if ( *(_DWORD *)(v107 + 24) <= 6u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 80) = v110;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v107 + 80, v110);
      if ( (*(_DWORD *)(v107 + 24) & 0xFFFFFFF8) == 0 )
        goto LABEL_157;
      *(_QWORD *)(v107 + 88) = StringLiteral___43;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 88);
      v111 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt16__ToString)(&a22, 0);
      if ( *(_DWORD *)(v107 + 24) <= 8u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 96) = v111;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v107 + 96, v111);
      if ( *(_DWORD *)(v107 + 24) <= 9u )
        goto LABEL_157;
      *(_QWORD *)(v107 + 104) = StringLiteral___size__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 104);
      HIDWORD(a20) = v42;
      v112 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a20 + 4, 0);
      if ( *(_DWORD *)(v107 + 24) <= 0xAu )
        goto LABEL_157;
      *(_QWORD *)(v107 + 112) = v112;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v107 + 112);
      v113 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v107, 0);
      if ( v105 == nullptr )
        goto LABEL_158;
      v114 = *v105;
      v115 = v113;
      v116 = *(unsigned __int16 *)(*v105 + 302);
      if ( *(_WORD *)(*v105 + 302) != 0 )
      {
        v117 = (_DWORD *)(*(_QWORD *)(v114 + 176) + 8LL);
        while ( *((_QWORD *)v117 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v116;
          v117 += 4;
          if ( v116 == 0 )
            goto LABEL_132;
        }
        v118 = v114 + 16LL * (*v117 + 1) + 312;
      }
      else
      {
LABEL_132:
        v118 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                 v105,
                 M_Photon_Voice_ILogger_TypeInfo,
                 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v118)(v105, 5, v115, *(_QWORD *)(v118 + 8));
    }
    return 1;
  }
LABEL_73:
  v67 = *(_QWORD *)(a1 + 208);
  if ( v67 != 0 )
  {
    v68 = *(__int64 **)(v67 + 24);
    if ( v68 != nullptr )
    {
      v69 = *v68;
      v70 = *(unsigned __int16 *)(*v68 + 302);
      if ( *(_WORD *)(*v68 + 302) != 0 )
      {
        v71 = (int *)(*(_QWORD *)(v69 + 176) + 8LL);
        while ( *((_QWORD *)v71 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v70;
          v71 += 4;
          if ( v70 == 0 )
            goto LABEL_79;
        }
        v72 = v69 + 16LL * *v71 + 312;
      }
      else
      {
LABEL_79:
        v72 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v68, M_Photon_Voice_ILogger_TypeInfo, 0);
      }
      if ( (*(int (__fastcall **)(__int64 *, _QWORD))v72)(v68, *(_QWORD *)(v72 + 8)) < 4 )
        return 0;
      v91 = *(_QWORD *)(a1 + 208);
      if ( v91 != 0 )
      {
        v92 = *(__int64 **)(v91 + 24);
        v93 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
        if ( v93 != 0 )
        {
          v94 = v93;
          if ( *(_DWORD *)(v93 + 24) != 0 )
          {
            *(_QWORD *)(v93 + 32) = *(_QWORD *)(a1 + 192);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v93 + 32);
            if ( (*(_DWORD *)(v94 + 24) & 0xFFFFFFFE) != 0 )
            {
              *(_QWORD *)(v94 + 40) = StringLiteral__ev_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v94 + 40);
              v95 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a22 + 4, 0);
              if ( *(_DWORD *)(v94 + 24) > 2u )
              {
                *(_QWORD *)(v94 + 48) = v95;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v94 + 48, v95);
                if ( (*(_DWORD *)(v94 + 24) & 0xFFFFFFFC) != 0 )
                {
                  *(_QWORD *)(v94 + 56) = StringLiteral__FEC_failed_to_recover_from_FEC_event_of_size_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v94 + 56);
                  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  HIDWORD(a20) = *((_DWORD *)a5 + 3);
                  v96 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a20 + 4, 0);
                  if ( *(_DWORD *)(v94 + 24) > 4u )
                  {
                    *(_QWORD *)(v94 + 64) = v96;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v94 + 64, v96);
                    if ( *(_DWORD *)(v94 + 24) > 5u )
                    {
                      *(_QWORD *)(v94 + 72) = StringLiteral__because_of_wrong_size_;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v94 + 72);
                      v97 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a21, 0);
                      if ( *(_DWORD *)(v94 + 24) > 6u )
                      {
                        *(_QWORD *)(v94 + 80) = v97;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v94 + 80);
                        v98 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v94, 0);
                        if ( v92 != nullptr )
                        {
                          v99 = *v92;
                          v100 = M_Photon_Voice_ILogger_TypeInfo;
                          v101 = v98;
                          v102 = *(unsigned __int16 *)(*v92 + 302);
                          if ( *(_WORD *)(*v92 + 302) != 0 )
                          {
                            v103 = (_DWORD *)(*(_QWORD *)(v99 + 176) + 8LL);
                            while ( *((_QWORD *)v103 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                            {
                              --v102;
                              v103 += 4;
                              if ( v102 == 0 )
                                goto LABEL_153;
                            }
LABEL_154:
                            v128 = v99 + 16LL * (*v103 + 1) + 312;
                          }
                          else
                          {
LABEL_153:
                            v128 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v92, v100, 1);
                          }
                          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v128)(
                            v92,
                            4,
                            v101,
                            *(_QWORD *)(v128 + 8));
                          return 0;
                        }
                        goto LABEL_158;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_157:
          ((void (*)(void))unk_2D83BE8)();
        }
      }
    }
  }
LABEL_158:
  v129 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_RemoteVoice__fragmentedPoolGetSlot(v129, v130, v131, v132);
}


// ===== Photon.Voice.RemoteVoice :: private byte[] fragmentedPoolGetSlot(RemoteVoice.FragmentedPoolSlot[] pool, int size, out IDisposable disposer)
// RVA 0x56D3F0C-0x56D41D8
__int64 __fastcall Photon_Voice_RemoteVoice__fragmentedPoolGetSlot(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // w8
  unsigned int v15; // w23
  unsigned int v16; // w9
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  _DWORD *v28; // x24
  __int64 v29; // x9
  __int64 *v30; // x24
  __int64 v31; // t1
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x21
  unsigned int v38; // w8
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1

  HIDWORD(a10) = a3;
  if ( (unk_6E3FCB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_FragmentedPoolSlot_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes_directly);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fragmented_parted_pool_is_full__allocating_);
    unk_6E3FCB1 = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_39;
  v14 = a2[6];
  v15 = v14 & ~(v14 >> 31);
  if ( v14 >= 1 )
  {
    v16 = 0;
    while ( v14 != v16 )
    {
      v17 = *(_QWORD *)&a2[2 * v16 + 8];
      if ( v17 == 0 || *(_BYTE *)(v17 + 16) != 0 )
      {
        v15 = v16;
        goto LABEL_12;
      }
      if ( v15 == ++v16 )
        goto LABEL_12;
    }
    goto LABEL_38;
  }
LABEL_12:
  if ( v15 == v14 )
  {
    v18 = *(_QWORD *)(a1 + 208);
    if ( v18 == 0 )
      goto LABEL_39;
    v19 = *(__int64 **)(v18 + 24);
    v20 = *(_QWORD *)(a1 + 192);
    v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
            v20,
            StringLiteral__Fragmented_parted_pool_is_full__allocating_,
            v21,
            StringLiteral__bytes_directly,
            0);
    if ( v19 == nullptr )
      goto LABEL_39;
    v23 = *v19;
    v24 = v22;
    v25 = *(unsigned __int16 *)(*v19 + 302);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_19;
      }
      v27 = v23 + 16LL * (*v26 + 1) + 312;
    }
    else
    {
LABEL_19:
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v19, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v19, 1, v24, *(_QWORD *)(v27 + 8));
    *a4 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a4, 0);
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, HIDWORD(a10));
  }
  if ( v15 >= v14 )
  {
LABEL_38:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_39;
  }
  v28 = &a2[2 * v15];
  v31 = *((_QWORD *)v28 + 4);
  v30 = (__int64 *)(v28 + 8);
  v29 = v31;
  if ( v31 == 0 )
    goto LABEL_24;
  v32 = *(_QWORD *)(v29 + 24);
  if ( v32 == 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(v32 + 24) < (signed int)a3 )
  {
LABEL_24:
    v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a3);
    v14 = a2[6];
    v32 = v33;
  }
  if ( v15 >= v14 )
    goto LABEL_38;
  if ( *v30 == 0 )
  {
    v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RemoteVoice_FragmentedPoolSlot_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v34, 0);
    if ( v34 != 0 )
    {
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)a2 + 64LL));
      if ( v35 == 0 )
        goto LABEL_40;
    }
    if ( v15 >= a2[6] )
      goto LABEL_38;
    *v30 = v34;
    ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&a2[2 * v15 + 8], v34);
    v14 = a2[6];
  }
  if ( v15 >= v14 )
    goto LABEL_38;
  v36 = *v30;
  if ( *v30 != 0 )
  {
    *(_QWORD *)(v36 + 24) = v32;
    v37 = v36 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37, v32);
    v38 = a2[6];
    *(_BYTE *)(v37 - 8) = 0;
    if ( v15 < v38 )
    {
      *a4 = *v30;
      ((void (__fastcall *)(__int64 *))unk_2D838E4)(a4);
      return v32;
    }
    goto LABEL_38;
  }
LABEL_39:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v35);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
  return Photon_Voice_RemoteVoice__decoderInput(v41, v42);
}


// ===== Photon.Voice.RemoteVoice :: private void decoderInput(ref FrameBuffer buf)
// RVA 0x56D41D8-0x56D4378
__int64 __fastcall Photon_Voice_RemoteVoice__decoderInput(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0
  int v11; // w1
  _QWORD **v12; // x20
  __int64 v13; // x0
  _QWORD *v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FCAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDecoder_TypeInfo);
    unk_6E3FCAE = 1;
  }
  v4 = (__int64 *)a1[10];
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_IDecoder_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * (*v7 + 2) + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(a1[10], M_Photon_Voice_IDecoder_TypeInfo, 2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v4, a2, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v11 == 1 )
    {
      v12 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v10);
      v13 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v13, **v12) & 1) != 0 )
      {
        v14 = *v12;
        v15 = ((__int64 (*)(void))__cxa_end_catch)();
        v16 = a1[26];
        if ( v16 != 0 && v14 != nullptr )
        {
          v12 = *(_QWORD ***)(v16 + 24);
          v17 = a1[24];
          v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v14 + 360LL))(v14, *(_QWORD *)(*v14 + 368LL));
          v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__Decoder_Exception__);
          v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v17, v19, v18, 0);
          if ( v12 != nullptr )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
            JUMPOUT(0x299E980);
          }
        }
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
      }
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v12;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v10);
    v21 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v20);
    return Photon_Voice_RemoteVoice__decodeThread(v21);
  }
}


// ===== Photon.Voice.RemoteVoice :: private void decodeThread()
// RVA 0x56D4378-0x56D482C
__int64 __fastcall Photon_Voice_RemoteVoice__decodeThread(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 *a17,
        __int64 a18,
        int a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25)
{
  __int64 v26; // x0
  __int64 v27; // x0
  int v28; // w19
  __int64 result; // x0
  __int64 v30; // x19
  int v31; // w20
  _BYTE *v32; // x8
  __int64 v33; // x9
  __int64 v34; // x8
  __int64 v35; // x20
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x19
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 *v42; // x19
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 (__fastcall *v47)(__int64 *, __int128 *, _QWORD); // x8
  __int64 i; // x0
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x0
  __int64 v58; // x19
  int v59; // w1
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int128 v63; // [xsp+0h] [xbp+0h]
  __int128 v64; // [xsp+10h] [xbp+10h]
  __int128 v65; // [xsp+20h] [xbp+20h]

  a22 = a1;
  if ( (unk_6E3FCAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_AutoResetEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDecoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Starting_decode_thread);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Exiting_decode_thread);
    unk_6E3FCAF = 1;
  }
  v26 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)&a23 = 0;
  *((_QWORD *)&a23 + 1) = (char *)&a20 + 4;
  BYTE4(a20) = 0;
  a19 = 0;
  a21 = v26;
  *(_QWORD *)&a24 = &a21;
  v27 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v28 = *(unsigned __int8 *)(a22 + 161);
  result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(v27);
  if ( v28 != 0 )
  {
    v30 = 0;
    v31 = 3;
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(result);
    v30 = 0;
    v31 = 4;
    *(_BYTE *)(a22 + 180) = 1;
  }
  v32 = (char *)&a20 + 4;
  while ( 1 )
  {
    if ( *v32 != 0 )
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*(_QWORD *)a24, 0);
    if ( v30 != 0 )
      goto LABEL_32;
    if ( (v31 | 4) != 4 )
      return result;
    v33 = *(_QWORD *)(a22 + 208);
    if ( v33 == 0
      || (v30 = *(_QWORD *)(v33 + 24),
          result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                     *(_QWORD *)(a22 + 192),
                     StringLiteral___Starting_decode_thread,
                     0),
          v30 == 0) )
    {
LABEL_31:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_32:
      v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
      goto LABEL_33;
    }
    v34 = *(_QWORD *)v30;
    v35 = result;
    v36 = *(unsigned __int16 *)(*(_QWORD *)v30 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v30 + 302LL) != 0 )
    {
      v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_17;
      }
      v38 = v34 + 16LL * (*v37 + 1) + 312;
    }
    else
    {
LABEL_17:
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v30, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v38)(v30, 3, v35, *(_QWORD *)(v38 + 8));
    v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_AutoResetEvent_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_AutoResetEvent___ctor)(v39, 0, 0);
    v40 = a22;
    *(_QWORD *)(a22 + 240) = v39;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 240, v39);
    a16 = 0;
    a17 = &a22;
    v41 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AndroidJNI__AttachCurrentThread)(0);
    v42 = *(__int64 **)(a22 + 80);
    if ( v42 != nullptr )
      break;
LABEL_33:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
    v58 = v57;
    if ( v59 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_2972FFC)(&a23);
      v61 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
      v62 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v61);
      return Photon_Voice_RemoteVoice__removeAndDispose(v62);
    }
    v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v57);
    *(_QWORD *)&a23 = v30;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v32 = *((_BYTE **)&a23 + 1);
    v31 = 0;
  }
  v43 = *v42;
  v44 = *(unsigned __int16 *)(*v42 + 302);
  v63 = *(_OWORD *)(a22 + 24);
  v64 = *(_OWORD *)(a22 + 40);
  v65 = *(_OWORD *)(a22 + 56);
  if ( *(_WORD *)(*v42 + 302) != 0 )
  {
    v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
    while ( *((_QWORD *)v45 - 1) != M_Photon_Voice_IDecoder_TypeInfo )
    {
      --v44;
      v45 += 4;
      if ( v44 == 0 )
        goto LABEL_24;
    }
    v46 = v43 + 16LL * *v45 + 312;
  }
  else
  {
LABEL_24:
    v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v42, M_Photon_Voice_IDecoder_TypeInfo, 0);
  }
  v47 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v46;
  a25 = v65;
  a23 = v63;
  a24 = v64;
  for ( i = v47(v42, &a23, *(_QWORD *)(v46 + 8));
        ;
        i = Photon_Voice_RemoteVoice__decodeQueue(a22, v50, v51, v52, v53, v54, v55, v56) )
  {
    v30 = *(unsigned __int8 *)(a22 + 161);
    ((void (__fastcall *)(__int64))unk_2D839D8)(i);
    if ( (_DWORD)v30 != 0 )
      break;
    v49 = *(_QWORD *)(a22 + 240);
    if ( v49 == 0 )
    {
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_31;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 488LL))(v49, *(_QWORD *)(*(_QWORD *)v49 + 496LL));
  }
  v60 = ((__int64 (__fastcall *)(__int64 *))unk_2CF34CC)(&a16);
  result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(v60);
  *(_BYTE *)(a22 + 180) = 0;
  return result;
}


// ===== Photon.Voice.RemoteVoice :: internal void removeAndDispose()
// RVA 0x56D482C-0x56D4858
__int64 __fastcall Photon_Voice_RemoteVoice__removeAndDispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8

  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v8 + 24))(*(_QWORD *)(v8 + 64), *(_QWORD *)(v8 + 40));
  return Photon_Voice_RemoteVoice__Dispose(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== RemoteVoice.FragmentedPoolSlot :: public void .ctor()
// RVA 0x56D4858-0x56D4860
void Photon_Voice_RemoteVoice_FragmentedPoolSlot___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RemoteVoice.FragmentedPoolSlot :: public void set_Buf(byte[] value)
// RVA 0x56D4860-0x56D4880
__int64 __fastcall Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_Buf(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 result; // x0

  *(_QWORD *)(a1 + 24) = a2;
  v2 = a1 + 24;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_BYTE *)(v2 - 8) = 0;
  return result;
}


// ===== Photon.Voice.RemoteVoice :: private static void .cctor()
// RVA 0x56D4880-0x56D4884
void Photon_Voice_RemoteVoice___cctor()
{
  ;
}


// ===== RemoteVoice.FragmentedPoolSlot :: public bool get_IsFree()
// RVA 0x56D4884-0x56D488C
__int64 __fastcall Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_IsFree(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== RemoteVoice.FragmentedPoolSlot :: private void set_IsFree(bool value)
// RVA 0x56D488C-0x56D4894
__int64 __fastcall Photon_Voice_RemoteVoice_FragmentedPoolSlot__set_IsFree(__int64 result, char a2)
{
  *(_BYTE *)(result + 16) = a2;
  return result;
}


// ===== RemoteVoice.FragmentedPoolSlot :: public byte[] get_Buf()
// RVA 0x56D4894-0x56D489C
__int64 __fastcall Photon_Voice_RemoteVoice_FragmentedPoolSlot__get_Buf(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RemoteVoice.FragmentedPoolSlot :: public void Dispose()
// RVA 0x56D489C-0x56D48A8
__int64 __fastcall Photon_Voice_RemoteVoice_FragmentedPoolSlot__Dispose(__int64 result)
{
  *(_BYTE *)(result + 16) = 1;
  return result;
}


