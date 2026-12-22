// ===== GrahamVR.Company.GrahamVRMenu :: public Vector3 PanelEdge(bool right)
// RVA 0x2FE801C-0x2FE8054
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__PanelEdge(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 296) != 0 )
    JUMPOUT(0x62FF3C8);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__get_PanelHalfWidth(v10);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public float get_PanelHalfWidth()
// RVA 0x2FE8054-0x2FE8068
float __fastcall GrahamVR_Company_GrahamVRMenu__get_PanelHalfWidth(__int64 a1)
{
  return *(float *)(a1 + 96) * 360.0;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static GrahamVRMenu get_Instance()
// RVA 0x2FE84B0-0x2FE84F8
__int64 GrahamVR_Company_GrahamVRMenu__get_Instance()
{
  if ( (unk_6E34C92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34C92 = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private static void set_Instance(GrahamVRMenu value)
// RVA 0x2FE84F8-0x2FE8550
void __fastcall GrahamVR_Company_GrahamVRMenu__set_Instance(__int64 a1)
{
  if ( (unk_6E34C93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34C93 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static List<GrahamVRMenu.TeamMember> DefaultTeam()
// RVA 0x2FE8550-0x2FE8908
__int64 GrahamVR_Company_GrahamVRMenu__DefaultTeam()
{
  __int64 v0; // x19
  _QWORD *v1; // x20
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x0
  __int64 v7; // x20
  int v8; // w10
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E34C94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenu_TeamMember__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TeamMember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Makes_the_models_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JJ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Made_Graham_Company_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dia);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_she_her);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Draws_the_art_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_he_him);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Owner___Developer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Modeler);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Artist);
    unk_6E34C94 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenu_TeamMember__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember___ctor__);
  v1 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenu_TeamMember_TypeInfo);
  v2 = GrahamVR_Company_GrahamVRMenu_TeamMember___ctor(v1, 0);
  if ( v1 == nullptr )
    goto LABEL_20;
  v1[2] = StringLiteral_Graham;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v1 + 2);
  v1[3] = StringLiteral_he_him;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v1 + 3);
  v1[4] = StringLiteral_Owner___Developer;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v1 + 4);
  v1[5] = StringLiteral_Made_Graham_Company_;
  v2 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v1 + 5);
  if ( v0 == 0 )
    goto LABEL_20;
  v3 = *(_QWORD *)(v0 + 16);
  v4 = M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__Add__;
  ++*(_DWORD *)(v0 + 28);
  if ( v3 == 0 )
    goto LABEL_20;
  v5 = *(int *)(v0 + 24);
  if ( (unsigned int)v5 >= *(_DWORD *)(v3 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v0,
      v1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 192LL) + 112LL));
  }
  else
  {
    v6 = v3 + 8 * v5;
    *(_DWORD *)(v0 + 24) = v5 + 1;
    *(_QWORD *)(v6 + 32) = v1;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 32, v1);
  }
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenu_TeamMember_TypeInfo);
  v2 = GrahamVR_Company_GrahamVRMenu_TeamMember___ctor(v7, 0);
  if ( v7 == 0 )
    goto LABEL_20;
  *(_QWORD *)(v7 + 16) = StringLiteral_Dia;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 16);
  *(_QWORD *)(v7 + 24) = StringLiteral_she_her;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 24);
  *(_QWORD *)(v7 + 32) = StringLiteral_Artist;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 32);
  *(_QWORD *)(v7 + 40) = StringLiteral_Draws_the_art_;
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v7 + 40);
  v8 = *(_DWORD *)(v0 + 28);
  v9 = *(_QWORD *)(v0 + 16);
  *(_DWORD *)(v7 + 64) = 1067030938;
  v10 = M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__Add__;
  *(_DWORD *)(v0 + 28) = v8 + 1;
  if ( v9 == 0 )
    goto LABEL_20;
  v11 = *(int *)(v0 + 24);
  if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v0,
      v7,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
  }
  else
  {
    v12 = v9 + 8 * v11;
    *(_DWORD *)(v0 + 24) = v11 + 1;
    *(_QWORD *)(v12 + 32) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v7);
  }
  v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenu_TeamMember_TypeInfo);
  v2 = GrahamVR_Company_GrahamVRMenu_TeamMember___ctor(v13, 0);
  if ( v13 == nullptr )
    goto LABEL_20;
  v13[2] = StringLiteral_JJ;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v13 + 2);
  v13[3] = StringLiteral_he_him;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v13 + 3);
  v13[4] = StringLiteral_Modeler;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v13 + 4);
  v13[5] = StringLiteral_Makes_the_models_;
  v2 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v13 + 5);
  v14 = *(_QWORD *)(v0 + 16);
  v15 = M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__Add__;
  ++*(_DWORD *)(v0 + 28);
  if ( v14 != 0 )
  {
    v16 = *(int *)(v0 + 24);
    if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 24) )
    {
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v0,
        v13,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
    }
    else
    {
      v17 = v14 + 8 * v16;
      *(_DWORD *)(v0 + 24) = v16 + 1;
      *(_QWORD *)(v17 + 32) = v13;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v17 + 32, v13);
    }
    return v0;
  }
  else
  {
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return GrahamVR_Company_GrahamVRMenu__get_IsOpen(v19);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_IsOpen()
// RVA 0x2FE8908-0x2FE8910
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 324);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_IsOpen(bool value)
// RVA 0x2FE8910-0x2FE8918
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__set_IsOpen(__int64 result, char a2)
{
  *(_BYTE *)(result + 324) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_IsBuilt()
// RVA 0x2FE8918-0x2FE8978
void GrahamVR_Company_GrahamVRMenu__get_IsBuilt()
{
  if ( (unk_6E34C95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C95 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F1388);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Transform get_PanelTransform()
// RVA 0x2FE8978-0x2FE8980
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_PanelTransform(__int64 a1)
{
  return *(_QWORD *)(a1 + 296);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public GrahamVRMenuAvatars get_Avatars()
// RVA 0x2FE8980-0x2FE8988
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_Avatars(__int64 a1)
{
  return *(_QWORD *)(a1 + 328);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_Avatars(GrahamVRMenuAvatars value)
// RVA 0x2FE8988-0x2FE8998
void __fastcall GrahamVR_Company_GrahamVRMenu__set_Avatars(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 328) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_HideIds()
// RVA 0x2FE8998-0x2FE89EC
bool GrahamVR_Company_GrahamVRMenu__get_HideIds()
{
  if ( (unk_6E34C96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_HideIds);
    unk_6E34C96 = 1;
  }
  return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                         StringLiteral_GrahamMenu_HideIds,
                         0,
                         0) == 1;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void set_HideIds(bool value)
// RVA 0x2FE89EC-0x2FE8A40
void __fastcall GrahamVR_Company_GrahamVRMenu__set_HideIds(__int64 a1, char a2)
{
  if ( (unk_6E34C97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_HideIds);
    unk_6E34C97 = 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
    StringLiteral_GrahamMenu_HideIds,
    a2 & 1,
    0);
  JUMPOUT(0x62E7028);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_HasCharacterColour()
// RVA 0x2FE8A40-0x2FE8A98
bool GrahamVR_Company_GrahamVRMenu__get_HasCharacterColour()
{
  __int64 v0; // x0

  if ( (unk_6E34C98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E34C98 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Colour, 0);
  return (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v0, 0) & 1) == 0;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Color get_CharacterColour()
// RVA 0x2FE8A98-0x2FE8B20
__int64 GrahamVR_Company_GrahamVRMenu__get_CharacterColour()
{
  __int64 v0; // x19
  __int64 result; // x0

  if ( (unk_6E34C99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E34C99 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Colour, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v0, 0);
  if ( (result & 1) == 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_JsonUtility__FromJson_Color_)(
             v0,
             M_Method_UnityEngine_JsonUtility_FromJson_Color___,
             1.0,
             1.0,
             1.0,
             1.0);
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void SetCharacterColour(Color colour)
// RVA 0x2FE8B20-0x2FE8CAC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__SetCharacterColour(
        float a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13)
{
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E34C9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E34C9A = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SetColour(0, a1, a2, a3, 1.0);
  }
  else
  {
    a12 = __PAIR64__(LODWORD(a2), LODWORD(a1));
    a13 = LODWORD(a3) | 0x3F80000000000000LL;
    v19 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Color_TypeInfo, &a12);
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v19, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Colour, v20, 0);
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Color RandomCharacterColour()
// RVA 0x2FE8CAC-0x2FE8D70
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__RandomCharacterColour(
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
        __int64 a14)
{
  float v14; // s8
  float v15; // s9
  long double v16; // q0
  float v17; // s1
  bool v18; // nf
  long double v19; // q0
  float v20; // s9
  long double v21; // q0

  HIDWORD(a10) = 0;
  v14 = 0.0;
  v15 = 0.0;
  if ( GrahamVR_Company_GrahamVRMenu__get_HasCharacterColour() )
  {
    GrahamVR_Company_GrahamVRMenu__get_CharacterColour();
    ((void (__fastcall *)(char *, __int64 *, char *, _QWORD))UnityEngine_Color__RGBToHSV)(
      (char *)&a14 + 4,
      &a14,
      (char *)&a10 + 4,
      0);
    v15 = *((float *)&a14 + 1);
  }
  *(float *)&v16 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.12, 0.88);
  *(float *)&v16 = (float)(v15 + *(float *)&v16) - floorf(v15 + *(float *)&v16);
  v17 = 1.0;
  if ( *(float *)&v16 <= 1.0 )
    v17 = *(float *)&v16;
  v18 = *(float *)&v16 < 0.0;
  LODWORD(v16) = 1057803469;
  if ( !v18 )
    v14 = v17;
  v19 = ((long double (__fastcall *)(_QWORD, long double, float))UnityEngine_Random__Range)(0, v16, 1.0);
  v20 = *(float *)&v19;
  v21 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.75, 1.0);
  return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
           1,
           0,
           v14,
           v20,
           *(float *)&v21);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string DisplayId(string id, bool isYours)
// RVA 0x2FE8D70-0x2FE8DF4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__DisplayId(__int64 a1, __int64 a2, char a3)
{
  if ( (unk_6E34C9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hidden);
    unk_6E34C9B = 1;
  }
  if ( (a3 & 1) != 0 && GrahamVR_Company_GrahamVRMenu__get_HideIds() )
    return StringLiteral_Hidden;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    return StringLiteral___43;
  return a2;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_OutlineSprite()
// RVA 0x2FE8DF4-0x2FE8E94
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_OutlineSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C9C = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_Outline(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_GlowSprite()
// RVA 0x2FE8E94-0x2FE8F34
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_GlowSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C9D = 1;
  }
  v2 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_SoftGlow(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_RadialSprite()
// RVA 0x2FE8F34-0x2FE8FD4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_RadialSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C9E = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_Radial(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_DiscSprite()
// RVA 0x2FE8FD4-0x2FE9074
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_DiscSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C9F = 1;
  }
  v2 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_Disc(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_RingSprite()
// RVA 0x2FE9074-0x2FE9114
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_RingSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34CA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CA0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_Ring(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Sprite get_FadeSprite()
// RVA 0x2FE9114-0x2FE91B4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_FadeSprite(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34CA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CA1 = 1;
  }
  v2 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Company_GrahamVRMenuTheme__get_Fade(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_RoomMessage()
// RVA 0x2FE91B4-0x2FE91BC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_RoomMessage(__int64 a1)
{
  return *(_QWORD *)(a1 + 336);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_RoomMessage(string value)
// RVA 0x2FE91BC-0x2FE91CC
void __fastcall GrahamVR_Company_GrahamVRMenu__set_RoomMessage(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 336) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_RoomMessageIsError()
// RVA 0x2FE91CC-0x2FE91D4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_RoomMessageIsError(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 344);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_RoomMessageIsError(bool value)
// RVA 0x2FE91D4-0x2FE91DC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__set_RoomMessageIsError(__int64 result, char a2)
{
  *(_BYTE *)(result + 344) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_HasFreshRoomMessage()
// RVA 0x2FE91DC-0x2FE9220
bool __fastcall GrahamVR_Company_GrahamVRMenu__get_HasFreshRoomMessage(__int64 a1)
{
  return (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 336), 0) & 1) == 0
      && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - *(float *)(a1 + 416)) < 6.0;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_Motd()
// RVA 0x2FE9220-0x2FE9228
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_Motd(__int64 a1)
{
  return *(_QWORD *)(a1 + 352);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_Motd(string value)
// RVA 0x2FE9228-0x2FE9238
void __fastcall GrahamVR_Company_GrahamVRMenu__set_Motd(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 352) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_UpdatesLoaded()
// RVA 0x2FE9238-0x2FE9240
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_UpdatesLoaded(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 360);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_UpdatesLoaded(bool value)
// RVA 0x2FE9240-0x2FE9248
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__set_UpdatesLoaded(__int64 result, char a2)
{
  *(_BYTE *)(result + 360) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_UpdatesFailed()
// RVA 0x2FE9248-0x2FE9250
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_UpdatesFailed(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 361);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void set_UpdatesFailed(bool value)
// RVA 0x2FE9250-0x2FE9258
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__set_UpdatesFailed(__int64 result, char a2)
{
  *(_BYTE *)(result + 361) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_IsPlayFabLoggedIn()
// RVA 0x2FE9258-0x2FE92A8
void GrahamVR_Company_GrahamVRMenu__get_IsPlayFabLoggedIn()
{
  if ( (unk_6E34CA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    unk_6E34CA2 = 1;
  }
  if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x57106A4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void Awake()
// RVA 0x2FE92A8-0x2FE94D0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  char v5; // w0
  float v6; // s0
  __int64 v7; // x1
  float v8; // s1
  float v9; // s0

  if ( (unk_6E34CA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuAvatars_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_Distance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__More_than_one_GrahamMenu_in_the_scene_);
    unk_6E34CA3 = 1;
  }
  if ( unk_6E34CD8 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34CD8 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( unk_6E34CD8 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
      unk_6E34CD8 = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral__GrahamMenu__More_than_one_GrahamMenu_in_the_scene_,
        0);
    }
  }
  if ( unk_6E34CD9 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34CD9 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL), a1);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuAvatars_TypeInfo);
  GrahamVR_Company_GrahamVRMenuAvatars___ctor(v4, a1, 0);
  *(_QWORD *)(a1 + 328) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v4);
  GrahamVR_Company_GrahamVRMenu__get_IsBuilt();
  if ( (v5 & 1) != 0 )
    GrahamVR_Company_GrahamVRMenu__MakeFooterRoom(a1);
  else
    GrahamVR_Company_GrahamVRMenu__BuildUI(a1);
  GrahamVR_Company_GrahamVRMenu__Bind(a1);
  v6 = ((float (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__GetFloat)(
         StringLiteral_GrahamMenu_Distance,
         0,
         0.55);
  v7 = *(unsigned __int8 *)(a1 + 48);
  v8 = 0.65;
  if ( v6 <= 0.65 )
    v8 = v6;
  if ( v6 >= 0.3 )
    v9 = v8;
  else
    v9 = 0.3;
  *(float *)(a1 + 72) = v9;
  return GrahamVR_Company_GrahamVRMenu__SetOpen(a1, v7, 0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void BuildUI()
// RVA 0x2FE94D0-0x2FEA318
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__BuildUI(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  unsigned int v14; // w0
  _QWORD *v15; // x0
  _QWORD *v16; // x8
  __int64 v17; // x1
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  int v24; // w0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 GlowSprite; // x0
  __int64 v31; // x8
  __int64 v32; // x21
  __int64 Image; // x20
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 RadialSprite; // x21
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 OutlineSprite; // x0
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __n128 v43; // q0
  __int64 Text; // x0
  __int64 v45; // x0
  __int64 v46; // x20
  __int64 v47; // x0
  int v48; // w8
  unsigned int v49; // w29
  __int64 v50; // x24
  _DWORD *v51; // x27
  __int64 v52; // x0
  __int64 v53; // x3
  __int64 Button; // x0
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 Rect; // x21
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x22
  __int64 v65; // x0
  __int64 v66; // x22
  __int64 v67; // x0
  __int64 v68; // x22
  __int64 v69; // x0
  __int64 v70; // x22
  __int64 v71; // x0
  __int64 v72; // x21
  __int64 v73; // x8
  __int64 v74; // x20
  int v75; // w9
  unsigned int v76; // w21
  __int64 v77; // x0
  __int64 v78; // x8
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0

  if ( (unk_6E34CC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuPage___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuAccountPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuCameraPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuRoomPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuSettingsPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuUpdatesPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuWardrobePage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wardrobe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer_Line);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Top_Bar_Line);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Logo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Account);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Camera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Tab);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham_Menu_UI);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Logo_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updates);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bloom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pages);
    unk_6E34CC6 = 1;
  }
  GrahamVR_Company_GrahamVRMenu__LoadDefaults(a1);
  v2 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
    v4 = *(_QWORD *)(a1 + 296);
    if ( (v3 & 1) != 0 )
    {
      if ( v4 == 0 )
        goto LABEL_96;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    }
    else
    {
      if ( v4 == 0 )
        goto LABEL_96;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v6, 0);
    }
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v8 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v8, 0);
  if ( v7 == 0 )
    goto LABEL_96;
  v10 = v9;
  if ( v9 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v7 + 64LL));
    if ( v11 == 0 )
      goto LABEL_100;
  }
  if ( *(_DWORD *)(v7 + 24) == 0 )
    goto LABEL_99;
  *(_QWORD *)(v7 + 32) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, v10);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
    v12,
    StringLiteral_Graham_Menu_UI,
    v7,
    0);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v13 == 0 )
    goto LABEL_96;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v13, 0);
  if ( v12 == 0 )
    goto LABEL_96;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v12, v14, 0);
  v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
  v16 = v15;
  if ( v15 != nullptr )
  {
    v17 = M_UnityEngine_RectTransform_TypeInfo;
    if ( *v15 == M_UnityEngine_RectTransform_TypeInfo )
    {
      *(_QWORD *)(a1 + 296) = v15;
      if ( *v15 == v17 )
        goto LABEL_30;
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
  }
  *(_QWORD *)(a1 + 296) = 0;
LABEL_30:
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 296, v16);
  v18 = *(_QWORD *)(a1 + 296);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v18, v19, 0, 0);
    v20 = *(_QWORD *)(a1 + 296);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
        v20,
        0,
        720.0,
        480.0);
      v21 = *(_QWORD *)(a1 + 296);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v21,
          0,
          *(float *)(a1 + 96) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
          *(float *)(a1 + 96) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 96));
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v12,
                M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
        if ( v22 != 0 )
        {
          v23 = v22;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v22, 2, 0);
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Canvas__get_additionalShaderChannels)(v23, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Canvas__set_additionalShaderChannels)(
            v23,
            v24 | 0x19u,
            0);
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v12,
                  M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
          if ( v25 != 0 )
          {
            v26 = v25;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v25, 0, 0);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v26, 0, 0);
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v12,
                    M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
            if ( v27 != 0 )
            {
              v28 = v27;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v27, 1, 0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v28, 0, 0);
              v29 = *(_QWORD *)(a1 + 296);
              GlowSprite = GrahamVR_Company_GrahamVRMenu__get_GlowSprite(a1);
              v31 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
              v32 = GlowSprite;
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              {
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
                v31 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
              }
              GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(
                0,
                *(float *)(*(_QWORD *)(v31 + 184) + 16LL),
                *(float *)(*(_QWORD *)(v31 + 184) + 20LL),
                *(float *)(*(_QWORD *)(v31 + 184) + 24LL),
                *(float *)(*(_QWORD *)(v31 + 184) + 28LL),
                0.22);
              Image = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Glow, v29, v32);
              GrahamVR_Company_GrahamVRMenu__MakeSliced(0.8);
              if ( Image != 0 )
              {
                v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
                GrahamVR_Company_GrahamVRMenu__Stretch(v34, 30.0);
                GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Background, *(_QWORD *)(a1 + 296), 0);
                v35 = *(_QWORD *)(a1 + 296);
                RadialSprite = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(a1);
                GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(
                  0,
                  *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
                  *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
                  *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
                  *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 28LL),
                  0.07);
                v37 = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Bloom, v35, RadialSprite);
                if ( v37 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v37, 0);
                  GrahamVR_Company_GrahamVRMenu__Place(0.0, 70.0, 700.0, 380.0);
                  v38 = *(_QWORD *)(a1 + 296);
                  OutlineSprite = GrahamVR_Company_GrahamVRMenu__get_OutlineSprite(a1);
                  GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Border, v38, OutlineSprite);
                  GrahamVR_Company_GrahamVRMenu__MakeSliced(1.3333);
                  v40 = *(_QWORD *)(a1 + 296);
                  v41 = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(a1);
                  GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(
                    0,
                    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
                    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
                    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
                    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 28LL),
                    0.12);
                  v42 = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Logo_Glow, v40, v41);
                  if ( v42 != 0 )
                  {
                    v43 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v42, 0);
                    v43.n128_u32[0] = -1013776384;
                    GrahamVR_Company_GrahamVRMenu__Place(v43.n128_f64[0], 210.0, 150.0, 70.0);
                    Text = GrahamVR_Company_GrahamVRMenu__CreateText(
                             a1,
                             StringLiteral_Logo,
                             *(_QWORD *)(a1 + 296),
                             *(_QWORD *)(a1 + 176),
                             513,
                             2,
                             1,
                             -278.0,
                             210.0,
                             120.0,
                             44.0,
                             22.0);
                    if ( Text != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 6.0);
                      v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
                      if ( v45 != 0 )
                      {
                        v46 = v45;
                        if ( *(_DWORD *)(v45 + 24) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v45 + 32) = StringLiteral_Updates;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 32);
                        if ( (*(_DWORD *)(v46 + 24) & 0xFFFFFFFE) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v46 + 40) = StringLiteral_Room;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 40);
                        if ( *(_DWORD *)(v46 + 24) <= 2u )
                          goto LABEL_99;
                        *(_QWORD *)(v46 + 48) = StringLiteral_Wardrobe;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 48);
                        if ( (*(_DWORD *)(v46 + 24) & 0xFFFFFFFC) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v46 + 56) = StringLiteral_Camera;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 56);
                        if ( *(_DWORD *)(v46 + 24) <= 4u )
                          goto LABEL_99;
                        *(_QWORD *)(v46 + 64) = StringLiteral_Settings;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 64);
                        if ( *(_DWORD *)(v46 + 24) <= 5u )
                          goto LABEL_99;
                        *(_QWORD *)(v46 + 72) = StringLiteral_Account;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 72);
                        v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
                                *(unsigned int *)(v46 + 24));
                        *(_QWORD *)(a1 + 304) = v47;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v47);
                        v48 = *(_DWORD *)(v46 + 24);
                        if ( v48 >= 1 )
                        {
                          v49 = 0;
                          v50 = 8;
                          while ( v49 < v48 )
                          {
                            v51 = *(_DWORD **)(a1 + 304);
                            v52 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                                    *(_QWORD *)(v46 + v50 * 4),
                                    StringLiteral__Tab,
                                    0);
                            if ( v49 >= *(_DWORD *)(v46 + 24) )
                              break;
                            v53 = *(_QWORD *)(v46 + v50 * 4);
                            if ( v53 == 0 )
                              goto LABEL_96;
                            Button = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                       a1,
                                       v52,
                                       *(_QWORD *)(a1 + 296),
                                       0.0,
                                       210.0,
                                       ceilf((float)((float)*(int *)(v53 + 16) * 8.32) + 16.0),
                                       44.0,
                                       13.0);
                            if ( v51 == nullptr )
                              goto LABEL_96;
                            v55 = Button;
                            if ( Button != 0 )
                            {
                              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                      Button,
                                      *(_QWORD *)(*(_QWORD *)v51 + 64LL));
                              if ( v11 == 0 )
                                goto LABEL_100;
                            }
                            if ( v49 >= v51[6] )
                              goto LABEL_99;
                            *(_QWORD *)&v51[v50] = v55;
                            ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v51[v50], v55);
                            v48 = *(_DWORD *)(v46 + 24);
                            ++v49;
                            v50 += 2;
                            if ( (int)v49 >= v48 )
                              goto LABEL_61;
                          }
                          goto LABEL_99;
                        }
LABEL_61:
                        GrahamVR_Company_GrahamVRMenu__LayoutTabs(a1);
                        v56 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                        v57 = *(_QWORD *)(a1 + 296);
                        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          v56 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                        }
                        GrahamVR_Company_GrahamVRMenu__CreateLine(
                          a1,
                          StringLiteral_Top_Bar_Line,
                          v57,
                          0.0,
                          180.0,
                          720.0,
                          1.5,
                          *(float *)(*(_QWORD *)(v56 + 184) + 96LL),
                          *(float *)(*(_QWORD *)(v56 + 184) + 100LL),
                          *(float *)(*(_QWORD *)(v56 + 184) + 104LL),
                          *(float *)(*(_QWORD *)(v56 + 184) + 108LL));
                        GrahamVR_Company_GrahamVRMenu__CreateLine(
                          a1,
                          StringLiteral_Footer_Line,
                          *(_QWORD *)(a1 + 296),
                          0.0,
                          -206.0,
                          720.0,
                          1.5,
                          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 96LL),
                          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 100LL),
                          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 104LL),
                          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 108LL));
                        v58 = GrahamVR_Company_GrahamVRMenu__CreateText(
                                a1,
                                StringLiteral_Footer,
                                *(_QWORD *)(a1 + 296),
                                *(_QWORD *)(a1 + 208),
                                514,
                                0,
                                0,
                                0.0,
                                -223.0,
                                680.0,
                                24.0,
                                11.0);
                        if ( v58 == 0 )
                          goto LABEL_96;
                        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v58, 0, 6.0);
                        Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(
                                 a1,
                                 StringLiteral_Pages,
                                 *(_QWORD *)(a1 + 296),
                                 0.0,
                                 -13.0,
                                 720.0,
                                 386.0);
                        v60 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                M_GrahamVR_Company_GrahamVRMenuPage___TypeInfo,
                                6);
                        v61 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Updates,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuUpdatesPage___);
                        if ( v60 == 0 )
                          goto LABEL_96;
                        v62 = v61;
                        if ( v61 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v61,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( *(_DWORD *)(v60 + 24) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v60 + 32) = v62;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 32, v62);
                        v63 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Room,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuRoomPage___);
                        v64 = v63;
                        if ( v63 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v63,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( (*(_DWORD *)(v60 + 24) & 0xFFFFFFFE) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v60 + 40) = v64;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 40, v64);
                        v65 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Wardrobe,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuWardrobePage___);
                        v66 = v65;
                        if ( v65 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v65,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( *(_DWORD *)(v60 + 24) <= 2u )
                          goto LABEL_99;
                        *(_QWORD *)(v60 + 48) = v66;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 48, v66);
                        v67 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Camera,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuCameraPage___);
                        v68 = v67;
                        if ( v67 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v67,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( (*(_DWORD *)(v60 + 24) & 0xFFFFFFFC) == 0 )
                          goto LABEL_99;
                        *(_QWORD *)(v60 + 56) = v68;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 56, v68);
                        v69 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Settings,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuSettingsPage___);
                        v70 = v69;
                        if ( v69 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v69,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( *(_DWORD *)(v60 + 24) <= 4u )
                          goto LABEL_99;
                        *(_QWORD *)(v60 + 64) = v70;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 64, v70);
                        v71 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenu__AddPage_object_)(
                                a1,
                                Rect,
                                StringLiteral_Account,
                                M_Method_GrahamVR_Company_GrahamVRMenu_AddPage_GrahamVRMenuAccountPage___);
                        v72 = v71;
                        if ( v71 != 0 )
                        {
                          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v71,
                                  *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                          if ( v11 == 0 )
                            goto LABEL_100;
                        }
                        if ( *(_DWORD *)(v60 + 24) <= 5u )
                        {
LABEL_99:
                          v11 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_100:
                          v83 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
                          v82 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v83, 0);
                          return GrahamVR_Company_GrahamVRMenu__MakeFooterRoom(v82);
                        }
                        *(_QWORD *)(v60 + 72) = v72;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 72, v72);
                        *(_QWORD *)(a1 + 312) = v60;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v60);
                        v73 = *(_QWORD *)(a1 + 312);
                        *(_DWORD *)(a1 + 320) = -1;
                        if ( v73 != 0 )
                        {
                          v74 = 4;
                          while ( 1 )
                          {
                            v75 = *(_DWORD *)(v73 + 24);
                            v76 = v74 - 4;
                            if ( (int)v74 - 4 >= v75 )
                              goto LABEL_97;
                            if ( v76 >= v75 )
                              goto LABEL_99;
                            v77 = *(_QWORD *)(v73 + 8 * v74);
                            if ( v77 != 0
                              && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                   v77,
                                   0) != 0 )
                            {
                              ((void (*)(void))UnityEngine_GameObject__SetActive)();
                              v78 = *(_QWORD *)(a1 + 304);
                              if ( v78 != 0 )
                              {
                                if ( v76 >= *(_DWORD *)(v78 + 24) )
                                  goto LABEL_99;
                                v79 = *(_QWORD *)(v78 + 8 * v74);
                                if ( v79 != 0 )
                                {
                                  GrahamVR_Company_GrahamVRMenuButton__set_Selected(v79);
                                  v80 = *(_QWORD *)(a1 + 304);
                                  if ( v80 != 0 )
                                  {
                                    if ( v76 >= *(_DWORD *)(v80 + 24) )
                                      goto LABEL_99;
                                    v81 = *(_QWORD *)(v80 + 8 * v74);
                                    if ( v81 != 0 )
                                    {
                                      GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v81, 0);
                                      v73 = *(_QWORD *)(a1 + 312);
                                      ++v74;
                                      if ( v73 != 0 )
                                        continue;
                                    }
                                  }
                                }
                              }
                            }
                            break;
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
      }
    }
  }
LABEL_96:
  ((void (*)(void))unk_2D83BE0)();
LABEL_97:
  v82 = a1;
  *(_DWORD *)(a1 + 392) = 0;
  return GrahamVR_Company_GrahamVRMenu__MakeFooterRoom(v82);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void MakeFooterRoom()
// RVA 0x2FEA318-0x2FEA8BC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__MakeFooterRoom(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v15; // x20
  __int64 result; // x0
  float v17; // s1
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s8
  float v22; // s9
  float v23; // s10
  float v24; // s11
  float v25; // s1
  float v26; // s12
  float v27; // s2
  float v28; // s13
  float v29; // s3
  float v30; // s14
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s11
  float v35; // s12
  float v36; // s13
  float v37; // s1
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  _QWORD *v49; // x0
  float v50; // s8
  float v51; // s1
  float v52; // s9
  float v53; // s0
  float v54; // s1
  float v55; // s0
  float v56; // s1
  __int64 *v57; // x8
  __int64 *i; // x24
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x21
  __int64 v62; // x9
  int *v63; // x10
  __int64 v64; // x0
  _QWORD *v65; // x0
  _QWORD *v66; // x0
  __int64 v67; // x0
  __int64 v68; // x20
  int v69; // w1
  __int64 v70; // x0
  __int64 v71; // x0

  if ( (unk_6E34CC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer_Line);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer);
    unk_6E34CC7 = 1;
  }
  v15 = (_QWORD *)a1[37];
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = a1[37];
    if ( result == 0 )
      goto LABEL_73;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(result, 0);
    if ( v17 <= 481.0 )
    {
      result = a1[37];
      if ( result == 0 )
        goto LABEL_73;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
                 result,
                 0,
                 720.0,
                 544.0);
      v15 = (_QWORD *)a1[37];
      if ( v15 == nullptr )
        goto LABEL_73;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(a1[37], 0);
      result = a1[37];
      if ( result == 0 )
        goto LABEL_73;
      v21 = v18;
      v22 = v19;
      v23 = v20;
      v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(result, 0);
      v26 = v25;
      v28 = v27;
      v30 = v29;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        v24,
        v26,
        v28,
        v30,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      result = a1[37];
      if ( result == 0 )
        goto LABEL_73;
      v34 = v31;
      v35 = v32;
      v36 = v33;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(result, 0);
      ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        v15,
        0,
        v21 - (float)(v34 * (float)(v37 * 32.0)),
        v22 - (float)(v35 * (float)(v37 * 32.0)),
        v23 - (float)(v36 * (float)(v37 * 32.0)));
      result = a1[37];
      if ( result == 0 )
        goto LABEL_73;
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(result, 0);
      a14 = v38;
      a9 = nullptr;
      a10 = &a14;
      a11 = &a12;
      if ( v38 != 0 )
      {
        v39 = v38;
        while ( 1 )
        {
          v40 = *(_QWORD *)v39;
          v41 = *(unsigned __int16 *)(*(_QWORD *)v39 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v39 + 302LL) != 0 )
          {
            v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
            while ( *((_QWORD *)v42 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v41;
              v42 += 4;
              if ( v41 == 0 )
                goto LABEL_21;
            }
            v43 = v40 + 16LL * *v42 + 312;
          }
          else
          {
LABEL_21:
            v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v39,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
          if ( (v44 & 1) == 0 )
            break;
          v15 = (_QWORD *)a14;
          if ( a14 == 0 )
            goto LABEL_71;
          v45 = *(_QWORD *)a14;
          v46 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
          {
            v47 = (_DWORD *)(*(_QWORD *)(v45 + 176) + 8LL);
            while ( *((_QWORD *)v47 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v46;
              v47 += 4;
              if ( v46 == 0 )
                goto LABEL_29;
            }
            v48 = v45 + 16LL * (*v47 + 1) + 312;
          }
          else
          {
LABEL_29:
            v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    a14,
                    M_System_Collections_IEnumerator_TypeInfo,
                    1);
          }
          v49 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))v48)(v15, *(_QWORD *)(v48 + 8));
          v15 = v49;
          if ( v49 == nullptr )
          {
            v44 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_71:
            ((void (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_72:
            result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
            goto LABEL_73;
          }
          if ( *v49 != M_UnityEngine_RectTransform_TypeInfo )
            goto LABEL_72;
          v50 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchorMin)(v49, 0);
          v52 = v51;
          v53 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchorMax)(v15, 0);
          if ( (float)((float)((float)(v50 - v53) * (float)(v50 - v53))
                     + (float)((float)(v52 - v54) * (float)(v52 - v54))) < 1.0e-10 )
          {
            v55 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v15, 0)
                + 0.0;
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
              v15,
              0,
              v55,
              v56 + 32.0);
          }
          v39 = a14;
          if ( a14 == 0 )
            goto LABEL_36;
        }
      }
      else
      {
LABEL_36:
        ((void (*)(void))unk_2D83BE0)();
      }
      v15 = nullptr;
      v57 = &a14;
      for ( i = &a12; ; i = a11 )
      {
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v57, M_System_IDisposable_TypeInfo);
        *i = v59;
        if ( v59 != 0 )
        {
          v60 = *(_QWORD *)v59;
          v61 = v59;
          v62 = *(unsigned __int16 *)(*(_QWORD *)v59 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v59 + 302LL) != 0 )
          {
            v63 = (int *)(*(_QWORD *)(v60 + 176) + 8LL);
            while ( *((_QWORD *)v63 - 1) != M_System_IDisposable_TypeInfo )
            {
              --v62;
              v63 += 4;
              if ( v62 == 0 )
                goto LABEL_43;
            }
            v64 = v60 + 16LL * *v63 + 312;
          }
          else
          {
LABEL_43:
            v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v59, M_System_IDisposable_TypeInfo, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v64)(v61, *(_QWORD *)(v64 + 8));
        }
        if ( v15 == nullptr )
          break;
LABEL_74:
        v67 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v15);
        v68 = v67;
        if ( v69 != 1 )
        {
          ((void (__fastcall *)(_QWORD **))unk_296B638)(&a9);
          v70 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v68);
          v71 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v70);
          return GrahamVR_Company_GrahamVRMenu__Bind(v71);
        }
        v15 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v67);
        a9 = v15;
        ((void (*)(void))__cxa_end_catch)();
        v57 = a10;
      }
      result = a1[37];
      if ( result != 0 )
      {
        v65 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                          result,
                          StringLiteral_Footer_Line,
                          0);
        if ( v65 != nullptr )
        {
          if ( *v65 == M_UnityEngine_RectTransform_TypeInfo )
            v15 = v65;
          else
            v15 = nullptr;
        }
        else
        {
          v15 = nullptr;
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
        if ( (result & 1) == 0 )
          goto LABEL_58;
        if ( v15 != nullptr )
        {
          ((void (__fastcall *)(_QWORD *, _QWORD, double, float))UnityEngine_RectTransform__set_anchoredPosition)(
            v15,
            0,
            0.0,
            -238.0);
LABEL_58:
          result = a1[37];
          if ( result != 0 )
          {
            v66 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                              result,
                              StringLiteral_Footer,
                              0);
            if ( v66 != nullptr )
            {
              if ( *v66 == M_UnityEngine_RectTransform_TypeInfo )
                a1 = v66;
              else
                a1 = nullptr;
            }
            else
            {
              a1 = nullptr;
            }
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
            if ( (result & 1) == 0 )
              return result;
            if ( a1 != nullptr )
              return ((__int64 (__fastcall *)(_QWORD *, _QWORD, double, float))UnityEngine_RectTransform__set_anchoredPosition)(
                       a1,
                       0,
                       0.0,
                       -255.0);
          }
        }
      }
LABEL_73:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_74;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void Bind()
// RVA 0x2FEA8BC-0x2FEAF08
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__Bind(_QWORD *a1)
{
  _QWORD *v1; // x22
  _QWORD *v2; // x23
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x28
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x21
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x28
  __int64 v24; // x29
  __int64 v25; // x20
  char v26; // w0
  __int64 v27; // x1
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x26
  unsigned __int64 v34; // x9
  unsigned __int64 v35; // x27
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2
  __int64 result; // x0

  if ( (unk_6E34CA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CanvasGroup___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0__Bind_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Distance_Bar);
    unk_6E34CA7 = 1;
  }
  GrahamVR_Company_GrahamVRMenu__LoadDefaults(a1);
  v4 = a1[37];
  if ( v4 == 0 )
    goto LABEL_41;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v4,
         M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
  a1[46] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 46, v5);
  v6 = a1[37];
  if ( v6 == 0 )
    goto LABEL_41;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         v6,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRMenuButton___);
  if ( v7 == 0 )
    goto LABEL_41;
  v8 = *(_DWORD *)(v7 + 24);
  v9 = v7;
  if ( v8 < 1 )
  {
LABEL_11:
    v12 = a1[38];
    if ( v12 == 0 )
      goto LABEL_41;
    v2 = &M_UnityEngine_Object_TypeInfo;
    v13 = 0;
    while ( (int)v13 < *(_DWORD *)(v12 + 24) )
    {
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0_TypeInfo);
      GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0___ctor(v14, 0);
      if ( v14 == 0 )
        goto LABEL_41;
      *(_QWORD *)(v14 + 24) = a1;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v14 + 24, a1);
      v15 = a1[38];
      *(_DWORD *)(v14 + 16) = v13;
      if ( v15 == 0 )
        goto LABEL_41;
      if ( (unsigned int)v13 >= *(_DWORD *)(v15 + 24) )
        goto LABEL_81;
      v16 = *(_QWORD *)(v15 + 8 * v13 + 32);
      if ( v16 != 0 )
      {
        v17 = *(_QWORD *)(v16 + 112);
        v1 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v1,
          v14,
          M_Method_GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0__Bind_b__0__,
          0);
        if ( v17 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v17, v1, 0);
          v12 = a1[38];
          ++v13;
          if ( v12 != 0 )
            continue;
        }
      }
      goto LABEL_41;
    }
    v18 = a1[39];
    if ( v18 == 0 )
      goto LABEL_41;
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
            M_UnityEngine_CanvasGroup___TypeInfo,
            *(unsigned int *)(v18 + 24));
    a1[47] = v19;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 47, v19);
    v20 = a1[39];
    if ( v20 == 0 )
      goto LABEL_41;
    v21 = 4;
    v1 = &qword_20;
    while ( 1 )
    {
      v22 = *(unsigned int *)(v20 + 24);
      v23 = v21 - 4;
      if ( v21 - 4 >= (int)v22 )
        goto LABEL_42;
      if ( v23 >= v22 )
        break;
      v24 = a1[47];
      v25 = *(_QWORD *)(v20 + 8 * v21);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
      v27 = 0;
      if ( (v26 & 1) != 0 )
      {
        v28 = a1[39];
        if ( v28 == 0 )
          goto LABEL_41;
        if ( v23 >= *(unsigned int *)(v28 + 24) )
          break;
        v29 = *(_QWORD *)(v28 + 8 * v21);
        if ( v29 == 0 )
          goto LABEL_41;
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v29,
                M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
        if ( v27 == 0 )
        {
          v30 = a1[39];
          if ( v30 == 0 )
            goto LABEL_41;
          if ( v23 >= *(unsigned int *)(v30 + 24) )
            break;
          v31 = *(_QWORD *)(v30 + 8 * v21);
          if ( v31 == 0 )
            goto LABEL_41;
          v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
          if ( v32 == 0 )
            goto LABEL_41;
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v32,
                  M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
        }
      }
      if ( v24 == 0 )
        goto LABEL_41;
      if ( v23 >= *(unsigned int *)(v24 + 24) )
        break;
      *(_QWORD *)(v24 + 8 * v21) = v27;
      ((void (__fastcall *)(char *))unk_2D838E4)((char *)v1 + v24);
      v20 = a1[39];
      ++v21;
      ++v1;
      if ( v20 == 0 )
        goto LABEL_41;
    }
LABEL_81:
    ((void (*)(void))unk_2D83BE8)();
LABEL_82:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v10 = 0;
  v1 = (_QWORD *)(v7 + 32);
  while ( 1 )
  {
    if ( (unsigned int)v10 >= v8 )
      goto LABEL_81;
    v11 = v1[v10];
    if ( v11 == 0 )
      break;
    *(_QWORD *)(v11 + 120) = a1;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v11 + 120, a1);
    v8 = *(_DWORD *)(v9 + 24);
    if ( (int)++v10 >= v8 )
      goto LABEL_11;
  }
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
LABEL_41:
          ((void (*)(void))unk_2D83BE0)();
LABEL_42:
          v33 = 4;
          while ( 1 )
          {
            v34 = *(unsigned int *)(v20 + 24);
            v35 = v33 - 4;
            if ( v33 - 4 >= (int)v34 )
              break;
            if ( v35 >= v34 )
              goto LABEL_81;
            v1 = *(_QWORD **)(v20 + 8 * v33);
            if ( *(_DWORD *)(*v2 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) == 0 )
            {
              v36 = a1[39];
              if ( v36 == 0 )
              {
                v49 = ((__int64 (*)(void))unk_2D83BE0)();
                ((void (*)(void))__cxa_end_catch)();
                v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
                v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
                return GrahamVR_Company_GrahamVRMenu__SetOpen(v51, v52, v53);
              }
              if ( v35 >= *(unsigned int *)(v36 + 24) )
                goto LABEL_81;
              v37 = *(_QWORD *)(v36 + 8 * v33);
              if ( v37 == 0 )
              {
                ((void (*)(void))unk_2D83BE0)();
                goto LABEL_82;
              }
              GrahamVR_Company_GrahamVRMenuPage__Bind(v37, a1, 0);
            }
            v20 = a1[39];
            ++v33;
            if ( v20 == 0 )
              goto LABEL_41;
          }
          v38 = a1[37];
        }
        while ( v38 == 0 );
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v38,
                M_Method_UnityEngine_Component_GetComponent_AudioSource___);
        a1[48] = v39;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 48, v39);
        v40 = a1[48];
        if ( *(_DWORD *)(*v2 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v40, 0, 0) & 1) == 0 )
          break;
        v41 = a1[34];
        if ( *(_DWORD *)(*v2 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) == 0 )
        {
          v42 = a1[35];
          if ( *(_DWORD *)(*v2 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) == 0 )
            break;
        }
        v43 = a1[37];
        if ( v43 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v43, 0);
          if ( v44 != 0 )
          {
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v44,
                    M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
            a1[48] = v45;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 48, v45);
            v46 = a1[48];
            if ( v46 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v46, 0, 0);
              v47 = a1[48];
              if ( v47 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v47, 0, 1.0);
                break;
              }
            }
          }
        }
      }
      GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
      v48 = a1[37];
    }
    while ( v48 == 0 );
    a1 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                     v48,
                     StringLiteral_Distance_Bar,
                     0);
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v2);
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    if ( a1 != nullptr )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(*v2 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v2);
      JUMPOUT(0x62F80BC);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void SetOpen(bool open, bool playSound)
// RVA 0x2FEAF08-0x2FEB06C
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__SetOpen(__int64 a1, char a2, char a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0
  __int64 v10; // x1
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0

  if ( (unk_6E34CA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CA8 = 1;
  }
  *(_BYTE *)(a1 + 324) = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRMenu__PlaceInFrontOfPlayer(a1);
    v6 = *(_QWORD *)(a1 + 296);
    if ( v6 == 0 )
      goto LABEL_21;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
    if ( v7 == 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v7, 1, 0);
    v8 = *(_QWORD *)(a1 + 368);
    *(_DWORD *)(a1 + 400) = 0;
    if ( v8 == 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v8, 0, 0.0);
    v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v10 = *(unsigned int *)(a1 + 392);
    *(float *)(a1 + 408) = v9 + 0.4;
    result = GrahamVR_Company_GrahamVRMenu__ShowPage(a1, v10, 1);
    if ( (a3 & 1) == 0 )
      return result;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 296);
    if ( v12 == 0 )
      goto LABEL_21;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v12, 0);
    if ( v13 == 0 )
      goto LABEL_21;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v13, 0, 0);
    if ( (a3 & 1) == 0 )
      return result;
  }
  v14 = *(_QWORD *)(a1 + 280);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
  if ( (result & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 384);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 384) != 0 )
        JUMPOUT(0x6297488);
LABEL_21:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenu__OnDisable(v16);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public override void OnDisable()
// RVA 0x2FEB06C-0x2FEB108
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34CA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CA4 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPunCallbacks__OnDisable)(a1, 0);
  v2 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) == 0 )
    goto LABEL_9;
  v4 = *(_QWORD *)(a1 + 296);
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( v5 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
LABEL_9:
      *(_BYTE *)(a1 + 324) = 0;
      return result;
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__OnDestroy(v6);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void OnDestroy()
// RVA 0x2FEB108-0x2FEB290
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E34CA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CA5 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 296);
      if ( v3 == 0 )
      {
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMenu__Update(v8);
      }
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
    }
  }
  v5 = *(_QWORD *)(a1 + 328);
  if ( v5 != 0 )
    GrahamVR_Company_GrahamVRMenuAvatars__Clear(v5, 0);
  if ( unk_6E34CD8 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
    unk_6E34CD8 = 1;
  }
  v6 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E34CD9 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
      unk_6E34CD9 = 1;
    }
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void Update()
// RVA 0x2FEB290-0x2FEB55C
void __fastcall GrahamVR_Company_GrahamVRMenu__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s0
  __int64 v4; // x0
  float v5; // s0
  float v6; // s8
  __int64 v7; // x20
  float v8; // s0
  float v9; // s0
  float v10; // s8
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x8
  float v14; // s0
  float v15; // s8
  __int64 v16; // x9
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x0
  _QWORD *v24; // x0
  __int64 v25; // x0

  if ( (unk_6E34CA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34CA6 = 1;
  }
  GrahamVR_Company_GrahamVRMenu__HandleToggleInput(a1);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 424) )
  {
    *(float *)(a1 + 424) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.0;
    GrahamVR_Company_GrahamVRMenu__PublishIdsIfChanged(a1);
    GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue(a1);
    GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
  }
  if ( *(_BYTE *)(a1 + 324) != 0 )
  {
    if ( *(_BYTE *)(a1 + 76) != 0 )
      GrahamVR_Company_GrahamVRMenu__FollowPlayer(a1);
    v2 = *(float *)(a1 + 400);
    if ( v2 < 1.0 )
    {
      v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      v4 = *(_QWORD *)(a1 + 368);
      v5 = v2 + (float)(v3 / 0.18);
      if ( v5 > 1.0 )
        v5 = 1.0;
      *(float *)(a1 + 400) = v5;
      if ( v4 == 0 )
        goto LABEL_39;
      v6 = 1.0 - (float)((float)(1.0 - v5) * (float)((float)(1.0 - v5) * (float)(1.0 - v5)));
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v4, 0, v6);
      v7 = *(_QWORD *)(a1 + 296);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v7 == 0 )
        goto LABEL_39;
      v8 = 1.0;
      if ( v6 <= 1.0 )
        v8 = v6;
      v9 = (float)(v8 * 0.06) + 0.94;
      if ( v6 < 0.0 )
        v9 = 0.94;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v7,
        0,
        (float)(v9 * *(float *)(a1 + 96)) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * (float)(v9 * *(float *)(a1 + 96)),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * (float)(v9 * *(float *)(a1 + 96)));
    }
    v10 = *(float *)(a1 + 404);
    if ( v10 < 1.0 )
    {
      v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      v13 = *(_QWORD *)(a1 + 376);
      v14 = v10 + (float)(v12 / 0.35);
      if ( v14 > 1.0 )
        v14 = 1.0;
      *(float *)(a1 + 404) = v14;
      v15 = 1.0 - (float)((float)(1.0 - v14) * (float)((float)(1.0 - v14) * (float)(1.0 - v14)));
      if ( v13 != 0 )
      {
        v16 = *(int *)(a1 + 392);
        if ( (unsigned int)v16 >= *(_DWORD *)(v13 + 24) )
          goto LABEL_40;
        v17 = *(_QWORD *)(v13 + 8 * v16 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
        if ( (v11 & 1) != 0 )
        {
          v18 = *(_QWORD *)(a1 + 376);
          if ( v18 == 0 )
            goto LABEL_39;
          v19 = *(int *)(a1 + 392);
          if ( (unsigned int)v19 >= *(_DWORD *)(v18 + 24) )
            goto LABEL_40;
          v20 = *(_QWORD *)(v18 + 8 * v19 + 32);
          if ( v20 == 0 )
            goto LABEL_39;
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v20, 0, v15);
        }
      }
      v21 = *(_QWORD *)(a1 + 312);
      if ( v21 != 0 )
      {
        v22 = *(int *)(a1 + 392);
        if ( (unsigned int)v22 < *(_DWORD *)(v21 + 24) )
        {
          v23 = *(_QWORD *)(v21 + 8 * v22 + 32);
          if ( v23 != 0 )
          {
            v24 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v23, 0);
            if ( v24 != nullptr )
            {
              if ( *v24 == M_UnityEngine_RectTransform_TypeInfo )
                JUMPOUT(0x6300370);
              goto LABEL_41;
            }
          }
          goto LABEL_39;
        }
LABEL_40:
        v24 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
LABEL_41:
        v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v24);
        GrahamVR_Company_GrahamVRMenu__HandleToggleInput(v25);
        return;
      }
LABEL_39:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_40;
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void HandleToggleInput()
// RVA 0x2FEB55C-0x2FEB6C4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__HandleToggleInput(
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
        int a11,
        __int64 a12)
{
  __int64 result; // x0
  char v14; // w20
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E34CA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Enum_TryParse_Key___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_KeyCode_TypeInfo);
    unk_6E34CA9 = 1;
  }
  HIDWORD(a12) = 0;
  result = GrahamVR_Company_GrahamVRMenu__ReadToggleButton(a1);
  v14 = result & 1;
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 420) == 0 )
    result = GrahamVR_Company_GrahamVRMenu__SetOpen(a1, *(_BYTE *)(a1 + 324) == 0, 1);
  *(_BYTE *)(a1 + 420) = v14;
  if ( byte_6E346A5[74] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_InputSystem_Keyboard_TypeInfo);
    byte_6E346A5[74] = 1;
  }
  v15 = **(_QWORD **)(M_UnityEngine_InputSystem_Keyboard_TypeInfo + 184LL);
  if ( v15 != 0 && *(_DWORD *)(a1 + 44) != 0 )
  {
    a11 = *(_DWORD *)(a1 + 44);
    a9 = M_UnityEngine_KeyCode_TypeInfo;
    a10 = -1;
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
    if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
    result = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Enum__TryParse_Int32Enum__0)(
               v16,
               1,
               (char *)&a12 + 4,
               M_Method_System_Enum_TryParse_Key___);
    if ( (result & 1) != 0 && HIDWORD(a12) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64))UnityEngine_InputSystem_Keyboard__get_Item)(v15);
      if ( v17 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
                   v17,
                   0);
        if ( (result & 1) != 0 )
          return GrahamVR_Company_GrahamVRMenu__SetOpen(a1, *(_BYTE *)(a1 + 324) == 0, 1);
      }
      else
      {
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMenu__PublishIdsIfChanged(v18);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void PublishIdsIfChanged()
// RVA 0x2FEB6C4-0x2FEB900
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__PublishIdsIfChanged(_QWORD *a1)
{
  __int64 result; // x0
  __int64 LocalMetaId; // x21
  __int64 LocalPlayFabId; // x20
  __int64 LocalSmallPictureUrl; // x22
  __int64 v6; // x23
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34CBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayFabID);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MetaID);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MetaPfp);
    unk_6E34CBD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result == 0 )
    return result;
  LocalMetaId = GrahamVR_Company_GrahamVRMenu__get_LocalMetaId();
  LocalPlayFabId = GrahamVR_Company_GrahamVRMenu__get_LocalPlayFabId();
  LocalSmallPictureUrl = GrahamVR_Company_GrahamVRMenu__get_LocalSmallPictureUrl();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(LocalMetaId, a1[54], 0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(LocalPlayFabId, a1[55], 0) & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               LocalSmallPictureUrl,
               a1[56],
               0);
    if ( (result & 1) != 0 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v6, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LocalMetaId, 0) & 1) == 0 )
  {
    if ( v6 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v6,
      StringLiteral_MetaID,
      LocalMetaId,
      0);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LocalPlayFabId, 0) & 1) == 0 )
  {
    if ( v6 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v6,
      StringLiteral_PlayFabID,
      LocalPlayFabId,
      0);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LocalSmallPictureUrl, 0) & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_26;
    goto LABEL_20;
  }
  if ( v6 == 0 )
  {
LABEL_26:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue(v8);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v6,
    StringLiteral_MetaPfp,
    LocalSmallPictureUrl,
    0);
LABEL_20:
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
             v6,
             M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
  if ( (_DWORD)result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
        v7,
        v6,
        0,
        0,
        0);
      a1[54] = LocalMetaId;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 54, LocalMetaId);
      a1[55] = LocalPlayFabId;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 55, LocalPlayFabId);
      a1[56] = LocalSmallPictureUrl;
      JUMPOUT(0x2D838E4);
    }
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void FetchTitleDataIfDue()
// RVA 0x2FEB900-0x2FEBBE4
void __fastcall GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x1
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x1
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x0
  float v14; // s0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x22
  __int64 v19; // x0

  if ( (unk_6E34CBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GetTitleDataResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_GetTitleDataRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue_b__190_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue_b__190_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    unk_6E34CBF = 1;
  }
  if ( *(_BYTE *)(a1 + 472) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 476) )
  {
    GrahamVR_Company_GrahamVRMenu__get_IsPlayFabLoggedIn();
    if ( (v2 & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v3,
        M_Method_System_Collections_Generic_List_string___ctor__);
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 216), 0) & 1) == 0 )
      {
        if ( v3 == 0 )
          goto LABEL_26;
        v4 = *(_QWORD *)(v3 + 16);
        v5 = *(_QWORD *)(a1 + 216);
        v6 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v3 + 28);
        if ( v4 == 0 )
          goto LABEL_26;
        v7 = *(int *)(v3 + 24);
        if ( (unsigned int)v7 >= *(_DWORD *)(v4 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v3,
            v5,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 192LL) + 112LL));
        }
        else
        {
          v8 = v4 + 8 * v7;
          *(_DWORD *)(v3 + 24) = v7 + 1;
          *(_QWORD *)(v8 + 32) = v5;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 32);
        }
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 248), 0) & 1) != 0 )
      {
        if ( v3 == 0 )
        {
LABEL_26:
          v19 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(v19);
          return;
        }
      }
      else
      {
        if ( v3 == 0 )
          goto LABEL_26;
        v9 = *(_QWORD *)(v3 + 16);
        v10 = *(_QWORD *)(a1 + 248);
        v11 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v3 + 28);
        if ( v9 == 0 )
          goto LABEL_26;
        v12 = *(int *)(v3 + 24);
        if ( (unsigned int)v12 >= *(_DWORD *)(v9 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v3,
            v10,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
        }
        else
        {
          v13 = v9 + 8 * v12;
          *(_DWORD *)(v3 + 24) = v12 + 1;
          *(_QWORD *)(v13 + 32) = v10;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
        }
      }
      if ( *(_DWORD *)(v3 + 24) != 0 )
      {
        *(_BYTE *)(a1 + 472) = 1;
        *(float *)(a1 + 480) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v15 = M_PlayFab_ClientModels_GetTitleDataRequest_TypeInfo;
        *(float *)(a1 + 476) = v14 + 300.0;
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
        ((void (__fastcall *)(__int64, _QWORD))PlayFab_ClientModels_GetTitleDataRequest___ctor)(v16, 0);
        if ( v16 != 0 )
        {
          *(_QWORD *)(v16 + 24) = v3;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 24, v3);
          v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GetTitleDataResult__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v17,
            a1,
            M_Method_GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue_b__190_0__,
            0);
          v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PlayFabError__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v18,
            a1,
            M_Method_GrahamVR_Company_GrahamVRMenu__FetchTitleDataIfDue_b__190_1__,
            0);
          if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x57173CC);
        }
        goto LABEL_26;
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void UpdateRemoteTab()
// RVA 0x2FEBBE4-0x2FEBCB0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(__int64 result)
{
  int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x19
  unsigned int v4; // w20
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = *(_DWORD *)(result + 320);
  if ( v1 < 0 )
    return result;
  v2 = *(_QWORD *)(result + 304);
  v3 = result;
  if ( v2 != 0 )
  {
    if ( v1 >= *(_DWORD *)(v2 + 24) )
      return result;
    result = GrahamVR_Company_GrahamVRMenu__get_IsLocalModerator();
    v4 = result & 1;
    if ( *(unsigned __int8 *)(v3 + 456) == v4 )
      return result;
    v5 = *(_QWORD *)(v3 + 304);
    *(_BYTE *)(v3 + 456) = v4;
    if ( v5 != 0 )
    {
      v6 = *(int *)(v3 + 320);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 24) )
      {
LABEL_15:
        v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Company_GrahamVRMenu__FollowPlayer(v9);
      }
      v7 = *(_QWORD *)(v5 + 8 * v6 + 32);
      if ( v7 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v8, v4, 0);
          result = GrahamVR_Company_GrahamVRMenu__LayoutTabs(v3);
          if ( (v4 & 1) == 0 && *(_BYTE *)(v3 + 324) != 0 && *(_DWORD *)(v3 + 392) == *(_DWORD *)(v3 + 320) )
            return GrahamVR_Company_GrahamVRMenu__ShowPage(v3, 0, 1);
          return result;
        }
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_15;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void FollowPlayer()
// RVA 0x2FEBCB0-0x2FEC300
// local variable allocation has failed, the output may be wrong!
void GrahamVR_Company_GrahamVRMenu__FollowPlayer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 Head; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  float v20; // s8
  __int64 v21; // x0
  __int64 v22; // x0
  float v23; // s1
  __int64 v24; // x0
  float v25; // s0
  float v26; // s1
  unsigned int v27; // s2
  float v28; // s11
  float v29; // s10
  float v30; // s12
  float v31; // s1
  float v32; // s13
  float v33; // s2
  float v34; // s14
  float *v35; // x8
  float v36; // s9
  float v37; // s15
  float v38; // s8
  float v39; // s6
  float v40; // s4
  float v41; // s5
  float v42; // s0
  float v43; // s1
  void *vr_top; // kr00_8
  long double v45; // q1
  long double v46; // q2
  float v47; // s9
  float v48; // s10
  float v49; // s11
  float *v50; // x8
  float v51; // s14
  float v52; // s15
  float v53; // s13
  float v54; // s8
  float v55; // s12
  float v56; // s10
  float v57; // s0
  float v58; // s1
  float v59; // s13
  float v60; // s9
  float v61; // s11
  float v62; // s0
  float v63; // s0
  float v64; // s8
  float v65; // s0
  float v66; // s8
  _BOOL4 v67; // w8
  float v68; // s8
  float v69; // s0
  float v70; // s0
  __int64 v71; // x20
  float v72; // s8
  float v73; // s0
  float v74; // s1
  float v75; // s2
  float v76; // s3
  float v77; // s9
  int v78; // s15
  float v79; // s10
  float v80; // s8
  float v81; // s12
  float v82; // s13
  float v83; // s14
  float v84; // s11
  long double v85; // q0
  float v86; // s1
  float v87; // s2
  float v88; // s3
  float v89; // s10
  float v90; // s0
  __int64 v91; // x0
  float v92; // s0
  float v93; // s0
  float v94; // s1
  float v95; // s2
  __int64 v96; // x0
  float v97; // s0
  float v98; // s1
  float v99; // s2
  float v100; // s3
  float v101; // s0
  __int64 v102; // x0
  int gr_offs; // [xsp+10h] [xbp+10h]
  float v104; // [xsp+14h] [xbp+14h]
  float v105; // [xsp+18h] [xbp+18h]
  float v106; // [xsp+1Ch] [xbp+1Ch]
  float v107; // [xsp+1Ch] [xbp+1Ch]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  void *gr_top; // [xsp+88h] [xbp+88h]

  if ( (unk_6E34CAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CAE = 1;
  }
  va_start(va, a16);
  Head = GrahamVR_Company_GrahamVRMenu__get_Head(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0) & 1) == 0 )
  {
    GrahamVR_Company_GrahamVRMenu__InFrontOf(a1, Head, &va[0].__vr_top, va);
    if ( *(_BYTE *)(a1 + 412) != 0 )
      goto LABEL_51;
    v18 = *(_QWORD *)(a1 + 296);
    if ( v18 == 0 )
      goto LABEL_66;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v18, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v20 = 1.0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 296);
      if ( v21 == 0 )
        goto LABEL_66;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v21, 0);
      if ( v22 == 0 )
        goto LABEL_66;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v22, 0);
      v20 = v23;
    }
    v24 = *(_QWORD *)(a1 + 296);
    if ( v24 == 0 || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0), Head == 0) )
    {
LABEL_66:
      v102 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMenu__EaseOut(v102);
      return;
    }
    gr_top = (void *)__PAIR64__(v27, LODWORD(v20));
    v28 = v26;
    v29 = v25;
    v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
    v32 = v31;
    v34 = v33;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v35 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v36 = v35[6];
    v37 = v35[7];
    v38 = v35[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v39 = v29 - v30;
    v40 = v28 - v32;
    v41 = *((float *)&gr_top + 1) - v34;
    v106 = v28 - v32;
    v42 = (float)(v38 * v38) + (float)((float)(v36 * v36) + (float)(v37 * v37));
    if ( v42 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v43 = (float)(v41 * v38) + (float)((float)(v39 * v36) + (float)(v40 * v37));
      v104 = v39 - (float)((float)(v36 * v43) / v42);
      *((float *)&gr_top + 1) = v40 - (float)((float)(v37 * v43) / v42);
      v41 = v41 - (float)((float)(v38 * v43) / v42);
    }
    else
    {
      v104 = v29 - v30;
      *((float *)&gr_top + 1) = v28 - v32;
    }
    vr_top = va[0].__vr_top;
    v105 = v41;
    gr_offs = va[0].__gr_offs;
    v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
    v48 = *(float *)&v45;
    v49 = *(float *)&v46;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v50 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v51 = v50[6];
    v52 = v50[7];
    v53 = v50[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v54 = *(float *)&vr_top - v47;
    v55 = *((float *)&vr_top + 1) - v48;
    v56 = *(float *)&gr_offs - v49;
    v57 = (float)(v53 * v53) + (float)((float)(v51 * v51) + (float)(v52 * v52));
    if ( v57 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v58 = (float)(v56 * v53) + (float)((float)(v54 * v51) + (float)(v55 * v52));
      v54 = v54 - (float)((float)(v51 * v58) / v57);
      v55 = v55 - (float)((float)(v52 * v58) / v57);
      v56 = v56 - (float)((float)(v53 * v58) / v57);
    }
    v59 = *(float *)&gr_top;
    if ( byte_6E3446D[4] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[4] = 1;
    }
    v60 = (float)(v105 * v105)
        + (float)((float)(v104 * v104) + (float)(*((float *)&gr_top + 1) * *((float *)&gr_top + 1)));
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v61 = 0.0;
    v62 = sqrtf(v60 * (float)((float)(v56 * v56) + (float)((float)(v54 * v54) + (float)(v55 * v55))));
    if ( v62 >= 1.0e-15 )
    {
      LODWORD(v46) = -1.0;
      v63 = (float)((float)(v105 * v56) + (float)((float)(v104 * v54) + (float)(*((float *)&gr_top + 1) * v55))) / v62;
      LODWORD(v45) = 1.0;
      if ( v63 <= 1.0 )
        *(float *)&v45 = v63;
      if ( v63 >= -1.0 )
        v64 = *(float *)&v45;
      else
        v64 = -1.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v65 = ((double (__fastcall *)(double, long double, long double))acos)(v64, v45, v46);
      v61 = v65 * 57.296;
    }
    v66 = *(float *)(a1 + 80);
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v67 = v61 > v66;
    if ( vabds_f32(sqrtf(v60) / v59, *(float *)(a1 + 72)) > 0.35 )
      v67 = true;
    if ( vabds_f32(v106 / v59, *(float *)(a1 + 88)) > 0.35 )
      v67 = true;
    *(_BYTE *)(a1 + 412) = v67;
    if ( v67 )
    {
LABEL_51:
      v68 = *(float *)(a1 + 84);
      v69 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      ((void (__fastcall *)(float))expf)(-(float)(v68 * v69));
      v71 = *(_QWORD *)(a1 + 296);
      if ( v71 != 0 )
      {
        v72 = v70;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 296), 0);
        if ( *(_QWORD *)(a1 + 296) != 0 )
        {
          v76 = 1.0;
          v77 = *((float *)&va[0].__vr_top + 1);
          v78 = va[0].__gr_offs;
          v79 = 1.0 - v72;
          v80 = *(float *)&va[0].__vr_top;
          if ( v79 <= 1.0 )
            v76 = v79;
          if ( v79 < 0.0 )
            v76 = 0.0;
          v81 = v75 + (float)(v76 * (float)(*(float *)&va[0].__gr_offs - v75));
          v82 = v74 + (float)(v76 * (float)(*((float *)&va[0].__vr_top + 1) - v74));
          v83 = v73 + (float)(v76 * (float)(*(float *)&va[0].__vr_top - v73));
          ((void (*)(void))UnityEngine_Transform__get_rotation)();
          v84 = *((float *)&va[0].__stack + 1);
          v107 = *(float *)&va[0].__stack;
          gr_top = va[0].__gr_top;
          v85 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
            v71,
            0,
            v83,
            v82,
            v81,
            *(float *)&v85,
            v86,
            v87,
            v88);
          v89 = *(float *)(a1 + 408);
          v90 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v91 = *(_QWORD *)(a1 + 296);
          v92 = v90 + 0.2;
          if ( v89 > v92 )
            v92 = v89;
          *(float *)(a1 + 408) = v92;
          if ( v91 != 0 )
          {
            v93 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v91, 0);
            if ( (float)((float)((float)(v95 - *(float *)&v78) * (float)(v95 - *(float *)&v78))
                       + (float)((float)((float)(v93 - v80) * (float)(v93 - v80))
                               + (float)((float)(v94 - v77) * (float)(v94 - v77)))) >= 0.0004 )
              return;
            v96 = *(_QWORD *)(a1 + 296);
            if ( v96 != 0 )
            {
              v97 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v96, 0);
              if ( fminf(
                     fabsf(
                       (float)(*((float *)&gr_top + 1) * v100)
                     + (float)((float)(*(float *)&gr_top * v99) + (float)((float)(v107 * v97) + (float)(v84 * v98)))),
                     1.0) > 1.0
                || (float)((float)((v101 = ((float (*)(void))acosf)()) + v101) * 57.296) < 2.0 )
              {
                *(_BYTE *)(a1 + 412) = 0;
              }
              return;
            }
          }
        }
      }
      goto LABEL_66;
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: private static float EaseOut(float t)
// RVA 0x2FEC300-0x2FEC318
float __fastcall GrahamVR_Company_GrahamVRMenu__EaseOut(float a1)
{
  return 1.0 - (float)((float)(1.0 - a1) * (float)((float)(1.0 - a1) * (float)(1.0 - a1)));
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void LoadDefaults()
// RVA 0x2FEC318-0x2FEC6A0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__LoadDefaults(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 *v8; // x22
  __int64 v9; // x0
  __int64 *v10; // x21
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x24
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34CC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_TMP_FontAsset___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TMP_Settings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__Kode_Mono_font_asset_not_found__using_the_TMP_d);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_KodeMono_Glow_Soft);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_KodeMono_VariableFont_wght_SDF);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_KodeMono_Glow);
    unk_6E34CC5 = 1;
  }
  v2 = (__int64 *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_KodeMono_VariableFont_wght_SDF,
           M_Method_UnityEngine_Resources_Load_TMP_FontAsset___);
    *v2 = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v4);
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral__GrahamMenu__Kode_Mono_font_asset_not_found__using_the_TMP_d,
      0);
    if ( *(_DWORD *)(M_TMPro_TMP_Settings_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD))TMPro_TMP_Settings__get_defaultFontAsset)(0);
    *v2 = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v6);
  }
  v8 = (__int64 *)(a1 + 112);
  v7 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_GrahamMenu_KodeMono_Glow,
           M_Method_UnityEngine_Resources_Load_Material___);
    *v8 = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v9);
  }
  v10 = (__int64 *)(a1 + 120);
  v11 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_GrahamMenu_KodeMono_Glow_Soft,
            M_Method_UnityEngine_Resources_Load_Material___);
    *v10 = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v12);
  }
  v13 = *v8;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( *v8 == 0 )
      goto LABEL_47;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_mainTexture)(*v8, 0);
    if ( *v2 == 0 )
      goto LABEL_47;
    v15 = v14;
    v16 = *(_QWORD *)(*v2 + 136);
    if ( v16 == 0 )
      goto LABEL_47;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_mainTexture)(v16, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v15, v17, 0) & 1) != 0 )
    {
      *v8 = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 112, 0);
    }
  }
  v18 = *v10;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
  {
    if ( *v10 == 0 )
      goto LABEL_47;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_mainTexture)(*v10, 0);
    v20 = *v2;
    if ( *v2 == 0 )
      goto LABEL_47;
    v21 = v19;
    v22 = *(_QWORD *)(v20 + 136);
    if ( v22 == 0 )
      goto LABEL_47;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_mainTexture)(v22, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v21, v23, 0) & 1) != 0 )
    {
      *v10 = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 120, 0);
    }
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(*(_QWORD *)(a1 + 264), 0);
  *(_DWORD *)(a1 + 396) = result;
  if ( (result & 0x80000000) == 0 )
    return result;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v25 == 0 )
  {
LABEL_47:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__Toggle(v26);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v25, 0);
  *(_DWORD *)(a1 + 396) = result;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void Toggle()
// RVA 0x2FEC6A0-0x2FEC6B4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__Toggle(__int64 a1)
{
  return GrahamVR_Company_GrahamVRMenu__SetOpen(a1, *(_BYTE *)(a1 + 324) == 0, 1);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void PlaceInFrontOfPlayer()
// RVA 0x2FEC6B4-0x2FEC874
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRMenu__PlaceInFrontOfPlayer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 Head; // x20
  __int64 v18; // x21
  __int64 FollowRoot; // x1
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  if ( (unk_6E34CAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamMenu__No_head_camera_found_to_place_the_menu_in_front);
    unk_6E34CAC = 1;
  }
  va_start(va, a16);
  Head = GrahamVR_Company_GrahamVRMenu__get_Head(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
    FollowRoot = *(_QWORD *)(a1 + 64);
  else
    FollowRoot = GrahamVR_Company_GrahamVRMenu__FindFollowRoot(Head);
  v20 = *(_QWORD *)(a1 + 296);
  if ( v20 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v20, FollowRoot, 0, 0);
  GrahamVR_Company_GrahamVRMenu__InFrontOf(a1, Head, &va[0].__vr_top, va);
  v21 = *(_QWORD *)(a1 + 296);
  if ( v21 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v21,
    0,
    *(float *)&va[0].__vr_top,
    *((float *)&va[0].__vr_top + 1),
    *(float *)&va[0].__gr_offs,
    *(float *)&va[0].__stack,
    *((float *)&va[0].__stack + 1),
    *(float *)&va[0].__gr_top,
    *((float *)&va[0].__gr_top + 1));
  v22 = *(_QWORD *)(a1 + 296);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v22 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
               v22,
               0,
               *(float *)(a1 + 96) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
               *(float *)(a1 + 96) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 96));
    *(_BYTE *)(a1 + 412) = 0;
  }
  else
  {
LABEL_20:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__ShowPage(v24, v25, v26);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void ShowPage(int index, bool animate)
// RVA 0x2FEC874-0x2FECB5C
void __fastcall GrahamVR_Company_GrahamVRMenu__ShowPage(__int64 a1, int a2, char a3)
{
  _QWORD *v3; // x23
  _QWORD *v4; // x22
  __int64 v5; // x20
  __int64 v8; // x8
  int v9; // w10
  int v10; // w9
  unsigned int v11; // w24
  unsigned int v12; // w9
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  float v22; // s8
  __int64 v23; // x9
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  float v27; // s8
  float v28; // s0
  __int64 v29; // x0

  v4 = (_QWORD *)&unk_6E34000;
  LOBYTE(v5) = a3;
  if ( (unk_6E34CB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34CB0 = 1;
  }
  v8 = *(_QWORD *)(a1 + 312);
  if ( v8 == 0 )
    goto LABEL_36;
  v9 = *(_DWORD *)(a1 + 320);
  v10 = *(_DWORD *)(v8 + 24) - 1;
  if ( a2 < v10 )
    v10 = a2;
  if ( a2 < 0 )
    v10 = 0;
  *(_DWORD *)(a1 + 392) = v10;
  if ( v10 == v9 && *(_BYTE *)(a1 + 456) == 0 )
    *(_DWORD *)(a1 + 392) = 0;
  v3 = &M_UnityEngine_Object_TypeInfo;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_DWORD *)(v8 + 24);
    if ( (int)v11 >= (int)v12 )
      goto LABEL_37;
    if ( v11 >= v12 )
      goto LABEL_52;
    v13 = *(_QWORD *)(v8 + 8LL * (int)v11 + 32);
    if ( v13 == 0 )
      goto LABEL_36;
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v13, 0) == 0 )
      goto LABEL_36;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
    v14 = *(_QWORD *)(a1 + 304);
    if ( v14 == 0 )
      goto LABEL_36;
    if ( v11 >= *(_DWORD *)(v14 + 24) )
      goto LABEL_52;
    v15 = *(_QWORD *)(v14 + 8LL * (int)v11 + 32);
    if ( v15 == 0 )
      goto LABEL_36;
    GrahamVR_Company_GrahamVRMenuButton__set_Selected(v15);
    v16 = *(_QWORD *)(a1 + 312);
    if ( v16 == 0 )
      goto LABEL_36;
    if ( v11 >= *(_DWORD *)(v16 + 24) )
    {
LABEL_52:
      ((void (*)(void))unk_2D83BE8)();
LABEL_53:
      v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
      GrahamVR_Company_GrahamVRMenu__ReadToggleButton(v29);
      return;
    }
    v17 = *(_QWORD *)(v16 + 8LL * (int)v11 + 32);
    if ( v17 == 0 )
      goto LABEL_36;
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    if ( v4 == nullptr )
      goto LABEL_36;
    if ( *v4 != M_UnityEngine_RectTransform_TypeInfo )
      goto LABEL_53;
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      v4,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    v18 = *(_QWORD *)(a1 + 376);
    if ( v18 != 0 )
    {
      if ( v11 >= *(_DWORD *)(v18 + 24) )
        goto LABEL_52;
      v4 = *(_QWORD **)(v18 + 8LL * (int)v11 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
        break;
    }
LABEL_35:
    v8 = *(_QWORD *)(a1 + 312);
    ++v11;
    if ( v8 == 0 )
      goto LABEL_36;
  }
  v19 = *(_QWORD *)(a1 + 376);
  if ( v19 != 0 )
  {
    if ( v11 >= *(_DWORD *)(v19 + 24) )
      goto LABEL_52;
    v20 = *(_QWORD *)(v19 + 8LL * (int)v11 + 32);
    if ( v20 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v20, 0, 1.0);
    goto LABEL_35;
  }
LABEL_36:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_37:
    v21 = *(_QWORD *)(a1 + 376);
    v22 = (v5 & 1) != 0 ? 0.0 : 1.0;
    *(float *)(a1 + 404) = v22;
    if ( v21 == 0 )
      break;
    v23 = *(int *)(a1 + 392);
    if ( (unsigned int)v23 >= *(_DWORD *)(v21 + 24) )
      goto LABEL_52;
    v5 = *(_QWORD *)(v21 + 8 * v23 + 32);
    if ( *(_DWORD *)(*v3 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      break;
    v24 = *(_QWORD *)(a1 + 376);
    if ( v24 != 0 )
    {
      v25 = *(int *)(a1 + 392);
      if ( (unsigned int)v25 >= *(_DWORD *)(v24 + 24) )
        goto LABEL_52;
      v26 = *(_QWORD *)(v24 + 8 * v25 + 32);
      if ( v26 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v26, 0, v22);
        break;
      }
    }
  }
  v27 = *(float *)(a1 + 408);
  v28 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.25;
  if ( v27 > v28 )
    v28 = v27;
  *(float *)(a1 + 408) = v28;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private bool ReadToggleButton()
// RVA 0x2FECB5C-0x2FECC78
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__ReadToggleButton(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (unk_6E34CAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34CAA = 1;
  }
  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 > 2 )
  {
    if ( v2 == 4 )
    {
LABEL_12:
      v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      v4 = (__int64 *)(*(_QWORD *)(v5 + 184) + 8LL);
      goto LABEL_18;
    }
    if ( v2 != 3 )
    {
LABEL_15:
      v6 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      v4 = (__int64 *)(*(_QWORD *)(v6 + 184) + 56LL);
      goto LABEL_18;
    }
  }
  else if ( v2 != 1 )
  {
    if ( v2 != 2 )
      goto LABEL_15;
    goto LABEL_12;
  }
  v3 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v4 = (__int64 *)(*(_QWORD *)(v3 + 184) + 24LL);
LABEL_18:
  v7 = *v4;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)(v2 - 3) >= 2 )
    v8 = 4;
  else
    v8 = 5;
  return GrahamVR_GrahamVRPCInput__Button(v8, v7, 0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private Transform get_Head()
// RVA 0x2FECC78-0x2FECD44
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__get_Head(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  char v5; // w8
  __int64 v6; // x0

  if ( (unk_6E34CAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CAB = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 56);
  v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  result = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0) != 0 )
      JUMPOUT(0x62ED7D0);
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__FindFollowRoot(v6);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private static Transform FindFollowRoot(Transform camera)
// RVA 0x2FECD44-0x2FECE34
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__FindFollowRoot(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w8
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  char v7; // w20
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3

  if ( (unk_6E34CAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CAF = 1;
  }
  if ( a1 == 0 )
    goto LABEL_14;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  result = 0;
  if ( (v3 & 1) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( v5 == 0 )
    {
LABEL_14:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenu__InFrontOf(v8, v9, v10, v11);
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v5, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( (v7 & 1) != 0 )
    {
      if ( result != 0 )
        JUMPOUT(0x6301170);
      goto LABEL_14;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void InFrontOf(Transform h, out Vector3 position, out Quaternion rotation)
// RVA 0x2FECE34-0x2FED2FC
void __fastcall GrahamVR_Company_GrahamVRMenu__InFrontOf(__int64 a1, __int64 a2, float *a3, float32x4_t *a4)
{
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float *v13; // x8
  float v14; // s12
  float v15; // s13
  float v16; // s11
  float v17; // s0
  float v18; // s1
  float v19; // s1
  float v20; // s2
  float *v21; // x8
  float v22; // s12
  float v23; // s13
  float v24; // s11
  float v25; // s0
  float v26; // s1
  float v27; // s0
  float v28; // s8
  float v29; // s9
  float v30; // s10
  float *v31; // x8
  __int64 v32; // x0
  __int64 v33; // x23
  float v34; // s11
  __int64 v35; // x0
  __int64 v36; // x0
  float v37; // s1
  float v38; // s12
  float v39; // s1
  float v40; // s13
  float v41; // s2
  float v42; // s14
  float v43; // s15
  float v44; // s0
  float *v45; // x8
  float v46; // s1
  float v47; // s2
  float v48; // s0
  __int64 v49; // x8
  long double v50; // q0
  unsigned __int32 v51; // s1
  unsigned int v52; // s2
  float v53; // s3
  int32x4_t v54; // q0
  int32x4_t v55; // q4
  unsigned __int32 v56; // s1
  int32x4_t v57; // q1
  unsigned __int32 v58; // s2
  float32x4_t v59; // q2
  int32x4_t v60; // q3
  int32x4_t v61; // q5
  int32x4_t v62; // q3
  float32x4_t v63; // q2
  int32x4_t v64; // q1
  float32x4_t v65; // q4
  int32x4_t v66; // q6
  int8x16_t v67; // q0
  float32x4_t v68; // q3
  float32x4_t v69; // q7
  int8x16_t v70; // q5
  float32x4_t v71; // q2
  float32x4_t v72; // q4
  __int64 v73; // x0
  unsigned __int32 v74; // [xsp+0h] [xbp+0h]
  unsigned int v75; // [xsp+10h] [xbp+10h]
  unsigned int v76; // [xsp+20h] [xbp+20h]
  float v77; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34CAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CAD = 1;
  }
  if ( a2 == 0 )
    goto LABEL_36;
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
  v10 = v9;
  v12 = v11;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v15 = v13[6];
  v14 = v13[7];
  v16 = v13[8];
  if ( byte_6E346A5[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[1] = 1;
  }
  v17 = (float)(v16 * v16) + (float)((float)(v15 * v15) + (float)(v14 * v14));
  if ( v17 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
  {
    v18 = (float)(v12 * v16) + (float)((float)(v8 * v15) + (float)(v10 * v14));
    v8 = v8 - (float)((float)(v15 * v18) / v17);
    v10 = v10 - (float)((float)(v14 * v18) / v17);
    v12 = v12 - (float)((float)(v16 * v18) / v17);
  }
  if ( (float)((float)((float)(v8 * v8) + (float)(v10 * v10)) + (float)(v12 * v12)) < 0.001 )
  {
    v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(a2, 0);
    v10 = v19;
    v12 = v20;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v21 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v23 = v21[6];
    v22 = v21[7];
    v24 = v21[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v25 = (float)(v24 * v24) + (float)((float)(v23 * v23) + (float)(v22 * v22));
    if ( v25 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v26 = (float)(v12 * v24) + (float)((float)(v8 * v23) + (float)(v10 * v22));
      v8 = v8 - (float)((float)(v23 * v26) / v25);
      v10 = v10 - (float)((float)(v22 * v26) / v25);
      v12 = v12 - (float)((float)(v24 * v26) / v25);
    }
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = sqrtf((float)(v12 * v12) + (float)((float)(v8 * v8) + (float)(v10 * v10)));
  if ( v27 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v31 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v28 = *v31;
    v29 = v31[1];
    v30 = v31[2];
  }
  else
  {
    v28 = v8 / v27;
    v29 = v10 / v27;
    v30 = v12 / v27;
  }
  v32 = *(_QWORD *)(a1 + 296);
  if ( v32 == 0 )
    goto LABEL_36;
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v32, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v34 = 1.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
  {
    v35 = *(_QWORD *)(a1 + 296);
    if ( v35 == 0 || (v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v35, 0)) == 0 )
    {
LABEL_36:
      v73 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMenu__RemoveTab(v73);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v36, 0);
    v34 = v37;
  }
  v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
  v40 = v39;
  v42 = v41;
  v43 = *(float *)(a1 + 72);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v44 = *(float *)(a1 + 88);
  v45 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v46 = v45[6] * v44;
  v47 = v45[7] * v44;
  v48 = v42 + (float)(v34 * (float)((float)(v30 * v43) + (float)(v45[8] * v44)));
  *a3 = v38 + (float)(v34 * (float)((float)(v28 * v43) + v46));
  a3[1] = v40 + (float)(v34 * (float)((float)(v29 * v43) + v47));
  v49 = M_UnityEngine_Vector3_TypeInfo;
  a3[2] = v48;
  v50 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v28,
          v29,
          v30,
          *(float *)(*(_QWORD *)(v49 + 184) + 24LL),
          *(float *)(*(_QWORD *)(v49 + 184) + 28LL),
          *(float *)(*(_QWORD *)(v49 + 184) + 32LL));
  v74 = v51;
  v75 = v52;
  v76 = LODWORD(v50);
  v77 = v53;
  *(long double *)&v54 = ((long double (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                           0,
                           *(float *)(a1 + 92) * 0.017453,
                           0.0,
                           0.0);
  v55 = v54;
  v55.n128_u32[1] = v56;
  v57 = v55;
  v57.n128_u32[2] = v58;
  v59 = v57;
  v59.n128_u32[3] = v60.n128_u32[0];
  v60.n128_u32[1] = v74;
  v61.n128_u64[0] = v60.n128_u64[0];
  v61.n128_u64[1] = __PAIR64__(v76, v75);
  v62 = vzip1q_s32(vtrn2q_s32(v60, v55), v55);
  v63 = vmulq_n_f32(v59, v77);
  v64 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v61, v57), v61));
  v65 = vmulq_f32(v61, vextq_s8(v61, vzip1q_s32(vzip1q_s32(v61, v54), v61), 0xCu));
  v66 = vuzp1q_s32(v62, v62);
  v67 = vzip1q_s32(v54, v64);
  v68 = vmulq_f32(v64, v62);
  v69 = vaddq_f32(v63, v65);
  v70 = vzip2q_s32(v66, v61);
  v71 = vsubq_f32(v63, v65);
  v72 = vaddq_f32(v69, v68);
  v72.n128_u32[3] = vsubq_f32(v71, v68).n128_u32[3];
  *a4 = vsubq_f32(v72, vmulq_f32(vextq_s8(v70, v70, 8u), vextq_s8(vzip1q_s32(v64, v67), v67, 8u)));
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool RemoveTab(string tabName)
// RVA 0x2FED2FC-0x2FED740
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__RemoveTab(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x22
  unsigned int v8; // w0
  unsigned int v9; // w21
  __int64 v10; // x20
  __int64 v11; // x23
  __int64 v12; // x20
  __int64 v13; // x24
  __int64 v14; // x22
  __int64 v15; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x20
  int v24; // w9
  unsigned int v25; // w21
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0

  if ( (unk_6E34CB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_FindIndex_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuPage__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuPage__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuPage___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuPage__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuPage__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuPage__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0__RemoveTab_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0_TypeInfo);
    unk_6E34CB1 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0_TypeInfo);
  v5 = GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0___ctor(v4, 0);
  if ( v4 == 0 )
    goto LABEL_44;
  *(_QWORD *)(v4 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
  v6 = *(_QWORD *)(a1 + 304);
  if ( v6 == 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 312) == 0 )
    return 0;
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRMenuButton__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
    v7,
    v4,
    M_Method_GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0__RemoveTab_b__0__,
    0);
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__FindIndex_object_)(
         v6,
         v7,
         M_Method_System_Array_FindIndex_GrahamVRMenuButton___);
  if ( (v8 & 0x80000000) != 0 )
    return 0;
  v9 = v8;
  v10 = *(_QWORD *)(a1 + 304);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
    v11,
    v10,
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor___0);
  v12 = *(_QWORD *)(a1 + 312);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuPage__TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
         v13,
         v12,
         M_Method_System_Collections_Generic_List_GrahamVRMenuPage___ctor__);
  if ( v11 == 0 )
    goto LABEL_44;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
         v11,
         v9,
         M_Method_System_Collections_Generic_List_GrahamVRMenuButton__get_Item__);
  if ( v13 == 0 )
    goto LABEL_44;
  v14 = v5;
  if ( (signed int)v9 >= *(_DWORD *)(v13 + 24) )
    v15 = 0;
  else
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v13,
            v9,
            M_Method_System_Collections_Generic_List_GrahamVRMenuPage__get_Item__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
    v11,
    v9,
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton__RemoveAt__);
  if ( (signed int)v9 < *(_DWORD *)(v13 + 24) )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
      v13,
      v9,
      M_Method_System_Collections_Generic_List_GrahamVRMenuPage__RemoveAt__);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
          v11,
          M_Method_System_Collections_Generic_List_GrahamVRMenuButton__ToArray__);
  *(_QWORD *)(a1 + 304) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v17);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
          v13,
          M_Method_System_Collections_Generic_List_GrahamVRMenuPage__ToArray__);
  *(_QWORD *)(a1 + 312) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v18);
  v19 = *(_DWORD *)(a1 + 320);
  if ( v19 > (int)v9 )
    *(_DWORD *)(a1 + 320) = v19 - 1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
  if ( (v5 & 1) != 0 )
  {
    if ( v14 == 0 )
      goto LABEL_44;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v20, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
  if ( (v5 & 1) != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_44;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v21, 0);
  }
  v5 = GrahamVR_Company_GrahamVRMenu__LayoutTabs(a1);
  v22 = *(_QWORD *)(a1 + 312);
  if ( v22 != 0 )
  {
    v23 = 4;
    while ( 1 )
    {
      v24 = *(_DWORD *)(v22 + 24);
      v25 = v23 - 4;
      if ( (int)v23 - 4 >= v24 )
        goto LABEL_45;
      if ( v25 < v24 )
      {
        v5 = *(_QWORD *)(v22 + 8 * v23);
        if ( v5 == 0 )
          break;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
        if ( v5 == 0 )
          break;
        v5 = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
        v26 = *(_QWORD *)(a1 + 304);
        if ( v26 == 0 )
          break;
        if ( v25 < *(_DWORD *)(v26 + 24) )
        {
          v5 = *(_QWORD *)(v26 + 8 * v23);
          if ( v5 == 0 )
            break;
          v5 = GrahamVR_Company_GrahamVRMenuButton__set_Selected(v5);
          v27 = *(_QWORD *)(a1 + 304);
          if ( v27 == 0 )
            break;
          if ( v25 < *(_DWORD *)(v27 + 24) )
          {
            v5 = *(_QWORD *)(v27 + 8 * v23);
            if ( v5 != 0 )
            {
              v5 = GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v5, 0);
              v22 = *(_QWORD *)(a1 + 312);
              ++v23;
              if ( v22 != 0 )
                continue;
            }
            break;
          }
        }
      }
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      return GrahamVR_Company_GrahamVRMenu__LayoutTabs(v28);
    }
  }
LABEL_44:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v5);
LABEL_45:
  *(_DWORD *)(a1 + 392) = 0;
  return 1;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void LayoutTabs()
// RVA 0x2FED740-0x2FED888
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__LayoutTabs(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x21
  float v5; // s11
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  _QWORD *v11; // x0
  float v12; // s8
  __int64 v13; // x0

  v1 = 115556352;
  v2 = result;
  if ( (unk_6E34CB2 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34CB2 = 1;
  }
  v3 = *(_QWORD *)(v2 + 304);
  if ( v3 != 0 )
  {
    LODWORD(v4) = *(_DWORD *)(v3 + 24);
    if ( (int)v4 - 1 < 0 )
      return result;
    v5 = 340.0;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v2 + 304);
      if ( v6 == 0 )
        break;
      v4 = (unsigned int)(v4 - 1);
      if ( (unsigned int)v4 >= *(_DWORD *)(v6 + 24) )
        goto LABEL_20;
      v7 = *(_QWORD *)(v6 + 8 * v4 + 32);
      if ( v7 == 0 )
        break;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
      if ( v8 == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v8, 0);
      if ( (result & 1) != 0 )
      {
        v9 = *(_QWORD *)(v2 + 304);
        if ( v9 == 0 )
          break;
        if ( (unsigned int)v4 >= *(_DWORD *)(v9 + 24) )
          goto LABEL_20;
        v10 = *(_QWORD *)(v9 + 8 * v4 + 32);
        if ( v10 == 0 )
          break;
        v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
        if ( v11 == nullptr )
          break;
        v1 = (__int64)v11;
        if ( *v11 != M_UnityEngine_RectTransform_TypeInfo )
          goto LABEL_21;
        v12 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v11, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v1, 0);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_anchoredPosition)(
                   v1,
                   0,
                   v5 + (float)(v12 * -0.5));
        v5 = v5 - (float)(v12 + 4.0);
      }
      if ( (int)v4 <= 0 )
        return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_21:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v1);
  return GrahamVR_Company_GrahamVRMenu__get_IsLocalModerator(v13);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool get_IsLocalModerator()
// RVA 0x2FED888-0x2FED8D8
__int64 GrahamVR_Company_GrahamVRMenu__get_IsLocalModerator()
{
  if ( (unk_6E34CC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34CC1 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__get_LocalIsModerator(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void LockPresses(float seconds)
// RVA 0x2FED8D8-0x2FED910
void __fastcall GrahamVR_Company_GrahamVRMenu__LockPresses(__int64 a1, float a2)
{
  float v3; // s9
  float v4; // s0

  v3 = *(float *)(a1 + 408);
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + a2;
  if ( v3 > v4 )
    v4 = v3;
  *(float *)(a1 + 408) = v4;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool TryBeginPress()
// RVA 0x2FED910-0x2FED968
float __fastcall GrahamVR_Company_GrahamVRMenu__TryBeginPress(__int64 a1)
{
  float result; // s0

  if ( *(_BYTE *)(a1 + 324) != 0 )
  {
    result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    if ( result >= *(float *)(a1 + 408) )
    {
      result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.12;
      *(float *)(a1 + 408) = result;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void PlayPressFeedback(bool leftHand)
// RVA 0x2FED968-0x2FED9C4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__PlayPressFeedback(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v10; // s0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  float v14; // s0
  __int64 v15; // x1

  v10 = *(float *)(result + 288);
  a9 = 0;
  a10 = 0;
  if ( v10 > 0.0 )
  {
    v11 = result;
    if ( (a2 & 1) != 0 )
      v12 = 4;
    else
      v12 = 5;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v12, 0);
    v14 = *(float *)(v11 + 288);
    a9 = v13;
    a10 = v15;
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a9,
             0,
             0,
             v14,
             0.04);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void JoinCode(string code)
// RVA 0x2FED9C4-0x2FEDBF4
void __fastcall GrahamVR_Company_GrahamVRMenu__JoinCode(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E34CB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_re_already_in_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Joining_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_GrahamNetworkManager_in_this_scene);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    unk_6E34CB3 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 336) = StringLiteral_No_GrahamNetworkManager_in_this_scene;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
    *(_BYTE *)(a1 + 344) = 1;
LABEL_13:
    *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    return;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v6 == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMenu__PostRoomMessage(v11);
      return;
    }
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v6 + 64), a2, 0) & 1) != 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
             StringLiteral_You_re_already_in_,
             a2,
             0);
      *(_QWORD *)(a1 + 336) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v7);
      *(_BYTE *)(a1 + 344) = 0;
      goto LABEL_13;
    }
  }
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_Joining_,
         a2,
         StringLiteral_____60,
         0);
  *(_QWORD *)(a1 + 336) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v8);
  *(_BYTE *)(a1 + 344) = 0;
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  *(float *)(a1 + 416) = v9;
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRNetworkManager__JoinRoomByCode(a2, 0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void PostRoomMessage(string message, bool isError = False)
// RVA 0x2FEDBF4-0x2FEDC2C
void __fastcall GrahamVR_Company_GrahamVRMenu__PostRoomMessage(__int64 a1, __int64 a2, char a3)
{
  *(_QWORD *)(a1 + 336) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
  *(_BYTE *)(a1 + 344) = a3;
  *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void LeaveToPublic()
// RVA 0x2FEDC2C-0x2FEDD80
void __fastcall GrahamVR_Company_GrahamVRMenu__LeaveToPublic(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  float v4; // s0
  __int64 v5; // x0

  if ( (unk_6E34CB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Finding_a_public_room___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_GrahamNetworkManager_in_this_scene);
    unk_6E34CB4 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 336) = StringLiteral_No_GrahamNetworkManager_in_this_scene;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
    *(_BYTE *)(a1 + 344) = 1;
    *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  }
  else
  {
    *(_QWORD *)(a1 + 336) = StringLiteral_Finding_a_public_room___;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
    *(_BYTE *)(a1 + 344) = 0;
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    *(float *)(a1 + 416) = v4;
    if ( *(_DWORD *)(v5 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRNetworkManager__JoinPublicRoom(0);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void LeaveRoom()
// RVA 0x2FEDD80-0x2FEDE78
void __fastcall GrahamVR_Company_GrahamVRMenu__LeaveRoom(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x0

  if ( (unk_6E34CB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_left_the_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_re_not_in_a_room);
    unk_6E34CB5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 336) = StringLiteral_You_left_the_room;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
    *(_BYTE *)(a1 + 344) = 0;
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    *(float *)(a1 + 416) = v2;
    if ( *(_DWORD *)(v3 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRNetworkManager__GoOffline(0);
  }
  else
  {
    *(_QWORD *)(a1 + 336) = StringLiteral_You_re_not_in_a_room;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
    *(_BYTE *)(a1 + 344) = 0;
    *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public override void OnJoinedRoom()
// RVA 0x2FEDE78-0x2FEDF50
void __fastcall GrahamVR_Company_GrahamVRMenu__OnJoinedRoom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34CB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Joined_);
    unk_6E34CB6 = 1;
  }
  *(_QWORD *)(a1 + 448) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 448, 0);
  *(_QWORD *)(a1 + 440) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 440, 0);
  *(_QWORD *)(a1 + 432) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 432, 0);
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_DWORD *)(a1 + 424) = 0;
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral_Joined_,
           *(_QWORD *)(v3 + 64),
           0);
    *(_QWORD *)(a1 + 336) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v4);
    *(_BYTE *)(a1 + 344) = 0;
    *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRMenu__OnJoinRoomFailed(v5);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public override void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x2FEDF50-0x2FEE028
void __fastcall GrahamVR_Company_GrahamVRMenu__OnJoinRoomFailed(__int64 a1, __int16 a2, __int64 a3)
{
  _QWORD *v6; // x8

  if ( (unk_6E34CB7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_That_room_is_full);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_That_room_is_closed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Couldn_t_join__);
    unk_6E34CB7 = 1;
  }
  if ( a2 == 32764 )
  {
    v6 = &StringLiteral_That_room_is_closed;
  }
  else
  {
    if ( a2 != 32765 )
    {
      *(_QWORD *)(a1 + 336) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                StringLiteral_Couldn_t_join__,
                                a3,
                                0);
      goto LABEL_9;
    }
    v6 = &StringLiteral_That_room_is_full;
  }
  *(_QWORD *)(a1 + 336) = *v6;
LABEL_9:
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
  *(_BYTE *)(a1 + 344) = 1;
  *(float *)(a1 + 416) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_LocalPlayFabId()
// RVA 0x2FEE028-0x2FEE0B0
__int64 GrahamVR_Company_GrahamVRMenu__get_LocalPlayFabId()
{
  __int64 v0; // x0

  if ( (unk_6E34CB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34CB8 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[531] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[531] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_LocalMetaId()
// RVA 0x2FEE0B0-0x2FEE180
__int64 GrahamVR_Company_GrahamVRMenu__get_LocalMetaId()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E34CB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CB9 = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  result = 0;
  if ( (v1 & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( v3 != 0 )
    {
      return *(_QWORD *)(v3 + 56);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Company_GrahamVRMenu__get_LocalMetaName(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_LocalMetaName()
// RVA 0x2FEE180-0x2FEE250
__int64 GrahamVR_Company_GrahamVRMenu__get_LocalMetaName()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E34CBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CBA = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  result = 0;
  if ( (v1 & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( v3 != 0 )
    {
      return *(_QWORD *)(v3 + 72);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Company_GrahamVRMenu__get_LocalPictureUrl(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public string get_LocalPictureUrl()
// RVA 0x2FEE250-0x2FEE320
__int64 GrahamVR_Company_GrahamVRMenu__get_LocalPictureUrl()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E34CBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CBB = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  result = 0;
  if ( (v1 & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( v3 != 0 )
    {
      return *(_QWORD *)(v3 + 80);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Company_GrahamVRMenu__get_LocalSmallPictureUrl(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: private string get_LocalSmallPictureUrl()
// RVA 0x2FEE320-0x2FEE3E4
__int64 GrahamVR_Company_GrahamVRMenu__get_LocalSmallPictureUrl()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  char v3; // w0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E34CBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CBC = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0);
  result = 0;
  if ( (v1 & 1) == 0 )
  {
    if ( v0 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v0 + 88), 0);
      v4 = 88;
      if ( (v3 & 1) != 0 )
        v4 = 80;
      return *(_QWORD *)(v0 + v4);
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(0);
      return GrahamVR_Company_GrahamVRMenu__GetPlayerProperty(v5);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static string GetPlayerProperty(Player player, string key)
// RVA 0x2FEE3E4-0x2FEE470
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__GetPlayerProperty(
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
  __int64 result; // x0

  if ( (unk_6E34CBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    unk_6E34CBE = 1;
  }
  a10 = 0;
  if ( a1 == 0 )
    return 0;
  result = *(_QWORD *)(a1 + 56);
  if ( result == 0 )
    return result;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          result,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
    return 0;
  result = a10;
  if ( a10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(
             a10,
             *(_QWORD *)(*(_QWORD *)a10 + 368LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void RequestUpdates()
// RVA 0x2FEE470-0x2FEE4A4
void __fastcall GrahamVR_Company_GrahamVRMenu__RequestUpdates(__int64 a1)
{
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - *(float *)(a1 + 480)) > 60.0 )
    *(_DWORD *)(a1 + 476) = 0;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool IsModeratorId(string id)
// RVA 0x2FEE4A4-0x2FEE680
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__IsModeratorId(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  char v17; // w20
  __int64 v18; // x19
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34CC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__GetEnumerator__);
    unk_6E34CC0 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a2, 0);
  if ( (v16 & 1) != 0 )
    goto LABEL_4;
  if ( a2 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
    if ( *(_QWORD *)(a1 + 464) != 0 )
    {
      v18 = v16;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
              *(_QWORD *)(a1 + 464),
              v16,
              M_Method_System_Collections_Generic_HashSet_string__Contains__)
          & 1) != 0 )
      {
        v17 = 1;
        return v17 & 1;
      }
      v16 = *(_QWORD *)(a1 + 240);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v16,
          M_Method_System_Collections_Generic_List_string__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          do
          {
            v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a12,
                    M_Method_System_Collections_Generic_List_Enumerator_string__MoveNext__);
            if ( (v17 & 1) == 0 )
            {
LABEL_15:
              ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
              return v17 & 1;
            }
            v19 = a14;
          }
          while ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a14, 0) & 1) != 0 );
          if ( v19 == 0 )
            break;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v19, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Equals_3)(v20, v18, 5, 0) & 1) != 0 )
            goto LABEL_15;
        }
        v16 = ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v23 = v22;
  if ( v24 == 1 )
  {
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
    if ( v25 == 0 )
    {
LABEL_4:
      v17 = 0;
      return v17 & 1;
    }
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
  }
  ((void (__fastcall *)(__int64 *))unk_296C474)(&a10);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return GrahamVR_Company_GrahamVRMenu__IsModerator(v27);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool IsModerator(Player player)
// RVA 0x2FEE680-0x2FEE6D8
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__IsModerator(__int64 a1, __int64 a2)
{
  if ( (unk_6E34CC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34CC2 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__IsModerator(a2, 0);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public bool KickPlayer(Player target)
// RVA 0x2FEE6D8-0x2FEE85C
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__KickPlayer(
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
  char IsLocalModerator; // w8
  char v12; // w0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v20; // x0

  if ( (unk_6E34CC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E34CC3 = 1;
  }
  IsLocalModerator = GrahamVR_Company_GrahamVRMenu__get_IsLocalModerator();
  v12 = 0;
  if ( a2 == 0 || (IsLocalModerator & 1) == 0 )
    return v12 & 1;
  if ( *(_BYTE *)(a2 + 28) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      HIDWORD(a10) = *(_DWORD *)(a2 + 24);
      v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v14, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
      if ( v15 == 0 )
        goto LABEL_19;
      v16 = v15;
      if ( *(_DWORD *)(v15 + 24) != 0 )
      {
        *(_DWORD *)(v15 + 32) = *(_DWORD *)(a2 + 24);
        if ( v14 != 0 )
        {
          *(_QWORD *)(v14 + 24) = v15;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 24);
          v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          }
          v18 = **(_QWORD **)(v17 + 184);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
          v12 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
                  151,
                  v13,
                  v14,
                  v18,
                  0);
          return v12 & 1;
        }
LABEL_19:
        v15 = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v15, v16);
      return GrahamVR_Company_GrahamVRMenu__OnEvent(v20);
    }
  }
  v12 = 0;
  return v12 & 1;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void OnEvent(EventData photonEvent)
// RVA 0x2FEE85C-0x2FEEAA0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__OnEvent(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  unsigned int v5; // w0
  __int64 v6; // x20
  __int64 v7; // x20
  float v8; // s0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  v3 = result;
  if ( (unk_6E34CC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unknown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_a_moderator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_were_kicked_by_a_moderator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__Kicked_by_moderator_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__Ignored_a_kick_from_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E34CC4 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_28;
  if ( *(unsigned __int8 *)(a2 + 16) == 151 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
      if ( v4 != 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 472LL))(
               v4,
               v5,
               0,
               *(_QWORD *)(*(_QWORD *)v4 + 480LL));
        if ( (GrahamVR_Company_GrahamVRMenu__IsModerator(v6, v6) & 1) == 0 )
        {
          if ( v6 != 0 )
            v10 = *(_QWORD *)(v6 + 32);
          else
            v10 = 0;
          if ( v10 != 0 )
            v11 = v10;
          else
            v11 = StringLiteral_unknown;
          ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral__GrahamMenu__Ignored_a_kick_from_,
            v11,
            StringLiteral___not_a_moderator__,
            0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          JUMPOUT(0x62A6F24);
        }
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                 StringLiteral__GrahamMenu__Kicked_by_moderator_,
                 *(_QWORD *)(v6 + 32),
                 StringLiteral___44,
                 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v7, 0);
          *(_QWORD *)(v3 + 336) = StringLiteral_You_were_kicked_by_a_moderator;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 336);
          *(_BYTE *)(v3 + 344) = 1;
          v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          *(float *)(v3 + 416) = v8;
          if ( *(_DWORD *)(v9 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x5677EA8);
        }
      }
LABEL_28:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenu__CreateImage(v12, v13, v14, v15);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Image CreateImage(string objectName, Transform parent, Sprite sprite, Color color)
// RVA 0x2FEEAA0-0x2FEEBE0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__CreateImage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        double a5,
        float a6,
        float a7,
        float a8)
{
  float v11; // s11
  float *v16; // x8
  __int64 Rect; // x20
  long double v18; // q0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  float v23; // s0

  v11 = *(float *)&a5;
  if ( (unk_6E34CC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Image___);
    unk_6E34CC9 = 1;
  }
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v16 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  *(float *)&a5 = *v16;
  Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(a1, a2, a3, a5, v16[1], *v16, v16[1]);
  *(__n128 *)&v18 = GrahamVR_Company_GrahamVRMenu__Stretch(Rect, 0.0);
  if ( Rect != 0
    && (v19 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(
                Rect,
                0,
                v18)) != 0
    && (v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v19,
                M_Method_UnityEngine_GameObject_AddComponent_Image___)) != 0 )
  {
    v21 = v20;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v20, a4, 0);
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v21 + 680LL))(
      v21,
      *(_QWORD *)(*(_QWORD *)v21 + 688LL),
      v11,
      a6,
      a7,
      a8);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 712LL))(
      v21,
      0,
      *(_QWORD *)(*(_QWORD *)v21 + 720LL));
    return v21;
  }
  else
  {
    v23 = ((float (__fastcall *)(long double))unk_2D83BE0)(v18);
    return GrahamVR_Company_GrahamVRMenu__MakeSliced(v23);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: private static void MakeSliced(Image image, float pixelsPerUnitMultiplier)
// RVA 0x2FEEBE0-0x2FEEC2C
__n128 __fastcall GrahamVR_Company_GrahamVRMenu__MakeSliced(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_type)(a1, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_fillCenter)(a1, 1, 0);
    JUMPOUT(0x63F6628);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__Stretch(v2, v3);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static void Stretch(RectTransform rt, float outset)
// RVA 0x2FEEC2C-0x2FEED08
__n128 __fastcall GrahamVR_Company_GrahamVRMenu__Stretch(__int64 a1, float a2)
{
  double v4; // d0
  float v5; // s1
  float v6; // s2
  float v7; // s3

  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
      a1,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
      a1,
      0,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(a1, 0, 0.5, 0.5);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(a1, 0, -a2, -a2);
    JUMPOUT(0x6300AD4);
  }
  v4 = ((double (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__Place(v4, v5, v6, v7);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static void Place(RectTransform rt, Vector2 center, Vector2 size)
// RVA 0x2FEED08-0x2FEED9C
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__Place(__int64 a1, float a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3
  float v17; // s4

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(a1, 0, 0.5, 0.5);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(a1, 0, 0.5, 0.5);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(a1, 0, 0.5, 0.5);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(a1, 0, a2, a3);
    JUMPOUT(0x6300504);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__CreateText(v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public TextMeshProUGUI CreateText(string objectName, Transform parent, string text, Vector2 center, Vector2 size, float fontSize, Color color, TextAlignmentOptions alignment = 514, GrahamVRMenu.TextGlow glow = 0, bool bold = False)
// RVA 0x2FEED9C-0x2FEEF5C
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__CreateText(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        double a8,
        float a9,
        float a10,
        float a11,
        float a12,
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
        __int64 a29)
{
  int v33; // s12
  __int64 Rect; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  double v50; // d0
  float v51; // s1
  float v52; // s2
  float v53; // s3
  float v54; // s4

  v33 = LODWORD(a8);
  if ( (unk_6E34CCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    unk_6E34CCA = 1;
  }
  LODWORD(a8) = v33;
  Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(a1, a2, a3, a8, a9, a10, a11);
  if ( Rect != 0
    && (v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Rect, 0)) != 0
    && (v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v42,
                M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___)) != 0 )
  {
    v44 = v43;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v43, *(_QWORD *)(a1 + 104), 0);
    v45 = GrahamVR_Company_GrahamVRMenu__MaterialFor(a1, a6);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 1400LL))(
      v44,
      v45,
      *(_QWORD *)(*(_QWORD *)v44 + 1408LL));
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 1368LL))(
      v44,
      a4,
      *(_QWORD *)(*(_QWORD *)v44 + 1376LL));
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v44, 0, a12);
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v44 + 680LL))(
      v44,
      *(_QWORD *)(*(_QWORD *)v44 + 688LL),
      *(float *)&a28,
      *((float *)&a28 + 1),
      *(float *)&a29,
      *((float *)&a29 + 1));
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_alignment)(v44, a5, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v44, a7 & 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v44, 0, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_overflowMode)(v44, 1, 0);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v44 + 712LL))(
      v44,
      0,
      *(_QWORD *)(*(_QWORD *)v44 + 720LL));
    return v44;
  }
  else
  {
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__CreateButton(v47, v48, v49, v50, v51, v52, v53, v54);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public GrahamVRMenuButton CreateButton(string objectName, Transform parent, string text, Vector2 center, Vector2 size, GrahamVRMenuButton.Style style, float fontSize)
// RVA 0x2FEEF5C-0x2FEF2D0
__n128 __fastcall GrahamVR_Company_GrahamVRMenu__CreateButton(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        double a6,
        float a7,
        float a8,
        float a9)
{
  int v12; // s12
  __int64 Rect; // x0
  __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x24
  __int64 v26; // x7
  long double v27; // q0
  __int64 v28; // x0
  _BOOL4 v29; // w22
  __int64 Text; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __n128 result; // q0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  double v38; // d0
  float v39; // s1
  float v40; // s2
  float v41; // s3
  float v42; // s4
  float v43; // s5
  float v44; // s6
  float v45; // s7

  v12 = LODWORD(a6);
  if ( (unk_6E34CCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Underline);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    unk_6E34CCD = 1;
  }
  LODWORD(a6) = v12;
  Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(a1, a2, a3, a6, a7, a8, a9);
  if ( Rect == 0 )
    goto LABEL_17;
  v19 = Rect;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Rect, 0);
  if ( v20 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v20, *(unsigned int *)(a1 + 396), 0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
  if ( v21 == 0 )
    goto LABEL_17;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v21,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
  if ( v22 == 0 )
    goto LABEL_17;
  v23 = v22;
  *(_QWORD *)(v22 + 32) = *(_QWORD *)(a1 + 256);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
  *(_QWORD *)(v23 + 120) = a1;
  *(_DWORD *)(v23 + 44) = a5;
  ((void (*)(void))unk_2D838E4)();
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v19,
          M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
  if ( v24 == 0 )
    goto LABEL_17;
  v25 = v24;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v24, 1, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(v25, 0, a8, a9, 20.0);
  ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_BoxCollider__set_center)(
    v25,
    0,
    0.0,
    0.0,
    -4.0);
  if ( a5 != 0 )
  {
    GrahamVR_Company_GrahamVRMenu__AddFrame(a1, v19, v23 + 72, v23 + 56, v23 + 64);
  }
  else
  {
    *(_QWORD *)(v23 + 56) = GrahamVR_Company_GrahamVRMenu__CreateImage(
                              a1,
                              StringLiteral_Fill,
                              v19,
                              0,
                              0.0,
                              0.0,
                              0.0,
                              0.0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 56);
    *(__n128 *)&v27 = GrahamVR_Company_GrahamVRMenu__CreateLine(
                        a1,
                        StringLiteral_Underline,
                        v19,
                        0.0,
                        -15.0,
                        a8 + -24.0,
                        2.0,
                        0.0,
                        0.0,
                        0.0,
                        0.0);
    *(_QWORD *)(v23 + 80) = v28;
    ((void (__fastcall *)(__int64, long double))unk_2D838E4)(v23 + 80, v27);
  }
  v29 = a5 == 1;
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Text = GrahamVR_Company_GrahamVRMenu__CreateText(a1, StringLiteral_Label, v19, a4, 514, v29, 0, v26);
  *(_QWORD *)(v23 + 48) = Text;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, Text);
  v31 = *(_QWORD *)(v23 + 48);
  if ( v31 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v31, 0, 4.0);
    v32 = GrahamVR_Company_GrahamVRMenu__MaterialFor(a1, v29);
    v33 = GrahamVR_Company_GrahamVRMenu__MaterialFor(a1, 1);
    GrahamVR_Company_GrahamVRMenuButton__SetLabelMaterials(v23, v32, v33, 0);
    GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v23, 0);
  }
  else
  {
LABEL_17:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__CreateLine(v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Image CreateLine(string objectName, Transform parent, Vector2 center, Vector2 size, Color color)
// RVA 0x2FEF2D0-0x2FEF340
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__CreateLine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        double a4,
        float a5,
        double a6,
        double a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  float v12; // s11
  __int64 Image; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  double v20; // d0
  float v21; // s1
  float v22; // s2
  float v23; // s3

  v12 = *(float *)&a4;
  *(float *)&a4 = a8;
  Image = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, a2, a3, 0, a4, a9, a10, a11);
  if ( Image != 0 )
  {
    v14 = Image;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
    GrahamVR_Company_GrahamVRMenu__Place(v15, v12, a5);
    return v14;
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenu__CreateRect(v17, v18, v19, v20, v21, v22, v23);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public RectTransform CreateRect(string objectName, Transform parent, Vector2 center, Vector2 size)
// RVA 0x2FEF340-0x2FEF520
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__CreateRect(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x22
  _QWORD *v13; // x0
  _QWORD *v14; // x23
  __int64 v15; // x23
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (unk_6E34CC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E34CC8 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v11 = M_UnityEngine_RectTransform_var;
  v12 = v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
  if ( v12 != 0 )
  {
    v14 = v13;
    if ( v13 != nullptr )
    {
      v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
      if ( v13 == nullptr )
        goto LABEL_17;
    }
    if ( *(_DWORD *)(v12 + 24) == 0 )
      goto LABEL_15;
    *(_QWORD *)(v12 + 32) = v14;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v12 + 32, v14);
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v15, a2, v12, 0);
    v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v13 != nullptr )
    {
      v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(v13, 0);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v15, (unsigned int)v13, 0);
        v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v15, 0);
        if ( v13 != nullptr )
        {
          a1 = (__int64)v13;
          if ( *v13 == M_UnityEngine_RectTransform_TypeInfo )
          {
            ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v13, a3, 0, 0);
            GrahamVR_Company_GrahamVRMenu__Place(a1, a4, a5);
            return a1;
          }
          goto LABEL_16;
        }
      }
    }
  }
  v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v13);
LABEL_15:
  ((void (__fastcall *)(_QWORD *))unk_2D83BE8)(v13);
LABEL_16:
  v13 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
LABEL_17:
  v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v13);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
  return GrahamVR_Company_GrahamVRMenu__MaterialFor(v18, v19);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public Material MaterialFor(GrahamVRMenu.TextGlow glow)
// RVA 0x2FEF520-0x2FEF5C4
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__MaterialFor(_QWORD *a1, int a2)
{
  __int64 *v4; // x9
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4

  if ( (unk_6E34CCB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CCB = 1;
  }
  if ( a2 == 2 )
  {
    v4 = a1 + 14;
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v4 = a1 + 15;
LABEL_7:
    v5 = *v4;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_9:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
    return v5;
  v6 = a1[13];
  if ( v6 != 0 )
    return *(_QWORD *)(v6 + 136);
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu__AddFrame(v8, v9, v10, v11, v12);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void AddFrame(RectTransform box, out Image glow, out Image fill, out Image border)
// RVA 0x2FEF5C4-0x2FEF75C
void __fastcall GrahamVR_Company_GrahamVRMenu__AddFrame(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 GlowSprite; // x0
  __int64 Image; // x0
  long double v12; // q0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 OutlineSprite; // x0
  double v16; // d0
  __int64 v17; // x8
  __int64 v18; // x22
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E34CCC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    unk_6E34CCC = 1;
  }
  GlowSprite = GrahamVR_Company_GrahamVRMenu__get_GlowSprite(a1);
  Image = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Glow, a2, GlowSprite, 0.0, 0.0, 0.0, 0.0);
  *a3 = Image;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, Image);
  *(__n128 *)&v12 = GrahamVR_Company_GrahamVRMenu__MakeSliced(*a3);
  if ( *a3 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(*a3, 0, v12);
    GrahamVR_Company_GrahamVRMenu__Stretch(v13, 10.0);
    v14 = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Fill, a2, 0, 0.0, 0.0, 0.0, 0.0);
    *a4 = v14;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a4, v14);
    OutlineSprite = GrahamVR_Company_GrahamVRMenu__get_OutlineSprite(a1);
    v17 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    v18 = OutlineSprite;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
      v17 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v19 = *(_QWORD *)(v17 + 184);
    LODWORD(v16) = *(_DWORD *)(v19 + 96);
    v20 = GrahamVR_Company_GrahamVRMenu__CreateImage(
            a1,
            StringLiteral_Border,
            a2,
            v18,
            v16,
            *(float *)(v19 + 100),
            *(float *)(v19 + 104),
            *(float *)(v19 + 108));
    *a5 = v20;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a5, v20);
    GrahamVR_Company_GrahamVRMenu__MakeSliced(*a5);
  }
  else
  {
    v21 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v12);
    GrahamVR_Company_GrahamVRMenu__CreatePager(v21);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void CreatePager(Transform parent, float y, out GrahamVRMenuButton prev, out TextMeshProUGUI label, out GrahamVRMenuButton next)
// RVA 0x2FEF75C-0x2FEF958
void __fastcall GrahamVR_Company_GrahamVRMenu__CreatePager(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD *a5,
        double a6)
{
  float v6; // s8
  long double v12; // q0
  __int64 v13; // x0
  __int64 v14; // x7
  __int64 Text; // x0
  __n128 v16; // q0
  __int64 v17; // x0

  v6 = *(float *)&a6;
  if ( (unk_6E34CCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Page);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_1_3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Prev_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Next_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    unk_6E34CCE = 1;
  }
  LODWORD(a6) = 1130889216;
  *(__n128 *)&v12 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                      a1,
                      StringLiteral_Prev_Page,
                      a2,
                      StringLiteral___48,
                      2,
                      a6,
                      v6,
                      44.0,
                      32.0);
  *a3 = v13;
  ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a3, v13, v12);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Text = GrahamVR_Company_GrahamVRMenu__CreateText(a1, StringLiteral_Page, a2, StringLiteral_1_3, 514, 0, 0, v14);
  *a4 = Text;
  v16 = ((__n128 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a4, Text);
  v16.n128_u32[0] = 1135083520;
  GrahamVR_Company_GrahamVRMenu__CreateButton(
    a1,
    StringLiteral_Next_Page,
    a2,
    StringLiteral___50,
    2,
    v16.n128_f64[0],
    v6,
    44.0,
    32.0);
  *a5 = v17;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenu :: public static int UpdatePager(int page, int itemCount, int perPage, GrahamVRMenuButton prev, TextMeshProUGUI label, GrahamVRMenuButton next)
// RVA 0x2FEF958-0x2FEFADC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__UpdatePager(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v16; // s8
  int v17; // w8
  float v18; // s0
  int v19; // w10
  int v20; // w9
  int v21; // w22
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v26; // x0

  if ( (unk_6E34CCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    unk_6E34CCF = 1;
  }
  a10 = 0;
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A4 = 1;
  }
  v16 = (float)a2 / (float)a3;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = vcvtps_s32_f32(v16);
  v18 = ceilf(v16);
  if ( v17 <= 1 )
    v17 = 1;
  if ( v18 == INFINITY )
    v19 = 1;
  else
    v19 = v17;
  v20 = v19 - 1;
  if ( a1 < v19 - 1 )
    v20 = a1;
  if ( a1 >= 0 )
    v21 = v20;
  else
    v21 = 0;
  LODWORD(a10) = v21 + 1;
  HIDWORD(a10) = v19;
  v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
  v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
          v22,
          StringLiteral___45,
          v23,
          0);
  if ( a5 != 0
    && (v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a5 + 1368LL))(
                a5,
                v24,
                *(_QWORD *)(*(_QWORD *)a5 + 1376LL)),
        a4 != 0)
    && (v24 = GrahamVR_Company_GrahamVRMenuButton__set_Interactable(a4, v21 > 0, 0), a6 != 0) )
  {
    GrahamVR_Company_GrahamVRMenuButton__set_Interactable(a6, v21 < HIDWORD(a10) - 1, 0);
    return (unsigned int)v21;
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    return GrahamVR_Company_GrahamVRMenu__CreateAvatar(v26);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public GrahamAvatarView CreateAvatar(Transform parent, Vector2 center, float size)
// RVA 0x2FEFADC-0x2FEFED0
__int64 __fastcall GrahamVR_Company_GrahamVRMenu__CreateAvatar(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 *v8; // x20
  __int64 Rect; // x0
  __int64 *v10; // x21
  __int64 v11; // x22
  __int64 RadialSprite; // x0
  __int64 v13; // x8
  __int64 v14; // x23
  double v15; // d0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  __int64 v19; // x22
  __int64 v20; // x22
  __int64 DiscSprite; // x0
  double v22; // d0
  __int64 v23; // x7
  __int64 v24; // x21
  __int64 Text; // x0
  __n128 v26; // q0
  __int64 Image; // x0
  __int64 *v28; // x21
  __int64 v29; // x22
  __int64 v30; // x21
  __int64 RingSprite; // x22
  double v32; // d0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  __int64 v37; // x0

  if ( (unk_6E34CD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamAvatarView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ring);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Halo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Initial);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Picture);
    unk_6E34CD0 = 1;
  }
  v8 = (__int64 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamAvatarView_TypeInfo);
  GrahamVR_Company_GrahamAvatarView___ctor();
  Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(a1, StringLiteral_Avatar, a2, a3, a4);
  if ( v8 == nullptr )
    goto LABEL_17;
  v8[2] = Rect;
  v10 = v8 + 2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v8 + 2, Rect);
  v11 = v8[2];
  RadialSprite = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(a1);
  v13 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v14 = RadialSprite;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    v13 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(
    0,
    *(float *)(*(_QWORD *)(v13 + 184) + 16LL),
    *(float *)(*(_QWORD *)(v13 + 184) + 20LL),
    *(float *)(*(_QWORD *)(v13 + 184) + 24LL),
    *(float *)(*(_QWORD *)(v13 + 184) + 28LL),
    0.16);
  Rect = GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Halo, v11, v14, v15, v16, v17, v18);
  if ( Rect == 0 )
    goto LABEL_17;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Rect, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Company_GrahamVRMenu__Place(
    v19,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v20 = *v10;
  DiscSprite = GrahamVR_Company_GrahamVRMenu__get_DiscSprite(a1);
  LODWORD(v22) = 1017370378;
  GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Background, v20, DiscSprite, v22, 0.07, 0.09, 1.0);
  v24 = *v10;
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  Text = GrahamVR_Company_GrahamVRMenu__CreateText(a1, StringLiteral_Initial, v24, StringLiteral___51, 514, 0, 1, v23);
  v8[4] = Text;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v8 + 4, Text);
  Rect = v8[4];
  if ( Rect == 0 )
    goto LABEL_17;
  v26 = ((__n128 (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(Rect, 0, 0);
  v26.n128_u32[0] = 1.0;
  Image = GrahamVR_Company_GrahamVRMenu__CreateImage(
            a1,
            StringLiteral_Picture,
            v8[2],
            0,
            v26.n128_f64[0],
            1.0,
            1.0,
            1.0);
  v8[3] = Image;
  v28 = v8 + 3;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v8 + 3, Image);
  Rect = v8[3];
  if ( Rect == 0 )
    goto LABEL_17;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Rect, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Company_GrahamVRMenu__Place(
    v29,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  Rect = *v28;
  if ( *v28 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(Rect, 0, 0);
    v30 = v8[2];
    RingSprite = GrahamVR_Company_GrahamVRMenu__get_RingSprite(a1);
    GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(
      0,
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 28LL),
      0.8);
    GrahamVR_Company_GrahamVRMenu__CreateImage(a1, StringLiteral_Ring, v30, RingSprite, v32, v33, v34, v35);
    return (__int64)v8;
  }
  else
  {
LABEL_17:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Rect);
    return GrahamVR_Company_GrahamVRMenu___ctor(v37);
  }
}


// ===== GrahamVR.Company.GrahamVRMenu :: public void .ctor()
// RVA 0x2FEFED0-0x2FF0634
__int64 __fastcall GrahamVR_Company_GrahamVRMenu___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x20
  __int64 v38; // x1
  __int64 v40; // x0
  int v41; // w8
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x21
  __int64 v45; // x0

  if ( (unk_6E34CD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_StringComparer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___G__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignore_Raycast);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__c__2026_Graham_VR__All_rights_reserved_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Moderators);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_VR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Building_the_future_of_VR_gaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MOTD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34CD1 = 1;
  }
  *(_DWORD *)(a1 + 44) = 109;
  *(_BYTE *)(a1 + 76) = 1;
  v2 = StringLiteral___G__;
  *(_DWORD *)(a1 + 72) = 1057803469;
  *(_OWORD *)(a1 + 80) = unk_11310C0;
  *(_DWORD *)(a1 + 96) = 981668463;
  *(_QWORD *)(a1 + 176) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  *(_QWORD *)(a1 + 184) = StringLiteral_Tubby_VR;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_QWORD *)(a1 + 200) = StringLiteral_Building_the_future_of_VR_gaming;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
  *(_QWORD *)(a1 + 208) = StringLiteral__c__2026_Graham_VR__All_rights_reserved_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 208);
  *(_QWORD *)(a1 + 216) = StringLiteral_MOTD;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 216);
  *(_QWORD *)(a1 + 224) = GrahamVR_Company_GrahamVRMenu__DefaultTeam();
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
         v3,
         M_Method_System_Collections_Generic_List_Color___ctor__);
  if ( v3 != 0 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v6 = M_Method_System_Collections_Generic_List_Color__Add__;
    ++*(_DWORD *)(v3 + 28);
    if ( v5 != 0 )
    {
      v7 = *(int *)(v3 + 24);
      if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 24) )
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
               v3,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 192LL) + 112LL),
               1.0,
               1.0,
               1.0,
               1.0);
      }
      else
      {
        __asm { FMOV            V0.4S, #1.0 }
        *(_DWORD *)(v3 + 24) = v7 + 1;
        *(_OWORD *)(v5 + 16 * v7 + 32) = _Q0;
      }
      v13 = *(_QWORD *)(v3 + 16);
      v14 = M_Method_System_Collections_Generic_List_Color__Add__;
      ++*(_DWORD *)(v3 + 28);
      if ( v13 != 0 )
      {
        v15 = *(int *)(v3 + 24);
        if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
        {
          v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                 v3,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL),
                 0.92,
                 0.2,
                 0.2,
                 1.0);
        }
        else
        {
          *(_DWORD *)(v3 + 24) = v15 + 1;
          *(_OWORD *)(v13 + 16 * v15 + 32) = unk_1132B90;
        }
        v16 = *(_QWORD *)(v3 + 16);
        v17 = M_Method_System_Collections_Generic_List_Color__Add__;
        ++*(_DWORD *)(v3 + 28);
        if ( v16 != 0 )
        {
          v18 = *(int *)(v3 + 24);
          if ( (unsigned int)v18 >= *(_DWORD *)(v16 + 24) )
          {
            v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                   v3,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 32) + 192LL) + 112LL),
                   1.0,
                   0.55,
                   0.12,
                   1.0);
          }
          else
          {
            *(_DWORD *)(v3 + 24) = v18 + 1;
            *(_OWORD *)(v16 + 16 * v18 + 32) = unk_1131300;
          }
          v19 = *(_QWORD *)(v3 + 16);
          v20 = M_Method_System_Collections_Generic_List_Color__Add__;
          ++*(_DWORD *)(v3 + 28);
          if ( v19 != 0 )
          {
            v21 = *(int *)(v3 + 24);
            if ( (unsigned int)v21 >= *(_DWORD *)(v19 + 24) )
            {
              v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                     v3,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 32) + 192LL) + 112LL),
                     0.98,
                     0.86,
                     0.2,
                     1.0);
            }
            else
            {
              *(_DWORD *)(v3 + 24) = v21 + 1;
              *(long double *)(v19 + 16 * v21 + 32) = byte_1132210[1];
            }
            v22 = *(_QWORD *)(v3 + 16);
            v23 = M_Method_System_Collections_Generic_List_Color__Add__;
            ++*(_DWORD *)(v3 + 28);
            if ( v22 != 0 )
            {
              v24 = *(int *)(v3 + 24);
              if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
              {
                v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                       v3,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 32) + 192LL) + 112LL),
                       0.32,
                       0.8,
                       0.25,
                       1.0);
              }
              else
              {
                *(_DWORD *)(v3 + 24) = v24 + 1;
                *(long double *)(v22 + 16 * v24 + 32) = byte_1132210[2];
              }
              v25 = *(_QWORD *)(v3 + 16);
              v26 = M_Method_System_Collections_Generic_List_Color__Add__;
              ++*(_DWORD *)(v3 + 28);
              if ( v25 != 0 )
              {
                v27 = *(int *)(v3 + 24);
                if ( (unsigned int)v27 >= *(_DWORD *)(v25 + 24) )
                {
                  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                         v3,
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 192LL) + 112LL),
                         0.16,
                         0.84,
                         0.92,
                         1.0);
                }
                else
                {
                  *(_DWORD *)(v3 + 24) = v27 + 1;
                  *(_OWORD *)(v25 + 16 * v27 + 32) = unk_11335E0;
                }
                v28 = *(_QWORD *)(v3 + 16);
                v29 = M_Method_System_Collections_Generic_List_Color__Add__;
                ++*(_DWORD *)(v3 + 28);
                if ( v28 != 0 )
                {
                  v30 = *(int *)(v3 + 24);
                  if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
                  {
                    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                           v3,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL),
                           0.22,
                           0.42,
                           0.95,
                           1.0);
                  }
                  else
                  {
                    *(_DWORD *)(v3 + 24) = v30 + 1;
                    *(_OWORD *)(v28 + 16 * v30 + 32) = unk_1132710;
                  }
                  v31 = *(_QWORD *)(v3 + 16);
                  v32 = M_Method_System_Collections_Generic_List_Color__Add__;
                  ++*(_DWORD *)(v3 + 28);
                  if ( v31 != 0 )
                  {
                    v33 = *(int *)(v3 + 24);
                    if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
                    {
                      v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                             v3,
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL),
                             0.58,
                             0.28,
                             0.9,
                             1.0);
                    }
                    else
                    {
                      *(_DWORD *)(v3 + 24) = v33 + 1;
                      *(_OWORD *)(v31 + 16 * v33 + 32) = unk_1130510;
                    }
                    v34 = *(_QWORD *)(v3 + 16);
                    v35 = M_Method_System_Collections_Generic_List_Color__Add__;
                    ++*(_DWORD *)(v3 + 28);
                    if ( v34 != 0 )
                    {
                      v36 = *(int *)(v3 + 24);
                      if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Color___AddWithResize)(
                          v3,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL),
                          1.0,
                          0.45,
                          0.75,
                          1.0);
                      }
                      else
                      {
                        *(_DWORD *)(v3 + 24) = v36 + 1;
                        *(_OWORD *)(v34 + 16 * v36 + 32) = unk_1132720;
                      }
                      *(_QWORD *)(a1 + 232) = v3;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v3);
                      v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
                      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                        v37,
                        M_Method_System_Collections_Generic_List_string___ctor__);
                      *(_QWORD *)(a1 + 240) = v37;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v37);
                      *(_QWORD *)(a1 + 248) = StringLiteral_Moderators;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 248);
                      *(_QWORD *)(a1 + 256) = StringLiteral_HandTag;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 256);
                      *(_QWORD *)(a1 + 264) = StringLiteral_Ignore_Raycast;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 264);
                      v38 = StringLiteral_;
                      *(_DWORD *)(a1 + 320) = -1;
                      *(_DWORD *)(a1 + 288) = 1050253722;
                      *(_QWORD *)(a1 + 352) = v38;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 352);
                      __asm { FMOV            V0.2S, #1.0 }
                      v40 = M_System_StringComparer_TypeInfo;
                      *(_DWORD *)(a1 + 416) = -1027080192;
                      v41 = *(_DWORD *)(v40 + 228);
                      *(_BYTE *)(a1 + 456) = 1;
                      *(_QWORD *)(a1 + 400) = _D0;
                      if ( v41 == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      if ( unk_6E34CDA == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_StringComparer_TypeInfo);
                        unk_6E34CDA = 1;
                      }
                      v42 = M_System_StringComparer_TypeInfo;
                      if ( *(_DWORD *)(M_System_StringComparer_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v42 = M_System_StringComparer_TypeInfo;
                      }
                      v43 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 24LL);
                      v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_0)(
                        v44,
                        v43,
                        M_Method_System_Collections_Generic_HashSet_string___ctor___1);
                      *(_QWORD *)(a1 + 464) = v44;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 464, v44);
                      *(_DWORD *)(a1 + 480) = -998637568;
                      JUMPOUT(0x568A860);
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
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return GrahamVR_Company_GrahamVRMenu___FetchTitleDataIfDue_b__190_0(v45);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void <FetchTitleDataIfDue>b__190_0(GetTitleDataResult result)
// RVA 0x2FF0634-0x2FF08BC
__int64 __fastcall GrahamVR_Company_GrahamVRMenu___FetchTitleDataIfDue_b__190_0(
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
  char v13; // w8
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x20
  unsigned __int64 v21; // x23
  __int64 v22; // x25
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v26; // x0

  if ( (unk_6E34CD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__string__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7D6CBA92A1AF61EE0DC5DA1B55F95070EAB371D055A307EB8AA6DE99FA067DA3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__n);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34CD2 = 1;
  }
  v12 = *(_QWORD *)(a1 + 216);
  a9 = 0;
  a10 = 0;
  *(_BYTE *)(a1 + 472) = 0;
  *(_WORD *)(a1 + 360) = 1;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v12, 0);
  v14 = 0;
  if ( (v13 & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    v14 = *(_QWORD *)(a2 + 32);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
        v14,
        *(_QWORD *)(a1 + 216),
        &a10,
        M_Method_System_Collections_Generic_Dictionary_string__string__TryGetValue__);
      v14 = a10;
    }
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v14, 0) & 1) != 0 )
  {
    v15 = StringLiteral_;
  }
  else
  {
    v14 = a10;
    if ( a10 == 0 )
      goto LABEL_29;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Replace_0)(
            a10,
            StringLiteral__n,
            StringLiteral___9,
            0);
    if ( v14 == 0 )
      goto LABEL_29;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v14, 0);
  }
  *(_QWORD *)(a1 + 352) = v15;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 352);
  v14 = *(_QWORD *)(a1 + 464);
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
      v14,
      M_Method_System_Collections_Generic_HashSet_string__Clear__);
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 248), 0);
    if ( (v14 & 1) != 0 )
      return GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
    if ( a2 != 0 )
    {
      v16 = *(_QWORD *)(a2 + 32);
      if ( v16 == 0
        || (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v16,
              *(_QWORD *)(a1 + 248),
              &a9,
              M_Method_System_Collections_Generic_Dictionary_string__string__TryGetValue__)
          & 1) == 0
        || (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a9, 0) & 1) != 0 )
      {
        return GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
      }
      v17 = a9;
      v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 8);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
              v18,
              M_Field__PrivateImplementationDetails__7D6CBA92A1AF61EE0DC5DA1B55F95070EAB371D055A307EB8AA6DE99FA067DA3,
              0);
      if ( v17 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Split_0)(v17, v18, 0);
        if ( v14 != 0 )
        {
          v19 = *(_QWORD *)(v14 + 24);
          v20 = v14;
          if ( (int)v19 >= 1 )
          {
            v21 = 0;
            v22 = v14 + 32;
            while ( v21 < (unsigned int)v19 )
            {
              v23 = *(_QWORD *)(v22 + 8 * v21);
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(v23, 0);
              if ( (v14 & 1) == 0 )
              {
                if ( v23 == 0 )
                  goto LABEL_29;
                v24 = *(_QWORD *)(a1 + 464);
                v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v23, 0);
                if ( v24 == 0 )
                  goto LABEL_29;
                v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                        v24,
                        v14,
                        M_Method_System_Collections_Generic_HashSet_string__Add__);
              }
              LODWORD(v19) = *(_DWORD *)(v20 + 24);
              if ( (__int64)++v21 >= (int)v19 )
                return GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
            }
            goto LABEL_30;
          }
          return GrahamVR_Company_GrahamVRMenu__UpdateRemoteTab(a1);
        }
      }
    }
  }
LABEL_29:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
LABEL_30:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
  return GrahamVR_Company_GrahamVRMenu___FetchTitleDataIfDue_b__190_1(v26);
}


// ===== GrahamVR.Company.GrahamVRMenu :: private void <FetchTitleDataIfDue>b__190_1(PlayFabError error)
// RVA 0x2FF08BC-0x2FF097C
__int64 __fastcall GrahamVR_Company_GrahamVRMenu___FetchTitleDataIfDue_b__190_1(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unk_6E34CD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__Couldn_t_load_title_data__);
    unk_6E34CD3 = 1;
  }
  *(_BYTE *)(a1 + 472) = 0;
  *(_BYTE *)(a1 + 361) = 1;
  *(float *)(a1 + 476) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 30.0;
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))PlayFab_PlayFabError__GenerateErrorReport)(a2, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral__GrahamMenu__Couldn_t_load_title_data__,
      v4,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A6F24);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenu_TeamMember___ctor(v5, v6);
}


// ===== GrahamVRMenu.TeamMember :: public void .ctor()
// RVA 0x2FF097C-0x2FF098C
void __fastcall GrahamVR_Company_GrahamVRMenu_TeamMember___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1065353216;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenu.<> :: public void .ctor()
// RVA 0x2FF098C-0x2FF0994
void GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenu.<> :: internal void <Bind>b__0()
// RVA 0x2FF0994-0x2FF09B8
void __fastcall GrahamVR_Company_GrahamVRMenu___c__DisplayClass153_0___Bind_b__0(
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
  __int64 v13; // x1

  v11 = *(_QWORD *)(a1 + 24);
  if ( v11 != 0 )
  {
    GrahamVR_Company_GrahamVRMenu__ShowPage(v11, *(_DWORD *)(a1 + 16), 1);
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0___ctor(v12, v13);
  }
}


// ===== GrahamVRMenu.<> :: public void .ctor()
// RVA 0x2FF09B8-0x2FF09C0
void GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenu.<> :: internal bool <RemoveTab>b__0(GrahamVRMenuButton t)
// RVA 0x2FF09C0-0x2FF0A90
__int64 __fastcall GrahamVR_Company_GrahamVRMenu___c__DisplayClass165_0___RemoveTab_b__0(__int64 a1, __int64 a2)
{
  __int64 v5; // x0

  if ( (unk_6E34CDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Tab);
    unk_6E34CDB = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(*(_QWORD *)(a1 + 16), StringLiteral__Tab, 0);
    JUMPOUT(0x5059A24);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuAccountPage__BuildUI(v5);
}


