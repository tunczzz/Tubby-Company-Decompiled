// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override string get_Tab()
// RVA 0x2FBD5F4-0x2FBD634
__int64 GrahamVR_Admin_Modules_ConsoleModule__get_Tab()
{
  if ( (unk_6E34B19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34B19 = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override string get_Name()
// RVA 0x2FBD634-0x2FBD674
__int64 GrahamVR_Admin_Modules_ConsoleModule__get_Name()
{
  if ( (unk_6E34B1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Console);
    unk_6E34B1A = 1;
  }
  return StringLiteral_Console;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override int get_Order()
// RVA 0x2FBD674-0x2FBD67C
__int64 GrahamVR_Admin_Modules_ConsoleModule__get_Order()
{
  return 40;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override bool get_Wide()
// RVA 0x2FBD67C-0x2FBD684
__int64 GrahamVR_Admin_Modules_ConsoleModule__get_Wide()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override string get_Description()
// RVA 0x2FBD684-0x2FBD6C4
__int64 GrahamVR_Admin_Modules_ConsoleModule__get_Description()
{
  if ( (unk_6E34B1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unity_log_messages__newest_at_the_bottom_);
    unk_6E34B1B = 1;
  }
  return StringLiteral_Unity_log_messages__newest_at_the_bottom_;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: protected override void OnInit()
// RVA 0x2FBD6C4-0x2FBD6C8
// attributes: thunk
__int64 GrahamVR_Admin_Modules_ConsoleModule__OnInit()
{
  return GrahamVR_Admin_Modules_ConsoleModule__Subscribe();
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private void Subscribe()
// RVA 0x2FBD6C8-0x2FBD778
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__Subscribe(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = result;
  if ( (unk_6E34B1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_Modules_ConsoleModule_OnLog__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    unk_6E34B1D = 1;
  }
  if ( *(_BYTE *)(v1 + 80) == 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
      v2,
      v1,
      M_Method_GrahamVR_Admin_Modules_ConsoleModule_OnLog__,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Application__add_logMessageReceived)(v2, 0);
    *(_BYTE *)(v1 + 80) = 1;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override void OnPanelOpened()
// RVA 0x2FBD778-0x2FBD77C
// attributes: thunk
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__OnPanelOpened(__int64 result)
{
  return GrahamVR_Admin_Modules_ConsoleModule__Subscribe(result);
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override void OnShutdown()
// RVA 0x2FBD77C-0x2FBD828
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__OnShutdown(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = result;
  if ( (unk_6E34B1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_Modules_ConsoleModule_OnLog__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_LogCallback_TypeInfo);
    unk_6E34B1C = 1;
  }
  if ( *(_BYTE *)(v1 + 80) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Application_LogCallback_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Application_LogCallback___ctor)(
      v2,
      v1,
      M_Method_GrahamVR_Admin_Modules_ConsoleModule_OnLog__,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Application__remove_logMessageReceived)(v2, 0);
    *(_BYTE *)(v1 + 80) = 0;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBD828-0x2FBDCC8
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__OnGUI(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 v32; // x0
  float *v33; // x23
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  long double v37; // q0
  long double v38; // q1
  __int64 v39; // x0
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  long double v46; // q0
  int v47; // w8
  int v48; // w24
  int v49; // w25
  __int64 v50; // x9
  int v51; // w10
  __int64 v52; // x9
  int v53; // w10
  __int64 v54; // x22
  __int64 v55; // x21
  _BOOL4 v56; // w9
  int v57; // w26
  char v58; // w27
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 appended; // x0
  __int64 v67; // x0
  int v68; // w0
  int v69; // w3
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  float *v73; // x9
  float *v74; // x10
  float *v75; // x11
  __int64 v77; // x0
  __int64 v78; // x1

  if ( (unk_6E34B1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_messages_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___console);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral____x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Capture);
    unk_6E34B1E = 1;
  }
  if ( a2 != 0 )
  {
    v32 = M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo;
    v33 = *(float **)(a2 + 112);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo;
    }
    v34 = GrahamVR_Admin_Modules_ConsoleModule__Label(**(_QWORD **)(v32 + 184), *(unsigned int *)(a1 + 64));
    GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, v34, (bool *)(a1 + 76));
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    v35 = GrahamVR_Admin_Modules_ConsoleModule__Label(
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL) + 8LL),
            *(unsigned int *)(a1 + 68));
    GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, v35, (bool *)(a1 + 77));
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    v36 = GrahamVR_Admin_Modules_ConsoleModule__Label(
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL) + 16LL),
            *(unsigned int *)(a1 + 72));
    GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, v36, (bool *)(a1 + 78));
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Clear) & 1) != 0 )
      GrahamVR_Admin_Modules_ConsoleModule__Clear(a1);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Capture, (bool *)(a1 + 79));
    LODWORD(v37) = 1128136704;
    v39 = GrahamVR_Admin_GrahamVRAdminGui__BeginChild(a2, StringLiteral___console, 1u, v37, v38);
    v47 = *(_DWORD *)(a1 + 60);
    if ( v47 == 0 )
    {
      v39 = GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_No_messages_);
      v47 = *(_DWORD *)(a1 + 60);
    }
    if ( v47 >= 1 )
    {
      v48 = 0;
      a22 = (__int64)(v33 + 60);
      v49 = 199;
      a19 = (__int64)(v33 + 62);
      a20 = (__int64)(v33 + 61);
      a17 = (__int64)(v33 + 40);
      a18 = (__int64)(v33 + 63);
      a15 = (__int64)(v33 + 42);
      a16 = (__int64)(v33 + 41);
      a13 = (__int64)(v33 + 56);
      a14 = (__int64)(v33 + 43);
      a11 = (__int64)(v33 + 58);
      a12 = (__int64)(v33 + 57);
      a10 = (__int64)(v33 + 59);
      while ( 1 )
      {
        v50 = *(_QWORD *)(a1 + 40);
        if ( v50 == 0 )
          goto LABEL_54;
        v51 = (v49 + *(_DWORD *)(a1 + 56)) % 200;
        if ( (unsigned int)v51 >= *(_DWORD *)(v50 + 24) )
          goto LABEL_55;
        v52 = v50 + 24LL * v51;
        v53 = *(_DWORD *)(v52 + 40);
        v54 = *(_QWORD *)(v52 + 32);
        v55 = *(_QWORD *)(v52 + 48);
        if ( (v53 | 4) == 4 )
          break;
        v56 = v53 == 2;
        if ( v53 == 1 )
          goto LABEL_16;
        if ( v53 == 2 )
        {
          v57 = 1;
LABEL_22:
          if ( *(_BYTE *)(a1 + 77) == 0 )
            goto LABEL_49;
          v58 = 1;
          goto LABEL_24;
        }
        if ( *(_BYTE *)(a1 + 76) == 0 )
          goto LABEL_49;
        v58 = 0;
        v57 = 1;
LABEL_24:
        v59 = *(_QWORD *)(a1 + 48);
        if ( v59 == 0 )
          goto LABEL_54;
        v60 = GrahamVR_Admin_GrahamVRAdminText__Clear(v59);
        if ( v60 == 0 )
          goto LABEL_54;
        appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(v60, 1, 0, v61, v62, v63, v64, v65);
        if ( appended == 0 )
          goto LABEL_54;
        v67 = GrahamVR_Admin_GrahamVRAdminText__PadLeftFrom(appended, 0, 7);
        if ( v67 == 0 )
          goto LABEL_54;
        GrahamVR_Admin_GrahamVRAdminText__Append(v67, StringLiteral____3);
        if ( v54 == 0 )
        {
          v54 = **(_QWORD **)(unk_6E4F698 + 184LL);
          if ( v54 == 0 )
            goto LABEL_54;
        }
        v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__IndexOf)(v54, 10, 0);
        if ( v68 < 0 )
          v68 = *(_DWORD *)(v54 + 16);
        if ( *(_QWORD *)(a1 + 48) == 0 )
          goto LABEL_54;
        if ( v68 >= 140 )
          v69 = 140;
        else
          v69 = v68;
        GrahamVR_Admin_GrahamVRAdminText__Append_0(*(_QWORD *)(a1 + 48), v54, 0, v69);
        if ( (int)v55 >= 2 )
        {
          v70 = *(_QWORD *)(a1 + 48);
          if ( v70 == 0 )
            goto LABEL_54;
          v71 = GrahamVR_Admin_GrahamVRAdminText__Append(v70, StringLiteral____x);
          if ( v71 == 0 )
            goto LABEL_54;
          v72 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v71, v55, 0);
          if ( v72 == 0 )
            goto LABEL_54;
          GrahamVR_Admin_GrahamVRAdminText__Append_2(v72, 41);
        }
        if ( v57 != 0 )
        {
          if ( (v58 & 1) != 0 )
          {
            v73 = v33 + 58;
            v74 = v33 + 57;
            v75 = v33 + 56;
            if ( v33 == nullptr )
              goto LABEL_54;
          }
          else
          {
            v73 = v33 + 42;
            v74 = v33 + 41;
            v75 = v33 + 40;
            if ( v33 == nullptr )
              goto LABEL_54;
          }
        }
        else
        {
          v73 = v33 + 62;
          v74 = v33 + 61;
          v75 = v33 + 60;
          if ( v33 == nullptr )
            goto LABEL_54;
        }
        v39 = GrahamVR_Admin_GrahamVRAdminGui__Text_2(a2, *(_QWORD *)(a1 + 48), *v75, *v74, *v73);
        v47 = *(_DWORD *)(a1 + 60);
LABEL_49:
        ++v48;
        --v49;
        if ( v48 >= v47 )
          return GrahamVR_Admin_GrahamVRAdminGui__EndChild(
                   a2,
                   v46,
                   0,
                   v40,
                   v41,
                   v42,
                   v43,
                   v44,
                   v45,
                   a9,
                   a10,
                   a11,
                   a12,
                   a13,
                   a14,
                   a15,
                   a16,
                   a17,
                   a18,
                   a19,
                   a20,
                   a21,
                   a22,
                   a23,
                   a24,
                   a25,
                   a26,
                   a27,
                   a28,
                   a29,
                   a30);
      }
      v56 = v53 == 2;
LABEL_16:
      if ( *(_BYTE *)(a1 + 78) == 0 )
        goto LABEL_49;
      v57 = 0;
      v58 = 0;
      if ( v56 )
        goto LABEL_22;
      goto LABEL_24;
    }
    return GrahamVR_Admin_GrahamVRAdminGui__EndChild(
             a2,
             v46,
             0,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30);
  }
  else
  {
LABEL_54:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_55:
    v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v39);
    return GrahamVR_Admin_Modules_ConsoleModule__Label(v77, v78);
  }
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private static string Label(string[] labels, int value)
// RVA 0x2FBDCC8-0x2FBDD08
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__Label(__int64 a1, int a2)
{
  unsigned int v2; // w9
  int v3; // w8
  __int64 v5; // x0

  if ( a1 != 0 )
  {
    v2 = *(_DWORD *)(a1 + 24);
    v3 = v2 - 1;
    if ( a2 < (int)(v2 - 1) )
      v3 = a2;
    if ( a2 < 0 )
      v3 = 0;
    if ( v3 < v2 )
      return *(_QWORD *)(a1 + 8LL * v3 + 32);
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_Admin_Modules_ConsoleModule__Clear(v5);
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private void Clear()
// RVA 0x2FBDD08-0x2FBDD34
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__Clear(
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
  __int64 v12; // x0

  v11 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  if ( v11 != 0 )
    JUMPOUT(0x5218BB8);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_ConsoleModule__MakeLabels(v12);
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private static string[] MakeLabels(string name)
// RVA 0x2FBDD34-0x2FBDF28
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__MakeLabels(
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
  __int64 v11; // x20
  unsigned int v12; // w28
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  bool v16; // nf
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E34B1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__99____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____25);
    unk_6E34B1F = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 101);
  v12 = 0;
  HIDWORD(a10) = 0;
  while ( 1 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v13 == 0 )
      break;
    v14 = v13;
    if ( *(_DWORD *)(v13 + 24) == 0 )
      goto LABEL_15;
    *(_QWORD *)(v13 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, a1);
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_15;
    *(_QWORD *)(v14 + 40) = StringLiteral___30;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 40);
    v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( *(_DWORD *)(v14 + 24) <= 2u )
      goto LABEL_15;
    *(_QWORD *)(v14 + 48) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v15);
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_15;
    *(_QWORD *)(v14 + 56) = StringLiteral_____25;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 56);
    if ( *(_DWORD *)(v14 + 24) <= 4u )
      goto LABEL_15;
    *(_QWORD *)(v14 + 64) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, a1);
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v14, 0);
    if ( v11 == 0 )
      break;
    if ( v12 >= *(_DWORD *)(v11 + 24) )
      goto LABEL_15;
    *(_QWORD *)(v11 + 8LL * (int)v12 + 32) = v13;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 32 + 8LL * (int)v12);
    v16 = HIDWORD(a10) - 99 < 0;
    v12 = ++HIDWORD(a10);
    if ( v16 == __OFSUB__(HIDWORD(a10), 100) )
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              a1,
              StringLiteral__99____,
              a1,
              0);
      if ( *(_DWORD *)(v11 + 24) > 0x64u )
      {
        *(_QWORD *)(v11 + 832) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 832, v17);
        return v11;
      }
LABEL_15:
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
      break;
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_Admin_Modules_ConsoleModule__OnLog(v19);
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private void OnLog(string message, string stackTrace, LogType type)
// RVA 0x2FBDF28-0x2FBE120
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_ConsoleModule__OnLog(
        __int64 result,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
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
  __int64 v15; // x19
  __int64 v16; // x8
  int v17; // w23
  __int64 v18; // x8
  __int64 v19; // x19
  int v20; // s0
  float v21; // s0
  __int64 v22; // x8
  unsigned int v23; // w9
  __int128 v24; // q0
  __int64 v25; // x8
  int v26; // w10
  int v27; // w9
  __int64 v28; // x0

  v12 = *(unsigned __int8 *)(result + 79);
  a10 = 0;
  a11 = 0;
  a12 = 0;
  if ( v12 == 0 )
    return result;
  v15 = result;
  if ( a4 < 2 )
    goto LABEL_5;
  if ( a4 == 2 )
  {
    ++*(_DWORD *)(result + 68);
  }
  else
  {
    if ( a4 == 4 )
    {
LABEL_5:
      ++*(_DWORD *)(result + 72);
      goto LABEL_8;
    }
    ++*(_DWORD *)(result + 64);
  }
LABEL_8:
  if ( *(int *)(result + 60) >= 1 )
  {
    v16 = *(_QWORD *)(result + 40);
    if ( v16 == 0 )
      goto LABEL_25;
    v17 = (*(_DWORD *)(result + 56) + 199) % 200;
    if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
    {
LABEL_24:
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_25;
    }
    v18 = v16 + 32;
    if ( *(_DWORD *)(v18 + 24LL * v17 + 8) == a4 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Equals_3)(
                 *(_QWORD *)(v18 + 24LL * v17),
                 a2,
                 4,
                 0);
      if ( (result & 1) != 0 )
      {
        v19 = *(_QWORD *)(v15 + 40);
        if ( v19 != 0 )
        {
          if ( (unsigned int)v17 < *(_DWORD *)(v19 + 24) )
          {
            ++*(_DWORD *)(v19 + 32 + 24LL * v17 + 16);
            result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
            if ( (unsigned int)v17 < *(_DWORD *)(v19 + 24) )
            {
              *(_DWORD *)(v19 + 32 + 24LL * v17 + 12) = v20;
              return result;
            }
          }
          goto LABEL_24;
        }
LABEL_25:
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        return GrahamVR_Admin_Modules_ConsoleModule___ctor(v28);
      }
    }
  }
  a10 = a2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  LODWORD(a11) = a4;
  v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
  v22 = *(_QWORD *)(v15 + 40);
  *((float *)&a11 + 1) = v21;
  LODWORD(a12) = 1;
  if ( v22 == 0 )
    goto LABEL_25;
  v23 = *(_DWORD *)(v15 + 56);
  if ( v23 >= *(_DWORD *)(v22 + 24) )
    goto LABEL_24;
  v24 = *(_OWORD *)&a10;
  v25 = v22 + 24LL * (int)v23;
  *(_QWORD *)(v25 + 48) = a12;
  *(_OWORD *)(v25 + 32) = v24;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v25 + 32, 0);
  v26 = *(_DWORD *)(v15 + 60);
  if ( v26 + 1 < 200 )
    v27 = v26 + 1;
  else
    v27 = 200;
  *(_DWORD *)(v15 + 56) = (*(_DWORD *)(v15 + 56) + 1) % 200;
  *(_DWORD *)(v15 + 60) = v27;
  return result;
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: public void .ctor()
// RVA 0x2FBE120-0x2FBE1D0
void __fastcall GrahamVR_Admin_Modules_ConsoleModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34B20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ConsoleModule_Entry___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    unk_6E34B20 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Admin_Modules_ConsoleModule_Entry___TypeInfo,
                           200);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v2, 0xA0u);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  *(_DWORD *)(a1 + 76) = 16843009;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.ConsoleModule :: private static void .cctor()
// RVA 0x2FBE1D0-0x2FBE2B0
void __fastcall GrahamVR_Admin_Modules_ConsoleModule___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Labels; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7

  if ( (unk_6E34B21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Warn);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Info);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Error);
    unk_6E34B21 = 1;
  }
  Labels = GrahamVR_Admin_Modules_ConsoleModule__MakeLabels(StringLiteral_Info, a2, a3, a4, a5, a6, a7, a8);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL) = Labels;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL),
    Labels);
  v16 = GrahamVR_Admin_Modules_ConsoleModule__MakeLabels(StringLiteral_Warn, v9, v10, v11, v12, v13, v14, v15);
  v17 = *(_QWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL);
  *(_QWORD *)(v17 + 8) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 8, v16);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_ConsoleModule_TypeInfo + 184LL) + 16LL) = GrahamVR_Admin_Modules_ConsoleModule__MakeLabels(
                                                                                               StringLiteral_Error,
                                                                                               v18,
                                                                                               v19,
                                                                                               v20,
                                                                                               v21,
                                                                                               v22,
                                                                                               v23,
                                                                                               v24);
  JUMPOUT(0x2D838E4);
}


