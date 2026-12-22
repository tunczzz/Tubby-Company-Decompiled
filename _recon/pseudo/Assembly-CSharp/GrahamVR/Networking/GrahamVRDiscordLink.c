// ===== GrahamVR.Networking.GrahamVRDiscordLink :: private void OnEnable()
// RVA 0x30CD764-0x30CD7E8
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E3520D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3520D = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop(a1);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordLink :: private IEnumerator StatsLoop()
// RVA 0x30CD7E8-0x30CD854
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3520E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9_TypeInfo);
    unk_6E3520E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: public void .ctor(int <>1__state)
// RVA 0x30CD854-0x30CD87C
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordLink :: private IEnumerator Start()
// RVA 0x30CD87C-0x30CD8E8
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3520F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10_TypeInfo);
    unk_6E3520F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRDiscordLink.<Start> :: public void .ctor(int <>1__state)
// RVA 0x30CD8E8-0x30CD910
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordLink :: private void ShowCode(GrahamVRDiscordLink.Reply r)
// RVA 0x30CD910-0x30CDA48
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__ShowCode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  _QWORD *v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // x3
  __int64 v12; // x0

  if ( (unk_6E35210 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Linked___color__7CFF7C____color____Code___color__FFE24A_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Link_Code___color__FFE24A_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Link_Code___color__FFE24A_offline__color_);
    unk_6E35210 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 && *(_BYTE *)(a2 + 16) != 0 )
    {
      if ( *(_BYTE *)(a2 + 17) != 0 )
        v6 = &StringLiteral_Linked___color__7CFF7C____color____Code___color__FFE24A_;
      else
        v6 = &StringLiteral_Link_Code___color__FFE24A_;
      v7 = *(_QWORD *)(a1 + 40);
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
             *v6,
             *(_QWORD *)(a2 + 24),
             StringLiteral___color_,
             0);
      if ( v7 != 0 )
      {
        v9 = v8;
        v8 = v7;
        v10 = *(_QWORD *)(*(_QWORD *)v7 + 1376LL);
        v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 1368LL);
        return v11(v8, v9, v10);
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 40);
      if ( v8 != 0 )
      {
        v9 = StringLiteral_Link_Code___color__FFE24A_offline__color_;
        v10 = *(_QWORD *)(*(_QWORD *)v8 + 1376LL);
        v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 1368LL);
        return v11(v8, v9, v10);
      }
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    return GrahamVR_Networking_GrahamVRDiscordLink__Post(v12);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordLink :: private IEnumerator Post(string path, Action<GrahamVRDiscordLink.Reply> done)
// RVA 0x30CDA48-0x30CDAE4
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22

  if ( (unk_6E35211 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12_TypeInfo);
    unk_6E35211 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a1);
  *(_QWORD *)(v6 + 48) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, a2);
  *(_QWORD *)(v6 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a3);
  return v6;
}


// ===== GrahamVRDiscordLink.<Post> :: public void .ctor(int <>1__state)
// RVA 0x30CDAE4-0x30CDB0C
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordLink :: public void .ctor()
// RVA 0x30CDB0C-0x30CDB7C
void __fastcall GrahamVR_Networking_GrahamVRDiscordLink___ctor(__int64 a1)
{
  if ( (unk_6E35212 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___tubby_discord_YOUR_NAME_workers_dev);
    unk_6E35212 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_https___tubby_discord_YOUR_NAME_workers_dev;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_DWORD *)(a1 + 48) = 1133903872;
  *(_DWORD *)(a1 + 64) = 1114636288;
  *(_QWORD *)(a1 + 68) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRDiscordLink.Stats :: public void .ctor()
// RVA 0x30CDB7C-0x30CDB84
void GrahamVR_Networking_GrahamVRDiscordLink_Stats___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRDiscordLink.Body :: public void .ctor()
// RVA 0x30CDB84-0x30CDB8C
void GrahamVR_Networking_GrahamVRDiscordLink_Body___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRDiscordLink.Reply :: public void .ctor()
// RVA 0x30CDB8C-0x30CDB94
void GrahamVR_Networking_GrahamVRDiscordLink_Reply___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRDiscordLink.<Post> :: private void System.IDisposable.Dispose()
// RVA 0x30CDB94-0x30CDBB0
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__System_IDisposable_Dispose(__int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12____m__Finally1();
  return result;
}


// ===== GrahamVRDiscordLink.<Post> :: private bool MoveNext()
// RVA 0x30CDBB0-0x30CE0C0
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 result; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x19
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x0
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x20
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x20
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x0

  a14 = a1;
  if ( (unk_6E35213 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRDiscordLink_Body_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRDiscordLink_Reply___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_UnityWebRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_POST);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Content_Type_0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_application_json);
    unk_6E35213 = 1;
  }
  v15 = *(_DWORD *)(a1 + 16);
  a12 = 0;
  a9 = 0;
  a10 = &a14;
  if ( v15 == 1 )
  {
    v22 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 16) = -3;
    if ( v22 == 0 )
      goto LABEL_34;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(
                         v22,
                         0) == 1 )
    {
      v23 = *(_QWORD *)(a14 + 56);
      if ( v23 == 0 )
        goto LABEL_36;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_downloadHandler)(
              v23,
              0);
      if ( v24 == 0 )
        goto LABEL_37;
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandler__get_text)(v24, 0);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
              v25,
              M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRDiscordLink_Reply___);
    }
    else
    {
      v26 = 0;
    }
    v27 = *(_QWORD *)(a14 + 32);
    if ( v27 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v27 + 24))(*(_QWORD *)(v27 + 64), v26, *(_QWORD *)(v27 + 40));
    ((void (*)(void))GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12____m__Finally1)();
    v28 = a14;
    *(_QWORD *)(a14 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v28 + 56, 0);
    v29 = a9;
    goto LABEL_20;
  }
  result = 0;
  if ( v15 == 0 )
  {
    v17 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 16) = -1;
    v18 = M_PlayFab_PlayFabSettings_TypeInfo;
    if ( *(_DWORD *)(M_PlayFab_PlayFabSettings_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_PlayFab_PlayFabSettings_TypeInfo;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 16LL);
    if ( v19 == 0 )
      goto LABEL_35;
    v20 = *(_QWORD *)(v19 + 16);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v20, 0) & 1) != 0 )
    {
      v21 = *(_QWORD *)(a14 + 32);
      if ( v21 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v21 + 24))(*(_QWORD *)(v21 + 64), 0, *(_QWORD *)(v21 + 40));
      return 0;
    }
    else
    {
      v30 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
      v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRDiscordLink_Body_TypeInfo);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v31, 0);
      if ( v31 == 0 )
        goto LABEL_38;
      *(_QWORD *)(v31 + 16) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 16, v20);
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v31, 0);
      v34 = v33;
      if ( v30 == 0 )
        goto LABEL_39;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v30 + 600LL))(
              v30,
              v33,
              *(_QWORD *)(*(_QWORD *)v30 + 608LL));
      if ( v17 == 0 )
        goto LABEL_40;
      v36 = v35;
      v37 = *(_QWORD *)(v17 + 32);
      if ( v37 == 0 )
        goto LABEL_41;
      v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__TrimEnd_0)(v37, 47, 0);
      v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v38, *(_QWORD *)(a14 + 48), 0);
      v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_UnityWebRequest_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Networking_UnityWebRequest___ctor_1)(
        v40,
        v39,
        StringLiteral_POST,
        0);
      v41 = a14;
      *(_QWORD *)(a14 + 56) = v40;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 56, v40);
      v42 = *(_QWORD *)(a14 + 56);
      *(_DWORD *)(a14 + 16) = -3;
      v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
      v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UploadHandlerRaw___ctor)(
              v43,
              v36,
              0);
      if ( v42 == 0 )
        goto LABEL_42;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_uploadHandler)(
        v42,
        v43,
        0);
      v45 = *(_QWORD *)(a14 + 56);
      v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
      v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandlerBuffer___ctor)(v46, 0);
      if ( v45 == 0 )
        goto LABEL_43;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_downloadHandler)(
        v45,
        v46,
        0);
      v48 = *(_QWORD *)(a14 + 56);
      if ( v48 == 0 )
        goto LABEL_44;
      ((void (*)(void))UnityEngine_Networking_UnityWebRequest__SetRequestHeader)();
      v49 = *(_QWORD *)(a14 + 56);
      if ( v49 == 0 )
        goto LABEL_45;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(v49, 15, 0);
      v50 = *(_QWORD *)(a14 + 56);
      if ( v50 != 0 )
      {
        v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(v50, 0);
        v52 = a14;
        *(_QWORD *)(a14 + 24) = v51;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v52 + 24);
        result = 1;
        *(_DWORD *)(a14 + 16) = 1;
      }
      else
      {
        while ( 1 )
        {
          v53 = ((__int64 (*)(void))unk_2D83BE0)();
          if ( v54 != 1 )
            break;
          v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
          a9 = v29;
          ((void (*)(void))__cxa_end_catch)();
LABEL_20:
          if ( v29 == 0 )
            return 0;
          ((void (__fastcall *)(__int64 **))unk_296D1C0)(&a10);
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_34:
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_35:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_36:
          v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_37:
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_38:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_39:
          v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v33, v34);
LABEL_40:
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_41:
          v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_42:
          v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_43:
          v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_44:
          v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_45:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v49);
        }
        ((void (__fastcall *)(__int64 *))unk_296D118)(&a9);
        v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
        v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
        return GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12____m__Finally1(v56);
      }
    }
  }
  return result;
}


// ===== GrahamVRDiscordLink.<Post> :: private void <>m__Finally1()
// RVA 0x30CE0C0-0x30CE170
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E35214 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E35214 = 1;
  }
  v2 = *(__int64 **)(v1 + 56);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRDiscordLink.<Post> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30CE170-0x30CE178
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDiscordLink.<Post> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30CE178-0x30CE1B0
__int64 GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRDiscordLink.<Post> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30CE1B0-0x30CE1B8
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Post_d__12__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDiscordLink.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x30CE1B8-0x30CE1BC
void GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRDiscordLink.<Start> :: private bool MoveNext()
// RVA 0x30CE1BC-0x30CE464
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x0
  _BYTE *v8; // x8
  int v9; // w8
  __int64 v10; // x21
  __int64 v11; // x20
  float v12; // s8
  __int64 v13; // x20
  __int64 v14; // x0

  if ( (unk_6E35215 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRDiscordLink_Reply__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRDiscordLink_ShowCode__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRDiscordLink_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__sync);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__code_0);
    unk_6E35215 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  result = 0;
  if ( v2 > 2 )
  {
    if ( v2 == 3 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != 0 )
      {
        v12 = *(float *)(v3 + 48);
        v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v13, 0, v12);
        *(_QWORD *)(a1 + 24) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v13);
        v9 = 4;
        goto LABEL_27;
      }
      goto LABEL_29;
    }
    if ( v2 != 4 )
      return result;
    goto LABEL_21;
  }
  if ( (unsigned int)v2 >= 2 )
  {
    if ( v2 != 2 )
      return result;
LABEL_21:
    *(_DWORD *)(a1 + 16) = -1;
LABEL_22:
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRDiscordLink_Reply__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v10,
      v3,
      M_Method_GrahamVR_Networking_GrahamVRDiscordLink_ShowCode__,
      0);
    if ( v3 != 0 )
    {
      *(_QWORD *)(a1 + 24) = GrahamVR_Networking_GrahamVRDiscordLink__Post(v3, StringLiteral__code_0, v10);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      v9 = 3;
      goto LABEL_27;
    }
LABEL_29:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
  }
  v5 = byte_6E346A5[319];
  *(_DWORD *)(a1 + 16) = -1;
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  v6 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
  {
    if ( byte_6E346A5[319] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
      byte_6E346A5[319] = 1;
    }
    v7 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
    if ( v7 == 0 )
      goto LABEL_29;
    if ( (GrahamVR_Networking_GrahamVRSecureLogin__get_Finished(v7, 0) & 1) != 0 )
    {
      v8 = *(_BYTE **)(M_GrahamVR_Networking_GrahamVRDiscordLink_TypeInfo + 184LL);
      if ( *v8 != 0 )
        goto LABEL_22;
      *v8 = 1;
      if ( v3 == 0 )
        goto LABEL_29;
      *(_QWORD *)(a1 + 24) = GrahamVR_Networking_GrahamVRDiscordLink__Post(v3, StringLiteral__sync, 0);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      v9 = 2;
LABEL_27:
      result = 1;
      *(_DWORD *)(a1 + 16) = v9;
      return result;
    }
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v11, 0, 1.0);
  *(_QWORD *)(a1 + 24) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v11);
  v9 = 1;
  goto LABEL_27;
}


// ===== GrahamVRDiscordLink.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30CE464-0x30CE46C
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDiscordLink.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30CE46C-0x30CE4A4
__int64 GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRDiscordLink.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30CE4A4-0x30CE4AC
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__Start_d__10__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private void System.IDisposable.Dispose()
// RVA 0x30CE4AC-0x30CE4C8
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__System_IDisposable_Dispose(__int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9____m__Finally1();
  return result;
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private bool MoveNext()
// RVA 0x30CE4C8-0x30CE9E4
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x20
  __int64 result; // x0
  float v18; // s8
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  unsigned int v27; // w9
  unsigned int v28; // w8
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x0
  int v50; // w1
  __int64 v51; // x0
  __int64 v52; // x0

  v14 = a1;
  a14 = a1;
  if ( (unk_6E35216 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRDiscordLink_Stats___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__43B581____color__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__online____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__members);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    unk_6E35216 = 1;
  }
  v15 = *(_DWORD *)(v14 + 16);
  v16 = *(_QWORD *)(v14 + 32);
  a12 = 0;
  a9 = 0;
  a10 = &a14;
  if ( v15 == 2 )
    goto LABEL_26;
  if ( v15 != 1 )
  {
    result = 0;
    if ( v15 != 0 )
      return result;
    *(_DWORD *)(v14 + 16) = -1;
    if ( v16 == 0 )
      goto LABEL_37;
    v18 = *(float *)(v16 + 64);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSecondsRealtime_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSecondsRealtime___ctor)(v19, 0, v18);
    v20 = a14;
    *(_QWORD *)(a14 + 40) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v19);
LABEL_27:
    v41 = *(_QWORD *)(v16 + 32);
    if ( v41 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__TrimEnd_0)(v41, 47, 0);
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v42, StringLiteral__stats, 0);
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__Get)(v43, 0);
      v45 = a14;
      *(_QWORD *)(a14 + 48) = v44;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 48);
      v46 = *(_QWORD *)(a14 + 48);
      *(_DWORD *)(a14 + 16) = -3;
      if ( v46 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(v46, 10, 0);
        v47 = *(_QWORD *)(a14 + 48);
        if ( v47 != 0 )
        {
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(
                  v47,
                  0);
          v49 = a14;
          *(_QWORD *)(a14 + 24) = v48;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v49 + 24);
          result = 1;
          *(_DWORD *)(a14 + 16) = 1;
          return result;
        }
        goto LABEL_34;
      }
    }
    else
    {
      v46 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_34:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
    goto LABEL_35;
  }
  v21 = *(_QWORD *)(v14 + 48);
  *(_DWORD *)(v14 + 16) = -3;
  if ( v21 != 0 )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(
                         v21,
                         0) == 1 )
    {
      v22 = *(_QWORD *)(a14 + 48);
      if ( v22 == 0 )
        goto LABEL_38;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_downloadHandler)(
              v22,
              0);
      if ( v23 == 0 )
        goto LABEL_39;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandler__get_text)(v23, 0);
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
              v24,
              M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRDiscordLink_Stats___);
      v26 = v25;
      if ( v25 != 0 && *(_BYTE *)(v25 + 16) != 0 )
      {
        if ( v16 == 0 )
          goto LABEL_40;
        v27 = *(_DWORD *)(v25 + 24);
        v28 = *(_DWORD *)(v25 + 20);
        if ( __PAIR64__(v27, v28) != *(_QWORD *)(v16 + 68) )
        {
          v29 = *(_QWORD *)(v16 + 56);
          *(_DWORD *)(v16 + 68) = v28;
          *(_DWORD *)(v16 + 72) = v27;
          v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
          v16 = v30;
          if ( v30 == 0 )
            goto LABEL_41;
          if ( *(_DWORD *)(v30 + 24) == 0 )
            goto LABEL_42;
          *(_QWORD *)(v30 + 32) = StringLiteral__color__43B581____color__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 32);
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                  v26 + 20,
                  StringLiteral_N0,
                  0);
          v32 = v31;
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_43;
          *(_QWORD *)(v16 + 40) = v31;
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 40);
          if ( *(_DWORD *)(v16 + 24) <= 2u )
            goto LABEL_44;
          *(_QWORD *)(v16 + 48) = StringLiteral__online____;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                  v26 + 24,
                  StringLiteral_N0,
                  0);
          v35 = v34;
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_45;
          *(_QWORD *)(v16 + 56) = v34;
          v36 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 56);
          if ( *(_DWORD *)(v16 + 24) <= 4u )
            goto LABEL_46;
          *(_QWORD *)(v16 + 64) = StringLiteral__members;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v16, 0);
          v38 = v37;
          if ( v29 == 0 )
            goto LABEL_47;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 1368LL))(
            v29,
            v37,
            *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
        }
      }
    }
    GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9____m__Finally1(a14);
    v39 = a14;
    *(_QWORD *)(a14 + 48) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v39 + 48, 0);
    v40 = a14;
    *(_QWORD *)(a14 + 24) = *(_QWORD *)(a14 + 40);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v40 + 24);
    v14 = a9;
    result = 1;
    *(_DWORD *)(a14 + 16) = 2;
    if ( v14 != 0 )
      goto LABEL_25;
    return result;
  }
LABEL_35:
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  while ( 1 )
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_37:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_38:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_39:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_40:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_41:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_42:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
LABEL_43:
    v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v31, v32);
LABEL_44:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_45:
    v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v34, v35);
LABEL_46:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
LABEL_47:
    v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
    if ( v50 != 1 )
      break;
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v16);
    a9 = v14;
    ((void (*)(void))__cxa_end_catch)();
    result = 0;
    if ( v14 == 0 )
      return result;
LABEL_25:
    ((void (__fastcall *)(__int64 **))unk_296D1E0)(&a10);
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_26:
    *(_DWORD *)(v14 + 16) = -1;
    if ( v16 != 0 )
      goto LABEL_27;
  }
  ((void (__fastcall *)(__int64 *))unk_296D13C)(&a9);
  v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v16);
  v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
  return GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9____m__Finally1(v52);
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private void <>m__Finally1()
// RVA 0x30CE9E4-0x30CEA94
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E35217 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E35217 = 1;
  }
  v2 = *(__int64 **)(v1 + 48);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30CEA94-0x30CEA9C
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30CEA9C-0x30CEAD4
__int64 GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRDiscordLink.<StatsLoop> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30CEAD4-0x30CEADC
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordLink__StatsLoop_d__9__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


