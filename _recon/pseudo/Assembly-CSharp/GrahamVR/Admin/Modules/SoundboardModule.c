// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override string get_Tab()
// RVA 0x2FCC0C4-0x2FCC104
__int64 GrahamVR_Admin_Modules_SoundboardModule__get_Tab()
{
  if ( (unk_6E34BB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    unk_6E34BB8 = 1;
  }
  return StringLiteral_Fun;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override string get_Name()
// RVA 0x2FCC104-0x2FCC144
__int64 GrahamVR_Admin_Modules_SoundboardModule__get_Name()
{
  if ( (unk_6E34BB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Soundboard);
    unk_6E34BB9 = 1;
  }
  return StringLiteral_Soundboard;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override int get_Order()
// RVA 0x2FCC144-0x2FCC14C
__int64 GrahamVR_Admin_Modules_SoundboardModule__get_Order()
{
  return 0xFFFFFFFFLL;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override string get_Description()
// RVA 0x2FCC14C-0x2FCC18C
__int64 GrahamVR_Admin_Modules_SoundboardModule__get_Description()
{
  if ( (unk_6E34BBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plays_a_song_for_everyone_in_the_room_);
    unk_6E34BBA = 1;
  }
  return StringLiteral_Plays_a_song_for_everyone_in_the_room_;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override string get_Keywords()
// RVA 0x2FCC18C-0x2FCC1CC
__int64 GrahamVR_Admin_Modules_SoundboardModule__get_Keywords()
{
  if ( (unk_6E34BBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_music_song_sound_audio_play);
    unk_6E34BBB = 1;
  }
  return StringLiteral_music_song_sound_audio_play;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private AudioClip[] get_Clips()
// RVA 0x2FCC1CC-0x2FCC1E4
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__get_Clips(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 240);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SoundboardModule__OnInit(v12);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: protected override void OnInit()
// RVA 0x2FCC1E4-0x2FCC23C
void GrahamVR_Admin_Modules_SoundboardModule__OnInit()
{
  if ( (unk_6E34BBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BBC = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5670338);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override void OnShutdown()
// RVA 0x2FCC23C-0x2FCC344
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnShutdown(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E34BBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BBD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__RemoveCallbackTarget)(a1, 0);
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
  v2 = (_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
  {
LABEL_12:
    *(_QWORD *)(a1 + 48) = 0;
    JUMPOUT(0x2D838E4);
  }
  if ( *v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
    *v2 = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
    goto LABEL_12;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SoundboardModule__OnGUI(v5);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCC344-0x2FCC814
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x8
  __int64 v13; // x25
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x21
  int v17; // w26
  int v19; // w8
  unsigned int v20; // w9
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  float v34; // s0
  __int64 v35; // x0
  float v36; // s8
  long double v37; // q0
  long double v38; // q1
  long double v39; // q2
  long double v40; // q3
  float v41; // s1
  float v42; // s0
  __int64 v43; // x22
  __int64 v44; // x0
  bool v45; // zf
  __int64 *v46; // x8
  __int64 v47; // x0

  if ( (unk_6E34BBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Loop__sb);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Stop__sb);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Plays_for_the_whole_room_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___sb);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Everyone_hears_it__sb);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_songs__Add_clips_to_Soundboard_Clips_on_the_GrahamAdminPa);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Volume__sb);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Not_in_a_room__only_you_hear_it_);
    unk_6E34BBE = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
    goto LABEL_69;
  v13 = *(_QWORD *)(v12 + 240);
  if ( v13 == 0 || *(_QWORD *)(v13 + 24) == 0 )
  {
    if ( a2 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
               a2,
               StringLiteral_No_songs__Add_clips_to_Soundboard_Clips_on_the_GrahamAdminPa);
    goto LABEL_69;
  }
  v14 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
    goto LABEL_16;
  v15 = *(_QWORD *)(a1 + 40);
  if ( v15 == 0 )
    goto LABEL_69;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v15, 0) & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1;
  }
  else
  {
LABEL_16:
    v17 = 0;
  }
  v19 = *(_DWORD *)(v13 + 24);
  HIDWORD(a10) = 0;
  if ( v19 >= 1 )
  {
    v20 = 0;
    while ( v20 < v19 )
    {
      v21 = *(_QWORD *)(v13 + 8LL * (int)v20 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0) & 1) == 0 )
      {
        v22 = GrahamVR_Admin_Modules_SoundboardModule__Title(v21);
        v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                v22,
                StringLiteral___sb,
                v23,
                0);
        if ( v17 != 0 )
        {
          v25 = *(_QWORD *)(a1 + 48);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v25, v21, 0);
          if ( a2 == 0 )
            goto LABEL_69;
        }
        else if ( a2 == 0 )
        {
          goto LABEL_69;
        }
        if ( (GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(a2, v24, 0.0) & 1) != 0 )
        {
          if ( v17 == 0 )
            goto LABEL_35;
          v26 = *(_QWORD *)(a1 + 48);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v26, v21, 0) & 1) != 0 )
            GrahamVR_Admin_Modules_SoundboardModule__StopForAll(a1);
          else
LABEL_35:
            GrahamVR_Admin_Modules_SoundboardModule__PlayForAll(a1, v21);
        }
      }
      v19 = *(_DWORD *)(v13 + 24);
      v20 = ++HIDWORD(a10);
      if ( SHIDWORD(a10) >= v19 )
        goto LABEL_37;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_69;
  }
LABEL_37:
  if ( v17 != 0 )
  {
    v27 = *(_QWORD *)(a1 + 80);
    if ( v27 == 0 )
      goto LABEL_69;
    GrahamVR_Admin_GrahamVRAdminText__Clear(v27);
    v28 = *(_QWORD *)(a1 + 40);
    if ( v28 == 0 )
      goto LABEL_69;
    v29 = *(_QWORD *)(a1 + 80);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_time)(v28, 0);
    GrahamVR_Admin_Modules_SoundboardModule__AppendTime(v29);
    v30 = *(_QWORD *)(a1 + 80);
    if ( v30 == 0 )
      goto LABEL_69;
    GrahamVR_Admin_GrahamVRAdminText__Append(v30, StringLiteral_____10);
    v31 = *(_QWORD *)(a1 + 48);
    if ( v31 == 0 )
      goto LABEL_69;
    v32 = *(_QWORD *)(a1 + 80);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v31, 0);
    GrahamVR_Admin_Modules_SoundboardModule__AppendTime(v32);
    v33 = *(_QWORD *)(a1 + 40);
    if ( v33 == 0 )
      goto LABEL_69;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_time)(v33, 0);
    v35 = *(_QWORD *)(a1 + 48);
    if ( v35 == 0 )
      goto LABEL_69;
    v36 = v34;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v35, 0);
    if ( a2 == 0 )
      goto LABEL_69;
    *(_QWORD *)&v39 = 0;
    if ( *(float *)&v37 < 0.01 )
      *(float *)&v37 = 0.01;
    v41 = 1.0;
    v42 = v36 / *(float *)&v37;
    if ( v42 <= 1.0 )
      v41 = v42;
    if ( v42 >= 0.0 )
      *(float *)&v37 = v41;
    else
      *(float *)&v37 = 0.0;
    *(_QWORD *)&v38 = 0;
    GrahamVR_Admin_GrahamVRAdminGui__ProgressBar(a2, *(_QWORD *)(a1 + 80), v37, v38, v39, v40);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Stop__sb) & 1) != 0 )
      GrahamVR_Admin_Modules_SoundboardModule__StopForAll(a1);
  }
  else if ( a2 == 0 )
  {
    goto LABEL_69;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Volume__sb, (float *)(a1 + 64), 2u, 0, 0.0, 1.0) & 1) != 0 )
  {
    v43 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) == 0 )
      goto LABEL_61;
    v44 = *(_QWORD *)(a1 + 40);
    if ( v44 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v44, 0, *(float *)(a1 + 64));
LABEL_61:
      GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
      goto LABEL_62;
    }
LABEL_69:
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SoundboardModule__Title(v47);
  }
LABEL_62:
  GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Loop__sb, (bool *)(a1 + 76));
  GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Everyone_hears_it__sb, (bool *)(a1 + 77));
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0;
  v46 = (__int64 *)&StringLiteral_Plays_for_the_whole_room_;
  if ( v45 )
    v46 = (__int64 *)&StringLiteral_Not_in_a_room__only_you_hear_it_;
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v46);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private static string Title(AudioClip clip)
// RVA 0x2FCC814-0x2FCC8A8
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__Title(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v5; // x0

  if ( (unk_6E34BC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___prod);
    unk_6E34BC8 = 1;
  }
  if ( a1 != 0 && (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0)) != 0 )
  {
    v3 = v2;
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__IndexOf_4)(
                v2,
                StringLiteral___prod,
                5,
                0) >= 1 )
      JUMPOUT(0x5069B14);
    return v3;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SoundboardModule__StopForAll(v5);
  }
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private void StopForAll()
// RVA 0x2FCC8A8-0x2FCC9D8
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__StopForAll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 result; // x0
  int v15; // w20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E34BC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BC1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return GrahamVR_Admin_Modules_SoundboardModule__StopLocal(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    GrahamVR_Admin_Modules_SoundboardModule__StopLocal(a1);
    goto LABEL_8;
  }
  v15 = *(unsigned __int8 *)(a1 + 60);
  result = GrahamVR_Admin_Modules_SoundboardModule__StopLocal(a1);
  if ( v15 == 0 )
  {
LABEL_8:
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    BYTE4(a10) = 0;
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v11 != 0 )
    {
      v13 = v12;
      if ( v12 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v12 == 0 )
          goto LABEL_18;
      }
      if ( *(_DWORD *)(v11 + 24) != 0 )
      {
        *(_QWORD *)(v11 + 32) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
        return GrahamVR_Admin_Modules_SoundboardModule__Raise(v11, 0);
      }
    }
    else
    {
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v16, 0);
    return GrahamVR_Admin_Modules_SoundboardModule__PlayForAll(v17, v18);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private void PlayForAll(AudioClip clip)
// RVA 0x2FCC9D8-0x2FCCC80
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__PlayForAll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 result; // x0
  int v14; // w8
  int v15; // s0
  int v16; // w9
  __int64 v17; // x20
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E34BC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BC0 = 1;
  }
  GrahamVR_Admin_Modules_SoundboardModule__Play(a1, a2, *(unsigned __int8 *)(a1 + 76), *(float *)(a1 + 64), 0.0);
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_BYTE *)(a1 + 60) = 1;
  if ( *(_DWORD *)(v12 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( result == 0 )
      goto LABEL_35;
    v14 = *(_DWORD *)(result + 24);
  }
  else
  {
    v14 = -1;
  }
  v15 = *(_DWORD *)(a1 + 64);
  v16 = *(unsigned __int8 *)(a1 + 77);
  *(_DWORD *)(a1 + 56) = v14;
  *(_DWORD *)(a1 + 68) = v15;
  if ( v16 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
    if ( (result & 1) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
      BYTE4(a10) = 1;
      result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v17 != 0 )
      {
        v18 = result;
        if ( result != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v19 == 0 )
            goto LABEL_36;
        }
        if ( *(_DWORD *)(v17 + 24) == 0 )
        {
LABEL_34:
          result = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_35;
        }
        *(_QWORD *)(v17 + 32) = v18;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v18);
        if ( a2 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
          v21 = v20;
          if ( v20 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
            if ( v19 == 0 )
              goto LABEL_36;
          }
          if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v17 + 40) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v21);
            LODWORD(a10) = *(_DWORD *)(a1 + 64);
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
            v23 = v22;
            if ( v22 != 0 )
            {
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
              if ( v19 == 0 )
                goto LABEL_36;
            }
            if ( *(_DWORD *)(v17 + 24) > 2u )
            {
              *(_QWORD *)(v17 + 48) = v23;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v23);
              BYTE4(a9) = *(_BYTE *)(a1 + 76);
              v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
              v25 = v24;
              if ( v24 != 0 )
              {
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                if ( v19 == 0 )
                  goto LABEL_36;
              }
              if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v17 + 56) = v25;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v25);
                LODWORD(a9) = 0;
                v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a9);
                v27 = v26;
                if ( v26 != 0 )
                {
                  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                  if ( v19 == 0 )
                    goto LABEL_36;
                }
                if ( *(_DWORD *)(v17 + 24) > 4u )
                {
                  *(_QWORD *)(v17 + 64) = v27;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 64, v27);
                  return GrahamVR_Admin_Modules_SoundboardModule__Raise(v17, 0);
                }
              }
            }
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_36:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
      return GrahamVR_Admin_Modules_SoundboardModule__AppendTime(v29);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private static void AppendTime(GrahamVRAdminText text, float seconds)
// RVA 0x2FCCC80-0x2FCCD10
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__AppendTime(__int64 a1, float a2)
{
  unsigned int v2; // w21
  __int64 appended; // x0
  __int64 v6; // x0

  if ( a2 == INFINITY )
    v2 = 0;
  else
    v2 = (int)a2 & ~((int)a2 >> 31);
  if ( a1 != 0 && (appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(a1, v2 / 0x3C, 0)) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminText__Append_2(appended, 58);
    if ( v2 % 0x3C <= 9 )
      GrahamVR_Admin_GrahamVRAdminText__Append_2(a1, 48);
    return GrahamVR_Admin_GrahamVRAdminText__Append_4(a1, v2 % 0x3C, 0);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SoundboardModule__OnUpdate(v6);
  }
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public override void OnUpdate()
// RVA 0x2FCCD10-0x2FCCF9C
void __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnUpdate(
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
  float v15; // s8
  float v16; // s9
  float v17; // s0
  float v18; // s1
  float *v19; // x8
  float v20; // s0
  float v21; // s0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1

  if ( (unk_6E34BBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BBF = 1;
  }
  v13 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
    goto LABEL_30;
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
    goto LABEL_31;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v14, 0) & 1) == 0 )
  {
LABEL_30:
    *(_QWORD *)(a1 + 48) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
    *(_BYTE *)(a1 + 60) = 0;
    *(_DWORD *)(a1 + 56) = -1;
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
    return;
  }
  if ( *(_BYTE *)(a1 + 60) != 0 && *(_BYTE *)(a1 + 77) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      v16 = *(float *)(a1 + 64);
      v15 = *(float *)(a1 + 68);
      if ( byte_6E346A5[72] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[72] = 1;
      }
      v17 = fabsf(v15);
      v18 = fabsf(v16);
      v19 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      if ( v17 <= v18 )
        v17 = v18;
      v20 = v17 * 0.000001;
      if ( v20 <= (float)(*v19 * 8.0) )
        v20 = *v19 * 8.0;
      if ( vabds_f32(v16, v15) >= v20
        && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 72) )
      {
        v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v22 = M_object___TypeInfo;
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 64);
        *(float *)(a1 + 72) = v21 + 0.2;
        v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v22, 2);
        BYTE4(a12) = 2;
        v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
        if ( v23 != 0 )
        {
          v25 = v24;
          if ( v24 != 0 )
          {
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v24 == 0 )
              goto LABEL_33;
          }
          if ( *(_DWORD *)(v23 + 24) != 0 )
          {
            *(_QWORD *)(v23 + 32) = v25;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
            LODWORD(a12) = *(_DWORD *)(a1 + 64);
            v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a12);
            v26 = v24;
            if ( v24 != 0 )
            {
              v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
              if ( v24 == 0 )
                goto LABEL_33;
            }
            if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
            {
              *(_QWORD *)(v23 + 40) = v26;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
              GrahamVR_Admin_Modules_SoundboardModule__Raise(v23, 0);
              return;
            }
          }
LABEL_32:
          v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_33:
          v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
          GrahamVR_Admin_Modules_SoundboardModule__Raise(v28, v29);
          return;
        }
LABEL_31:
        v24 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_32;
      }
    }
  }
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private static void Raise(object[] data, int[] targets)
// RVA 0x2FCCF9C-0x2FCD090
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__Raise(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2
  float v8; // s0
  double v9; // d1

  if ( (unk_6E34BC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E34BC2 = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v3, 0);
  if ( a2 != 0 )
  {
    if ( v3 != 0 )
    {
      *(_QWORD *)(v3 + 24) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 24, a2);
      goto LABEL_8;
    }
  }
  else if ( v3 != 0 )
  {
    *(_BYTE *)(v3 + 32) = 0;
LABEL_8:
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    JUMPOUT(0x567B4EC);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return GrahamVR_Admin_Modules_SoundboardModule__Play(v5, v6, v7, v8, v9);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private void Play(AudioClip clip, float vol, bool looping, float offset)
// RVA 0x2FCD090-0x2FCD2C8
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__Play(__int64 a1, __int64 a2, char a3, float a4, float a5)
{
  __int64 *v10; // x21
  __int64 v11; // x23
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  long double v16; // q1
  long double v17; // q0
  __int64 v19; // x0

  if ( (unk_6E34BC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Soundboard);
    unk_6E34BC5 = 1;
  }
  v10 = (__int64 *)(a1 + 40);
  v11 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
            v12,
            StringLiteral_GrahamAdminPanel_Soundboard,
            0);
    if ( v12 == 0 )
      goto LABEL_25;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v12,
            M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    *v10 = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v14);
    v13 = *v10;
    if ( *v10 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v13, 0, 0);
    v13 = *v10;
    if ( *v10 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_spatialBlend)(v13, 0, 0.0);
    v13 = *v10;
    if ( *v10 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v13, 0, 0.0);
    v13 = *v10;
    if ( *v10 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_ignoreListenerPause)(v13, 1, 0);
  }
  v13 = *v10;
  if ( *v10 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v13, 0);
    v13 = *v10;
    if ( *v10 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v13, a2, 0);
      v13 = *v10;
      if ( *v10 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v13, 0, a4);
        v13 = *v10;
        if ( *v10 != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v13, a3 & 1, 0);
          if ( a2 != 0 )
          {
            v15 = *v10;
            LODWORD(v16) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(a2, 0);
            *(_QWORD *)&v17 = 0;
            if ( *(float *)&v16 > 0.1 )
            {
              *(float *)&v17 = ((float (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioClip__get_length)(
                                 a2,
                                 0,
                                 0.0)
                             + -0.1;
              *(_QWORD *)&v16 = 0;
              if ( *(float *)&v17 >= a5 )
                *(float *)&v17 = a5;
              if ( a5 < 0.0 )
                *(float *)&v17 = 0.0;
            }
            if ( v15 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_AudioSource__set_time)(
                v15,
                0,
                v17,
                v16);
              v13 = *v10;
              if ( *v10 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v13, 0);
                *(_QWORD *)(a1 + 48) = a2;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a2);
                *(float *)(a1 + 64) = a4;
                return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
              }
            }
          }
        }
      }
    }
  }
LABEL_25:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_Admin_Modules_SoundboardModule__StopLocal(v19);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private void StopLocal()
// RVA 0x2FCD2C8-0x2FCD360
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__StopLocal(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E34BC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BC6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_8;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v3, 0);
LABEL_8:
    *(_QWORD *)(a1 + 48) = 0;
    v4 = a1 + 48;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4, 0);
    *(_BYTE *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 8) = -1;
    return result;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SoundboardModule__OnEvent(v6);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnEvent(EventData photonEvent)
// RVA 0x2FCD360-0x2FCD6E4
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnEvent(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  unsigned int v5; // w0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x21
  int v9; // w8
  _QWORD *v10; // x1
  _QWORD *v11; // x9
  _QWORD *v12; // x9
  _QWORD *v13; // x9
  __int64 v14; // x22
  long double v15; // q0
  float v16; // s8
  __int64 v17; // x0
  __int64 v18; // x21
  char v19; // w23
  float *v20; // x0
  _QWORD *v21; // x8
  __int64 v22; // x22
  float *v23; // x0
  float v24; // s0
  float v25; // s1
  __int64 v26; // x0
  __int64 v27; // x0

  v3 = result;
  if ( (unk_6E34BC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BC3 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_53;
  if ( *(unsigned __int8 *)(a2 + 16) != 189 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( result == 0 )
    return result;
  v4 = result;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 472LL))(
         v4,
         v5,
         0,
         *(_QWORD *)(*(_QWORD *)v4 + 480LL));
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
  result = GrahamVR_Networking_GrahamVRModPass__IsModerator(v6, 0);
  if ( (result & 1) == 0 )
    return result;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(a2, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_object___TypeInfo);
  if ( result == 0 )
    return result;
  v8 = result;
  if ( *(int *)(result + 24) < 1 )
    return result;
  result = *(_QWORD *)(result + 32);
  if ( result == 0 || *(_QWORD *)result != unk_6E4F620 )
    return result;
  result = ((__int64 (*)(void))unk_296BFE8)();
  v9 = *(unsigned __int8 *)result;
  if ( v9 == 2 )
  {
    if ( *(int *)(v8 + 24) < 2 )
      return result;
    v21 = *(_QWORD **)(v8 + 40);
    if ( v21 == nullptr || *v21 != unk_6E4F680 )
      return result;
    v22 = *(_QWORD *)(v3 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
    if ( (_DWORD)result != *(_DWORD *)(v3 + 56) )
      return result;
    if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_54:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Admin_Modules_SoundboardModule__Find(v27);
    }
    v23 = (float *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(*(_QWORD *)(v8 + 40), unk_6E4F680);
    v24 = 1.0;
    v25 = *v23;
    v26 = *(_QWORD *)(v3 + 40);
    if ( v25 <= 1.0 )
      v24 = v25;
    if ( v25 < 0.0 )
      v24 = 0.0;
    *(float *)(v3 + 64) = v24;
    if ( v26 != 0 )
      JUMPOUT(0x6296C90);
LABEL_53:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_54;
  }
  if ( v9 != 1 )
  {
    if ( *(_BYTE *)result == 0 )
      return GrahamVR_Admin_Modules_SoundboardModule__StopLocal(v3);
    return result;
  }
  if ( *(int *)(v8 + 24) >= 5 )
  {
    v10 = *(_QWORD **)(v8 + 40);
    if ( v10 != nullptr && *v10 == unk_6E4F698 )
    {
      v11 = *(_QWORD **)(v8 + 48);
      if ( v11 != nullptr && *v11 == unk_6E4F680 )
      {
        v12 = *(_QWORD **)(v8 + 56);
        if ( v12 != nullptr && *v12 == unk_6E4F630 )
        {
          v13 = *(_QWORD **)(v8 + 64);
          if ( v13 != nullptr && *v13 == unk_6E4F680 )
          {
            v14 = GrahamVR_Admin_Modules_SoundboardModule__Find(v3);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
            if ( (result & 1) == 0 )
            {
              if ( *(_DWORD *)(v8 + 24) > 2u )
              {
                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(*(_QWORD *)(v8 + 48), unk_6E4F680);
                LODWORD(v15) = 1.0;
                if ( *(float *)result <= 1.0 )
                  LODWORD(v15) = *(_DWORD *)result;
                v16 = *(float *)result >= 0.0 ? *(float *)&v15 : 0.0;
                if ( *(_DWORD *)(v8 + 24) > 4u )
                {
                  v17 = *(_QWORD *)(v8 + 56);
                  v18 = *(_QWORD *)(v8 + 64);
                  v19 = *(_BYTE *)((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_296BFE8)(
                                    v17,
                                    unk_6E4F630,
                                    v15);
                  v20 = (float *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v18, unk_6E4F680);
                  GrahamVR_Admin_Modules_SoundboardModule__Play(v3, v14, v19, v16, *v20);
                  *(_BYTE *)(v3 + 60) = 0;
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(
                             a2,
                             0);
                  *(_DWORD *)(v3 + 56) = result;
                  return result;
                }
              }
              goto LABEL_54;
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: private AudioClip Find(string name)
// RVA 0x2FCD6E4-0x2FCD7F0
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__Find(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E34BC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BC7 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 240);
    if ( v5 == 0 )
      return 0;
    v6 = *(_QWORD *)(v5 + 24);
    if ( (int)v6 < 1 )
      return 0;
    v7 = 0;
    v8 = v5 + 32;
    while ( v7 < (unsigned int)v6 )
    {
      v9 = *(_QWORD *)(v8 + 8 * v7);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
      {
        if ( v7 >= *(unsigned int *)(v5 + 24) )
          break;
        v10 = *(_QWORD *)(v8 + 8 * v7);
        if ( v10 == 0 )
          goto LABEL_19;
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v10, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v11, a2, 0) & 1) != 0 )
        {
          if ( (unsigned int)v7 < *(_DWORD *)(v5 + 24) )
            return *(_QWORD *)(v5 + 32 + 8 * v7);
          break;
        }
      }
      LODWORD(v6) = *(_DWORD *)(v5 + 24);
      if ( (__int64)++v7 >= (int)v6 )
        return 0;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_19:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SoundboardModule__OnPlayerEnteredRoom(v13);
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x2FCD7F0-0x2FCDAD4
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnPlayerEnteredRoom(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  v11 = result;
  if ( (unk_6E34BC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BC4 = 1;
  }
  if ( *(_BYTE *)(v11 + 60) != 0 && *(_BYTE *)(v11 + 77) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
    if ( (result & 1) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
      if ( (result & 1) != 0 )
      {
        v14 = *(_QWORD *)(v11 + 40);
        if ( v14 == 0 )
          goto LABEL_37;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v14, 0);
        if ( a2 != 0 && (result & 1) != 0 )
        {
          v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
          BYTE4(a10) = 1;
          v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
          if ( v15 != 0 )
          {
            v18 = v16;
            if ( v16 != 0 )
            {
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v16 == 0 )
                goto LABEL_39;
            }
            if ( *(_DWORD *)(v15 + 24) == 0 )
              goto LABEL_38;
            *(_QWORD *)(v15 + 32) = v18;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v18);
            v19 = *(_QWORD *)(v11 + 48);
            if ( v19 != 0 )
            {
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v19, 0);
              v20 = v16;
              if ( v16 != 0 )
              {
                v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                if ( v16 == 0 )
                  goto LABEL_39;
              }
              if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_38;
              *(_QWORD *)(v15 + 40) = v20;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
              LODWORD(a10) = *(_DWORD *)(v11 + 64);
              v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
              v21 = v16;
              if ( v16 != 0 )
              {
                v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                if ( v16 == 0 )
                  goto LABEL_39;
              }
              if ( *(_DWORD *)(v15 + 24) <= 2u )
                goto LABEL_38;
              *(_QWORD *)(v15 + 48) = v21;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v21);
              v22 = *(_QWORD *)(v11 + 40);
              if ( v22 != 0 )
              {
                BYTE4(a9) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_loop)(v22, 0) & 1;
                v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
                v23 = v16;
                if ( v16 != 0 )
                {
                  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                  if ( v16 == 0 )
                    goto LABEL_39;
                }
                if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_38;
                *(_QWORD *)(v15 + 56) = v23;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v23);
                v24 = *(_QWORD *)(v11 + 40);
                if ( v24 != 0 )
                {
                  LODWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_time)(v24, 0);
                  v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a9);
                  v25 = v16;
                  if ( v16 != 0 )
                  {
                    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v16,
                            *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                    if ( v16 == 0 )
                      goto LABEL_39;
                  }
                  if ( *(_DWORD *)(v15 + 24) <= 4u )
                  {
LABEL_38:
                    v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v16, v17);
LABEL_39:
                    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
                    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
                    return GrahamVR_Admin_Modules_SoundboardModule__OnPlayerLeftRoom(v27);
                  }
                  *(_QWORD *)(v15 + 64) = v25;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 64, v25);
                  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
                  if ( v16 != 0 )
                  {
                    v17 = v16;
                    if ( *(_DWORD *)(v16 + 24) != 0 )
                    {
                      *(_DWORD *)(v16 + 32) = *(_DWORD *)(a2 + 24);
                      return GrahamVR_Admin_Modules_SoundboardModule__Raise(v15, v16);
                    }
                    goto LABEL_38;
                  }
                }
              }
            }
          }
LABEL_37:
          v16 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_38;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x2FCDAD4-0x2FCDAF8
__int64 __fastcall GrahamVR_Admin_Modules_SoundboardModule__OnPlayerLeftRoom(__int64 a1, __int64 a2)
{
  if ( a2 != 0 && *(_BYTE *)(a1 + 60) == 0 && *(_DWORD *)(a2 + 24) == *(_DWORD *)(a1 + 56) )
    return GrahamVR_Admin_Modules_SoundboardModule__StopLocal(a1);
  return a1;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x2FCDAF8-0x2FCDAFC
void GrahamVR_Admin_Modules_SoundboardModule__OnRoomPropertiesUpdate()
{
  ;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x2FCDAFC-0x2FCDB00
void GrahamVR_Admin_Modules_SoundboardModule__OnPlayerPropertiesUpdate()
{
  ;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x2FCDB00-0x2FCDB04
void GrahamVR_Admin_Modules_SoundboardModule__OnMasterClientSwitched()
{
  ;
}


// ===== GrahamVR.Admin.Modules.SoundboardModule :: public void .ctor()
// RVA 0x2FCDB04-0x2FCDB90
void __fastcall GrahamVR_Admin_Modules_SoundboardModule___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34BC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    unk_6E34BC9 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo;
  *(_DWORD *)(a1 + 56) = -1;
  *(_BYTE *)(a1 + 77) = 1;
  *(_QWORD *)(a1 + 64) = 0xBF8000003F19999ALL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v3, 0x20u);
  *(_QWORD *)(a1 + 80) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v3);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


