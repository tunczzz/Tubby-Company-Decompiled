// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: protected override void Awake()
// RVA 0x56F9658-0x56F9778
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__Awake(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v10; // x0

  if ( (unk_6E3FE00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RemoteVoiceLink__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnSpeakerLinked__);
    unk_6E3FE00 = 1;
  }
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RemoteVoiceLink__TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v5,
         a1,
         M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded__,
         0);
  if ( v4 != 0 )
  {
    Photon_Voice_Unity_VoiceConnection__add_RemoteVoiceAdded(v4, v5);
    v7 = *(_QWORD *)(a1 + 40);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Speaker__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v8,
           a1,
           M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnSpeakerLinked__,
           0);
    if ( v7 != 0 )
      return Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked(v7, v8);
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnSpeakerLinked(v10);
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: private void OnSpeakerLinked(Speaker speaker)
// RVA 0x56F9778-0x56F9834
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnSpeakerLinked(
        __int64 result,
        __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x9
  __int64 v7; // x9
  __int64 v8; // x0
  __int64 v9; // x0

  v3 = result;
  if ( (unk_6E3FE01 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    unk_6E3FE01 = 1;
  }
  if ( *(_BYTE *)(v3 + 48) != 0 )
  {
    if ( a2 == 0
      || (v4 = *(_QWORD *)(a2 + 80)) == 0
      || (v5 = *(_QWORD *)(v3 + 40)) == 0
      || (v6 = *(_QWORD *)(v5 + 80)) == 0
      || (v7 = *(_QWORD *)(v6 + 288)) == 0 )
    {
LABEL_13:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnDestroy(v9);
    }
    if ( *(_DWORD *)(v4 + 64) == *(_DWORD *)(v7 + 24) )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a2,
             M_Method_UnityEngine_Component_GetComponent_AudioSource___);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_mute)(v8, 1, 0);
        JUMPOUT(0x6296C90);
      }
      goto LABEL_13;
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: private void OnDestroy()
// RVA 0x56F9834-0x56F98C0
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E3FE02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RemoteVoiceLink__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded__);
    unk_6E3FE02 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RemoteVoiceLink__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile_OnRemoteVoiceAdded__,
         0);
  if ( v2 != 0 )
    return Photon_Voice_Unity_VoiceConnection__remove_RemoteVoiceAdded(v2, v3);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnRemoteVoiceAdded(v6);
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: private void OnRemoteVoiceAdded(RemoteVoiceLink remoteVoiceLink)
// RVA 0x56F98C0-0x56F9BDC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__OnRemoteVoiceAdded(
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
        __int128 a11)
{
  __int64 v13; // x20
  __int64 FilePath; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 *v18; // x22
  __int128 v19; // q1
  __int64 v20; // x23
  __int128 v21; // q2
  __int64 v22; // x24
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x24
  _DWORD *v26; // x10
  __int64 v27; // x0
  unsigned int v28; // w22
  unsigned int v29; // w23
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x21
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3FE03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0__OnRemoteVoiceAdded_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0__OnRemoteVoiceAdded_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_WaveWriter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Incoming_stream__0___output_file_path___1_);
    unk_6E3FE03 = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0_TypeInfo);
  FilePath = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 != 0 )
  {
    *(_QWORD *)(v13 + 24) = a1;
    v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 24, a1);
    FilePath = Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__GetFilePath(v15, a2);
    v16 = *(_QWORD *)(a1 + 32);
    if ( v16 != 0 )
    {
      v17 = FilePath;
      v18 = *(__int64 **)(v16 + 24);
      FilePath = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( a2 != 0 )
      {
        v19 = *(_OWORD *)(a2 + 32);
        v20 = FilePath;
        v21 = *(_OWORD *)(a2 + 48);
        a9 = *(_OWORD *)(a2 + 16);
        a10 = v19;
        a11 = v21;
        FilePath = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a9);
        if ( v20 != 0 )
        {
          v22 = FilePath;
          if ( FilePath != 0 )
          {
            FilePath = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                         FilePath,
                         *(_QWORD *)(*(_QWORD *)v20 + 64LL));
            if ( FilePath == 0 )
              goto LABEL_23;
          }
          if ( *(_DWORD *)(v20 + 24) == 0 )
            goto LABEL_22;
          *(_QWORD *)(v20 + 32) = v22;
          FilePath = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v22);
          if ( v17 != 0 )
          {
            FilePath = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
            if ( FilePath == 0 )
              goto LABEL_23;
          }
          if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
          {
LABEL_22:
            FilePath = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(FilePath);
LABEL_23:
            v35 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(FilePath);
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v35, 0);
            return Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___ctor(v36);
          }
          *(_QWORD *)(v20 + 40) = v17;
          FilePath = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v17);
          if ( v18 != nullptr )
          {
            v23 = *v18;
            v24 = *(unsigned __int16 *)(*v18 + 302);
            v25 = StringLiteral_Incoming_stream__0___output_file_path___1_;
            if ( *(_WORD *)(*v18 + 302) != 0 )
            {
              v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
              while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v24;
                v26 += 4;
                if ( v24 == 0 )
                  goto LABEL_18;
              }
              v27 = v23 + 16LL * (*v26 + 2) + 312;
            }
            else
            {
LABEL_18:
              v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                      v18,
                      M_Photon_Voice_ILogger_TypeInfo,
                      2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v27)(
              v18,
              3,
              v25,
              v20,
              *(_QWORD *)(v27 + 8));
            v28 = *(_DWORD *)(a2 + 20);
            v29 = *(_DWORD *)(a2 + 24);
            v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_WaveWriter_TypeInfo);
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__OpenWrite)(v17, 0);
            Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_0(v30, v31, v28, 32, v29);
            *(_BYTE *)(v30 + 60) = 1;
            *(_QWORD *)(v13 + 16) = v30;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 16, v30);
            v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_FrameOut_float___TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v32,
              v13,
              M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0__OnRemoteVoiceAdded_b__0__,
              0);
            Photon_Voice_Unity_RemoteVoiceLink__add_FloatFrameDecoded(a2, v32);
            v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
              v33,
              v13,
              M_Method_Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0__OnRemoteVoiceAdded_b__1__,
              0);
            return Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(a2, v33);
          }
        }
      }
    }
  }
  FilePath = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(FilePath);
  goto LABEL_22;
}


// ===== SaveIncomingStreamToFile.<> :: public void .ctor()
// RVA 0x56F9BDC-0x56F9BE4
void Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: private string GetFilePath(RemoteVoiceLink remoteVoiceLink)
// RVA 0x56F9BE4-0x56F9ECC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile__GetFilePath(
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
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x19
  __int64 v26; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FE04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_in__0___1___2___3___4__wav);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_yyyy_MM_dd_HH_mm_ss_ffff);
    unk_6E3FE04 = 1;
  }
  a12 = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
  a12 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
  v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_DateTime__ToString_0)(
          &a12,
          StringLiteral_yyyy_MM_dd_HH_mm_ss_ffff,
          0);
  if ( v13 == 0 )
    goto LABEL_29;
  v15 = v14;
  if ( v14 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v16 == 0 )
      goto LABEL_28;
  }
  if ( *(_DWORD *)(v13 + 24) != 0 )
  {
    *(_QWORD *)(v13 + 32) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v15);
    HIDWORD(a11) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, 1000, 0);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
    v18 = v17;
    if ( v17 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
      if ( v16 == 0 )
        goto LABEL_28;
    }
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v13 + 40) = v18;
      v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v18);
      if ( a2 == 0 )
      {
LABEL_29:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
        return Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor(v29);
      }
      LODWORD(a11) = *(_DWORD *)(a2 + 72);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
      v20 = v19;
      if ( v19 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v16 == 0 )
        {
LABEL_28:
          v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
          goto LABEL_29;
        }
      }
      if ( *(_DWORD *)(v13 + 24) > 2u )
      {
        *(_QWORD *)(v13 + 48) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v20);
        HIDWORD(a10) = *(_DWORD *)(a2 + 64);
        v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v22 = v21;
        if ( v21 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v16 == 0 )
            goto LABEL_28;
        }
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v13 + 56) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v22);
          LOBYTE(a10) = *(_BYTE *)(a2 + 68);
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
          v24 = v23;
          if ( v23 != 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v16 == 0 )
              goto LABEL_28;
          }
          if ( *(_DWORD *)(v13 + 24) > 4u )
          {
            *(_QWORD *)(v13 + 64) = v24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v24);
            v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                    StringLiteral_in__0___1___2___3___4__wav,
                    v13,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
            v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_persistentDataPath)(0);
            if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
            return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v26, v25, 0);
          }
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_28;
}


// ===== Photon.Voice.Unity.UtilityScripts.SaveIncomingStreamToFile :: public void .ctor()
// RVA 0x56F9F24-0x56F9F28
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___ctor(__int64 a1, __int64 a2)
{
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


// ===== SaveIncomingStreamToFile.<> :: internal void <OnRemoteVoiceAdded>b__0(FrameOut<float> f)
// RVA 0x56F9F28-0x56F9F84
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__0(
        __int64 a1,
        __int64 a2)
{
  if ( (unk_6E3FE05 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_float__get_Buf__);
    unk_6E3FE05 = 1;
  }
  if ( a2 == 0 || *(_QWORD *)(a2 + 16) == 0 || *(_QWORD *)(a1 + 16) == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSamples();
}


// ===== SaveIncomingStreamToFile.<> :: internal void <OnRemoteVoiceAdded>b__1()
// RVA 0x56F9FF8-0x56FA0D8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__1(
        __int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x21
  _DWORD *v8; // x10
  __int64 v9; // x0

  if ( (unk_6E3FE06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Remote_voice_stream_removed__Saving_wav_file_);
    unk_6E3FE06 = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_14;
  v3 = *(_QWORD *)(v2 + 32);
  if ( v3 == 0 )
    goto LABEL_14;
  v4 = *(__int64 **)(v3 + 24);
  if ( v4 == nullptr )
    goto LABEL_14;
  v5 = *v4;
  v6 = *(unsigned __int16 *)(*v4 + 302);
  v7 = StringLiteral_Remote_voice_stream_removed__Saving_wav_file_;
  if ( *(_WORD *)(*v4 + 302) != 0 )
  {
    v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
    while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v6;
      v8 += 4;
      if ( v6 == 0 )
        goto LABEL_10;
    }
    v9 = v5 + 16LL * (*v8 + 1) + 312;
  }
  else
  {
LABEL_10:
    v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v9)(v4, 3, v7, *(_QWORD *)(v9 + 8));
  if ( *(_QWORD *)(a1 + 16) == 0 )
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose();
}


