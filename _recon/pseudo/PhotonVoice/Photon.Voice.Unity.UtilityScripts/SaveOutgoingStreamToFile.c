// ===== Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile :: private void PhotonVoiceCreated(PhotonVoiceCreatedParams photonVoiceCreatedParams)
// RVA 0x56FA144-0x56FA800
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceCreated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        int a17,
        __int64 a18)
{
  __int64 v20; // x8
  __int128 v21; // q1
  int v22; // w9
  unsigned int v23; // w23
  unsigned int v24; // w28
  unsigned int v25; // w22
  __int64 result; // x0
  __int64 *v27; // x8
  __int64 v28; // x21
  __int64 v29; // x8
  unsigned int v30; // w9
  __int64 v31; // x11
  __int64 v32; // x11
  __int64 v33; // x24
  __int64 v34; // x0
  __int64 *v35; // x19
  __int64 v36; // x8
  __int64 *v37; // x24
  __int64 v38; // x25
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x21
  _DWORD *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x24
  __int64 v47; // x0
  __int64 *v48; // x19
  __int64 v49; // x8
  __int64 *v50; // x24
  __int64 v51; // x25
  __int64 v52; // x22
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x21
  _DWORD *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x22
  __int64 v61; // x19
  __int64 v62; // x21
  __int64 v63; // x10
  __int64 v64; // x20
  __int64 v65; // x0
  __int64 v66; // x22
  __int64 v67; // x19
  __int64 v68; // x21
  __int64 v69; // x10
  __int64 v70; // x0

  a18 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E3FE07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_short____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__AddPostProcessor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__AddPostProcessor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_WaveWriter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Outgoing_32_bit_stream__0___output_file_path___1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Outgoing_16_bit_stream__0___output_file_path___1_);
    unk_6E3FE07 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( a2 == 0 )
    goto LABEL_55;
  v20 = *(_QWORD *)(a2 + 16);
  if ( v20 == 0 )
    goto LABEL_55;
  v21 = *(_OWORD *)(v20 + 100);
  v22 = *(_DWORD *)(v20 + 116);
  v24 = *(_DWORD *)(v20 + 72);
  v23 = *(_DWORD *)(v20 + 76);
  v25 = *(_DWORD *)(v20 + 80);
  a15 = *(_OWORD *)(v20 + 84);
  a16 = v21;
  a17 = v22;
  result = Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__GetFilePath();
  v27 = *(__int64 **)(a2 + 16);
  if ( v27 == nullptr )
    return result;
  v28 = result;
  v29 = *v27;
  v30 = *(unsigned __int8 *)(v29 + 304);
  v31 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo + 304LL);
  if ( v30 >= (unsigned int)v31
    && *(_QWORD *)(*(_QWORD *)(v29 + 200) + 8 * v31 - 8) == M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo )
  {
    v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_WaveWriter_TypeInfo);
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__OpenWrite)(v28, 0);
    Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_0(v46, v47, v23, 32, v25);
    *(_BYTE *)(v46 + 60) = 1;
    *(_QWORD *)(a1 + 40) = v46;
    v48 = (__int64 *)(a1 + 40);
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v48, v46);
    v49 = *(v48 - 1);
    if ( v49 != 0 )
    {
      v50 = *(__int64 **)(v49 + 24);
      v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      *(_OWORD *)((char *)&a10 + 4) = a15;
      *(_OWORD *)((char *)&a12 + 4) = a16;
      HIDWORD(a14) = a17;
      a9 = __PAIR64__(v23, v24);
      LODWORD(a10) = v25;
      v39 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a9);
      if ( v51 != 0 )
      {
        v52 = v39;
        if ( v39 == 0
          || (v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v51 + 64LL))) != 0 )
        {
          if ( *(_DWORD *)(v51 + 24) == 0 )
            goto LABEL_56;
          *(_QWORD *)(v51 + 32) = v52;
          v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 32, v52);
          if ( v28 == 0
            || (v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v51 + 64LL))) != 0 )
          {
            if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFE) != 0 )
            {
              *(_QWORD *)(v51 + 40) = v28;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 40, v28);
              if ( v50 != nullptr )
              {
                v53 = *v50;
                v54 = *(unsigned __int16 *)(*v50 + 302);
                v55 = StringLiteral_Outgoing_32_bit_stream__0___output_file_path___1_;
                if ( *(_WORD *)(*v50 + 302) != 0 )
                {
                  v56 = (_DWORD *)(*(_QWORD *)(v53 + 176) + 8LL);
                  while ( *((_QWORD *)v56 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v54;
                    v56 += 4;
                    if ( v54 == 0 )
                      goto LABEL_37;
                  }
                  v57 = v53 + 16LL * (*v56 + 2) + 312;
                }
                else
                {
LABEL_37:
                  v57 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v50,
                          M_Photon_Voice_ILogger_TypeInfo,
                          2);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v57)(
                  v50,
                  3,
                  v55,
                  v51,
                  *(_QWORD *)(v57 + 8));
                v58 = *(_QWORD *)(a2 + 16);
                v59 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                        M_Photon_Voice_IProcessor_float____TypeInfo,
                        1);
                v60 = *v48;
                v61 = v59;
                v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v62, 0);
                *(_QWORD *)(v62 + 16) = v60;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v62 + 16, v60);
                if ( v61 != 0 )
                {
                  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v61 + 64LL));
                  if ( v39 == 0 )
                    goto LABEL_57;
                  if ( *(_DWORD *)(v61 + 24) == 0 )
                    goto LABEL_56;
                  *(_QWORD *)(v61 + 32) = v62;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 32, v62);
                  if ( v58 != 0 )
                  {
                    v63 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo + 304LL);
                    if ( *(unsigned __int8 *)(*(_QWORD *)v58 + 304LL) >= (unsigned int)v63
                      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 200LL) + 8 * v63 - 8) == M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo )
                    {
                      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_LocalVoiceFramed_float___AddPostProcessor)(
                               v58,
                               v61,
                               M_Method_Photon_Voice_LocalVoiceFramed_float__AddPostProcessor__);
                    }
                  }
                }
              }
              goto LABEL_55;
            }
            goto LABEL_56;
          }
        }
LABEL_57:
        v70 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v39);
        ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v70, 0);
      }
    }
LABEL_55:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_56;
  }
  v32 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo + 304LL);
  if ( v30 >= (unsigned int)v32
    && *(_QWORD *)(*(_QWORD *)(v29 + 200) + 8 * v32 - 8) == M_Photon_Voice_LocalVoiceAudioShort_TypeInfo )
  {
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_WaveWriter_TypeInfo);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__OpenWrite)(v28, 0);
    Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_0(v33, v34, v23, 16, v25);
    *(_BYTE *)(v33 + 60) = 1;
    *(_QWORD *)(a1 + 40) = v33;
    v35 = (__int64 *)(a1 + 40);
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v35, v33);
    v36 = *(v35 - 1);
    if ( v36 != 0 )
    {
      v37 = *(__int64 **)(v36 + 24);
      v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      *(_OWORD *)((char *)&a10 + 4) = a15;
      *(_OWORD *)((char *)&a12 + 4) = a16;
      HIDWORD(a14) = a17;
      a9 = __PAIR64__(v23, v24);
      LODWORD(a10) = v25;
      v39 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a9);
      if ( v38 != 0 )
      {
        v40 = v39;
        if ( v39 == 0
          || (v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v38 + 64LL))) != 0 )
        {
          if ( *(_DWORD *)(v38 + 24) == 0 )
            goto LABEL_56;
          *(_QWORD *)(v38 + 32) = v40;
          v39 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 32, v40);
          if ( v28 == 0
            || (v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v38 + 64LL))) != 0 )
          {
            if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFE) != 0 )
            {
              *(_QWORD *)(v38 + 40) = v28;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 40, v28);
              if ( v37 != nullptr )
              {
                v41 = *v37;
                v42 = *(unsigned __int16 *)(*v37 + 302);
                v43 = StringLiteral_Outgoing_16_bit_stream__0___output_file_path___1_;
                if ( *(_WORD *)(*v37 + 302) != 0 )
                {
                  v44 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
                  while ( *((_QWORD *)v44 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v42;
                    v44 += 4;
                    if ( v42 == 0 )
                      goto LABEL_23;
                  }
                  v45 = v41 + 16LL * (*v44 + 2) + 312;
                }
                else
                {
LABEL_23:
                  v45 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v37,
                          M_Photon_Voice_ILogger_TypeInfo,
                          2);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v45)(
                  v37,
                  3,
                  v43,
                  v38,
                  *(_QWORD *)(v45 + 8));
                v64 = *(_QWORD *)(a2 + 16);
                v65 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                        M_Photon_Voice_IProcessor_short____TypeInfo,
                        1);
                v66 = *v35;
                v67 = v65;
                v68 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v68, 0);
                *(_QWORD *)(v68 + 16) = v66;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v68 + 16, v66);
                if ( v67 != 0 )
                {
                  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v68, *(_QWORD *)(*(_QWORD *)v67 + 64LL));
                  if ( v39 == 0 )
                    goto LABEL_57;
                  if ( *(_DWORD *)(v67 + 24) == 0 )
                    goto LABEL_56;
                  *(_QWORD *)(v67 + 32) = v68;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v67 + 32, v68);
                  if ( v64 != 0 )
                  {
                    v69 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo + 304LL);
                    if ( *(unsigned __int8 *)(*(_QWORD *)v64 + 304LL) >= (unsigned int)v69
                      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v64 + 200LL) + 8 * v69 - 8) == M_Photon_Voice_LocalVoiceAudioShort_TypeInfo )
                    {
                      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_LocalVoiceFramed_short___AddPostProcessor)(
                               v64,
                               v67,
                               M_Method_Photon_Voice_LocalVoiceFramed_short__AddPostProcessor__);
                    }
                  }
                }
              }
              goto LABEL_55;
            }
LABEL_56:
            v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v39);
            goto LABEL_57;
          }
        }
        goto LABEL_57;
      }
    }
    goto LABEL_55;
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile :: private string GetFilePath()
// RVA 0x56FA800-0x56FA95C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__GetFilePath(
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
        __int64 a12)
{
  int v12; // w8
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x20

  if ( (unk_6E3FE08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_out__0___1__wav);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_yyyy_MM_dd_HH_mm_ss_ffff);
    unk_6E3FE08 = 1;
  }
  v12 = *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL);
  a12 = 0;
  if ( v12 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a12 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
  v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_DateTime__ToString_0)(
          &a12,
          StringLiteral_yyyy_MM_dd_HH_mm_ss_ffff,
          0);
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, 1000, 0);
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_out__0___1__wav,
          v13,
          v14,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_persistentDataPath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v16, v15, 0);
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverFloat :: public void .ctor(WaveWriter waveWriter)
// RVA 0x56FA95C-0x56FA98C
void __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat___ctor(
        __int64 a1,
        __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverShort :: public void .ctor(WaveWriter waveWriter)
// RVA 0x56FA98C-0x56FA9BC
void __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort___ctor(
        __int64 a1,
        __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile :: private void PhotonVoiceRemoved()
// RVA 0x56FA9BC-0x56FAA94
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile__PhotonVoiceRemoved(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x20
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (unk_6E3FE09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recording_stopped__Saving_wav_file_);
    unk_6E3FE09 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0
    && (Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose(), (v2 = *(_QWORD *)(a1 + 32)) != 0)
    && (v3 = *(__int64 **)(v2 + 24)) != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    v6 = StringLiteral_Recording_stopped__Saving_wav_file_;
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v5;
        v7 += 4;
        if ( v5 == 0 )
          goto LABEL_10;
      }
      v8 = v4 + 16LL * (*v7 + 1) + 312;
    }
    else
    {
LABEL_10:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v8)(v3, 3, v6, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile___ctor(v10);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveOutgoingStreamToFile :: public void .ctor()
// RVA 0x56FAA94-0x56FAA98
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile___ctor(__int64 a1, __int64 a2)
{
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverFloat :: public float[] Process(float[] buf)
// RVA 0x56FAA98-0x56FAAC8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Process(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x0

  if ( a2 != 0 && *(_QWORD *)(a1 + 16) != 0 )
  {
    Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSamples();
    return a2;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Dispose(v4);
  }
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverFloat :: public void Dispose()
// RVA 0x56FAAC8-0x56FAADC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverFloat__Dispose(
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

  if ( *(_QWORD *)(a1 + 16) != 0 )
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Process(v11);
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverShort :: public short[] Process(short[] buf)
// RVA 0x56FAADC-0x56FAB50
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Process(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x20
  unsigned __int64 v5; // x21
  __int64 v6; // x0
  __int64 v8; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 < 1 )
      return a2;
    v4 = a1;
    v5 = 0;
    while ( v5 < (unsigned int)v2 )
    {
      v6 = *(_QWORD *)(v4 + 16);
      if ( v6 == 0 )
        goto LABEL_8;
      a1 = Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_1(v6);
      LODWORD(v2) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v5 >= (int)v2 )
        return a2;
    }
  }
  else
  {
LABEL_8:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_1(v8);
}


// ===== SaveOutgoingStreamToFile.OutgoingStreamSaverShort :: public void Dispose()
// RVA 0x56FAB88-0x56FAB9C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Dispose(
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

  if ( *(_QWORD *)(a1 + 16) != 0 )
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_TestTone__Start(v11);
}


