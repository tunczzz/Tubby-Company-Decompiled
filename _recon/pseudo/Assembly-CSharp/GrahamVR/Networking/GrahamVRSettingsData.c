// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void add_Changed(Action value)
// RVA 0x2F453DC-0x2F454B8
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__add_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E346A5[373] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[373] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 32LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRSettingsData__remove_Changed(v9, v10);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void remove_Changed(Action value)
// RVA 0x2F454B8-0x2F45594
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__remove_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (byte_6E346A5[374] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[374] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 32LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRSettingsData__get_Graphics(v9);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static int get_Graphics()
// RVA 0x2F45594-0x2F455DC
void GrahamVR_Networking_GrahamVRSettingsData__get_Graphics()
{
  if ( (byte_6E346A5[375] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gs_graphics);
    byte_6E346A5[375] = 1;
  }
  JUMPOUT(0x62E654C);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_Graphics(int value)
// RVA 0x2F455DC-0x2F45678
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_Graphics(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w8
  __int64 v5; // x1
  __int64 v6; // x0

  if ( (byte_6E346A5[376] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(int *))unk_2D83938)(&StringLiteral_gs_graphics);
    byte_6E346A5[376] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24) - 1;
    if ( a1 < v4 )
      v4 = a1;
    if ( a1 >= 0 )
      v5 = (unsigned int)v4;
    else
      v5 = 0;
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
           *(_QWORD *)&StringLiteral_gs_graphics,
           v5,
           0);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Networking_GrahamVRSettingsData__Save(v6);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: private static void Save()
// RVA 0x2F45678-0x2F456F8
__int64 GrahamVR_Networking_GrahamVRSettingsData__Save()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (byte_6E346A5[395] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[395] = 1;
  }
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Networking_GrahamVRSettingsData__Apply();
  v1 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 32LL);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static GrahamVRSettingsData.TurnMode get_Turn()
// RVA 0x2F456F8-0x2F45740
void GrahamVR_Networking_GrahamVRSettingsData__get_Turn()
{
  if ( (byte_6E346A5[377] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gs_turn);
    byte_6E346A5[377] = 1;
  }
  JUMPOUT(0x62E654C);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_Turn(GrahamVRSettingsData.TurnMode value)
// RVA 0x2F45740-0x2F457BC
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_Turn(unsigned int a1)
{
  if ( (byte_6E346A5[378] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_turn);
    byte_6E346A5[378] = 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(StringLiteral_gs_turn, a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__Save();
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static int get_SnapIndex()
// RVA 0x2F457BC-0x2F45804
void GrahamVR_Networking_GrahamVRSettingsData__get_SnapIndex()
{
  if ( (byte_6E346A5[379] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gs_snap);
    byte_6E346A5[379] = 1;
  }
  JUMPOUT(0x62E654C);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_SnapIndex(int value)
// RVA 0x2F45804-0x2F458A0
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_SnapIndex(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w8
  __int64 v5; // x1
  __int64 v7; // x0

  if ( (byte_6E346A5[380] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(int *))unk_2D83938)(&StringLiteral_gs_snap);
    byte_6E346A5[380] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24) - 1;
    if ( a1 < v4 )
      v4 = a1;
    if ( a1 >= 0 )
      v5 = (unsigned int)v4;
    else
      v5 = 0;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      *(_QWORD *)&StringLiteral_gs_snap,
      v5,
      0);
    return GrahamVR_Networking_GrahamVRSettingsData__Save();
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeedIndex(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static int get_TurnSpeedIndex()
// RVA 0x2F458A0-0x2F458E8
void GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeedIndex()
{
  if ( (byte_6E346A5[381] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gs_turnspeed);
    byte_6E346A5[381] = 1;
  }
  JUMPOUT(0x62E654C);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_TurnSpeedIndex(int value)
// RVA 0x2F458E8-0x2F45984
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_TurnSpeedIndex(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w8
  __int64 v5; // x1
  __int64 v7; // x0

  if ( (byte_6E346A5[382] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(int *))unk_2D83938)(&StringLiteral_gs_turnspeed);
    byte_6E346A5[382] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24) - 1;
    if ( a1 < v4 )
      v4 = a1;
    if ( a1 >= 0 )
      v5 = (unsigned int)v4;
    else
      v5 = 0;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      *(_QWORD *)&StringLiteral_gs_turnspeed,
      v5,
      0);
    return GrahamVR_Networking_GrahamVRSettingsData__Save();
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSettingsData__get_Volume(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static int get_Volume()
// RVA 0x2F45984-0x2F459CC
void GrahamVR_Networking_GrahamVRSettingsData__get_Volume()
{
  if ( (byte_6E346A5[383] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_gs_volume);
    byte_6E346A5[383] = 1;
  }
  JUMPOUT(0x62E654C);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_Volume(int value)
// RVA 0x2F459CC-0x2F45A54
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_Volume(int a1)
{
  int v2; // w8

  if ( (byte_6E346A5[384] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_volume);
    byte_6E346A5[384] = 1;
  }
  if ( a1 >= 10 )
    v2 = 10;
  else
    v2 = a1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
    StringLiteral_gs_volume,
    v2 & (unsigned int)~(v2 >> 31),
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__Save();
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static bool get_Haptics()
// RVA 0x2F45A54-0x2F45AA8
bool GrahamVR_Networking_GrahamVRSettingsData__get_Haptics()
{
  if ( (byte_6E346A5[385] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_haptics);
    byte_6E346A5[385] = 1;
  }
  return (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                         StringLiteral_gs_haptics,
                         1,
                         0) == 1;
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_Haptics(bool value)
// RVA 0x2F45AA8-0x2F45B24
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_Haptics(char a1)
{
  if ( (byte_6E346A5[386] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_haptics);
    byte_6E346A5[386] = 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(StringLiteral_gs_haptics, a1 & 1, 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__Save();
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static bool get_ShowFps()
// RVA 0x2F45B24-0x2F45B78
bool GrahamVR_Networking_GrahamVRSettingsData__get_ShowFps()
{
  if ( (byte_6E346A5[387] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_fps);
    byte_6E346A5[387] = 1;
  }
  return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                         StringLiteral_gs_fps,
                         0,
                         0) == 1;
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void set_ShowFps(bool value)
// RVA 0x2F45B78-0x2F45BF4
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__set_ShowFps(char a1)
{
  if ( (byte_6E346A5[388] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gs_fps);
    byte_6E346A5[388] = 1;
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(StringLiteral_gs_fps, a1 & 1, 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__Save();
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static int get_SnapAngle()
// RVA 0x2F45BF4-0x2F45C70
float GrahamVR_Networking_GrahamVRSettingsData__get_SnapAngle()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  float result; // s0
  __int64 v4; // x0
  long double v5; // q0
  long double v6; // q1
  long double v7; // q2

  if ( (byte_6E346A5[389] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[389] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  GrahamVR_Networking_GrahamVRSettingsData__get_SnapIndex();
  if ( v1 == 0 )
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( (unsigned int)v2 < *(_DWORD *)(v1 + 24) )
  {
    return result;
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeed(v4, v5, v6, v7);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static float get_TurnSpeed()
// RVA 0x2F45C70-0x2F45CEC
void GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeed()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[390] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[390] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 24LL);
  GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeedIndex();
  if ( v1 == 0 )
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_9;
  }
  if ( (unsigned int)v2 >= *(_DWORD *)(v1 + 24) )
  {
LABEL_9:
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    GrahamVR_Networking_GrahamVRSettingsData__get_BaseRenderScale(v3);
  }
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static float get_BaseRenderScale()
// RVA 0x2F45CEC-0x2F45D44
float GrahamVR_Networking_GrahamVRSettingsData__get_BaseRenderScale()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[391] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[391] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  return *(float *)(*(_QWORD *)(v0 + 184) + 48LL);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static float get_RenderScale()
// RVA 0x2F45D44-0x2F45DF8
float GrahamVR_Networking_GrahamVRSettingsData__get_RenderScale()
{
  __int64 v0; // x0
  __int64 v1; // x8
  float v2; // s8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // w8
  __int64 v8; // x0
  float v9; // s0

  if ( (byte_6E346A5[392] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[392] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(float *)(v1 + 48);
  v3 = *(_QWORD *)(v1 + 40);
  GrahamVR_Networking_GrahamVRSettingsData__get_Graphics();
  v5 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 40LL);
  if ( v5 != 0 && v3 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 24) - 1;
    if ( (int)v4 < v6 )
      v6 = v4;
    if ( (int)v4 < 0 )
      v6 = 0;
    if ( (unsigned int)v6 < *(_DWORD *)(v3 + 24) )
      return v2 * *(float *)(v3 + 4LL * v6 + 32);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Networking_GrahamVRSettingsData__DeviceBaseScale(v8, v9);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static float DeviceBaseScale(float fallback)
// RVA 0x2F45DF8-0x2F45ED4
__int64 GrahamVR_Networking_GrahamVRSettingsData__DeviceBaseScale()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[393] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_quest_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_quest_3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[393] = 1;
  }
  if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_deviceModel)(0) != 0 )
  {
    v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_deviceModel)(0);
    if ( v0 != 0 )
    {
      v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLower)(v0, 0);
      if ( v1 != 0 )
        goto LABEL_6;
    }
LABEL_10:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSettingsData__SetBaseRenderScale(v3);
  }
  v1 = StringLiteral_;
  if ( StringLiteral_ == 0 )
    goto LABEL_10;
LABEL_6:
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v1, StringLiteral_quest_2, 0);
  if ( (result & 1) == 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v1, StringLiteral_quest_3, 0);
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void SetBaseRenderScale(float scale)
// RVA 0x2F45ED4-0x2F45F54
__int64 __fastcall GrahamVR_Networking_GrahamVRSettingsData__SetBaseRenderScale(float a1)
{
  __int64 v2; // x0
  float v3; // s0

  if ( (byte_6E346A5[394] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[394] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
  }
  v3 = 2.0;
  if ( a1 <= 2.0 )
    v3 = a1;
  if ( a1 < 0.3 )
    v3 = 0.3;
  *(float *)(*(_QWORD *)(v2 + 184) + 48LL) = v3;
  return GrahamVR_Networking_GrahamVRSettingsData__Apply();
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: public static void Apply()
// RVA 0x2F45F54-0x2F460BC
void GrahamVR_Networking_GrahamVRSettingsData__Apply()
{
  int v0; // w0
  int v1; // w19
  float RenderScale; // s8
  long double v3; // q0

  if ( (byte_6E346A5[397] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    byte_6E346A5[397] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__get_Graphics();
  v1 = v0;
  RenderScale = GrahamVR_Networking_GrahamVRSettingsData__get_RenderScale();
  if ( vabds_f32(
         ((float (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureResolutionScale)(0),
         RenderScale) > 0.001 )
    ((void (__fastcall *)(_QWORD, float))UnityEngine_XR_XRSettings__set_eyeTextureResolutionScale)(0, RenderScale);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_QualitySettings__set_shadows)(2 * (unsigned int)(v1 > 0), 0);
  LODWORD(v3) = 25.0;
  if ( v1 != 2 )
    *(float *)&v3 = 40.0;
  if ( v1 == 1 )
    *(float *)&v3 = 15.0;
  if ( v1 < 1 )
    *(float *)&v3 = 0.0;
  ((void (__fastcall *)(_QWORD, long double))UnityEngine_QualitySettings__set_shadowDistance)(0, v3);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__get_Volume();
  JUMPOUT(0x62962A0);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: private static void Boot()
// RVA 0x2F460BC-0x2F461CC
__int64 GrahamVR_Networking_GrahamVRSettingsData__Boot()
{
  int v0; // s0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E346A5[396] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRSettingsData_SaveOnExit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graham_Save_On_Exit);
    byte_6E346A5[396] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRSettingsData__DeviceBaseScale();
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 48LL) = v0;
  GrahamVR_Networking_GrahamVRSettingsData__Apply();
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v1,
         StringLiteral_Graham_Save_On_Exit,
         0);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v1, 61, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v1, 0);
    JUMPOUT(0x34B4E34);
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Networking_GrahamVRSettingsData___cctor(v3);
}


// ===== GrahamVR.Networking.GrahamVRSettingsData :: private static void .cctor()
// RVA 0x2F461CC-0x2F464E8
__int64 GrahamVR_Networking_GrahamVRSettingsData___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0

  if ( (byte_6E346A5[398] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__321800142A46CBC195E8852CF76213687F2C8C2DD6E47A6CFD403B918CD9F498);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3B4D9DBDB085128016826F30F193726A972AFFE34DD1934CA81BBEA8FB5D38EF);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__CC4D9351F116F553B1ACB4987EA4573CF2D007000E84E8AD07E43B5716F5C2A2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Balanced);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ultra);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fast);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Normal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Slow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_High);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Performance);
    byte_6E346A5[398] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 == 0 )
    goto LABEL_14;
  v1 = v0;
  if ( *(_DWORD *)(v0 + 24) == 0 )
    goto LABEL_13;
  *(_QWORD *)(v0 + 32) = StringLiteral_Performance;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
  if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_13;
  *(_QWORD *)(v1 + 40) = StringLiteral_Balanced;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
  if ( *(_DWORD *)(v1 + 24) <= 2u )
    goto LABEL_13;
  *(_QWORD *)(v1 + 48) = StringLiteral_High;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
  if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_13;
  *(_QWORD *)(v1 + 56) = StringLiteral_Ultra;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) = v1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL),
    v1);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 4);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v2,
    M_Field__PrivateImplementationDetails__3B4D9DBDB085128016826F30F193726A972AFFE34DD1934CA81BBEA8FB5D38EF,
    0);
  v3 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
  *(_QWORD *)(v3 + 8) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 8, v2);
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 != 0 )
  {
    v4 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Slow;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v4 + 40) = StringLiteral_Normal;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 40);
        if ( *(_DWORD *)(v4 + 24) > 2u )
        {
          *(_QWORD *)(v4 + 48) = StringLiteral_Fast;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 48);
          v5 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
          *(_QWORD *)(v5 + 16) = v4;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4);
          v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
            v6,
            M_Field__PrivateImplementationDetails__CC4D9351F116F553B1ACB4987EA4573CF2D007000E84E8AD07E43B5716F5C2A2,
            0);
          v7 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
          *(_QWORD *)(v7 + 24) = v6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 24, v6);
          v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
            v8,
            M_Field__PrivateImplementationDetails__321800142A46CBC195E8852CF76213687F2C8C2DD6E47A6CFD403B918CD9F498,
            0);
          v9 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL);
          *(_QWORD *)(v9 + 40) = v8;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, v8);
          *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 184LL) + 48LL) = 1058642330;
          return result;
        }
      }
    }
LABEL_13:
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_14:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Networking_GrahamVRSettingsData_SaveOnExit__OnApplicationPause(v11);
}


// ===== GrahamVRSettingsData.SaveOnExit :: private void OnApplicationPause(bool paused)
// RVA 0x2F464E8-0x2F464F8
void __fastcall GrahamVR_Networking_GrahamVRSettingsData_SaveOnExit__OnApplicationPause(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
    JUMPOUT(0x62E7028);
}


// ===== GrahamVRSettingsData.SaveOnExit :: private void OnApplicationFocus(bool focus)
// RVA 0x2F464F8-0x2F46508
void __fastcall GrahamVR_Networking_GrahamVRSettingsData_SaveOnExit__OnApplicationFocus(__int64 a1, char a2)
{
  if ( (a2 & 1) == 0 )
    JUMPOUT(0x62E7028);
}


// ===== GrahamVRSettingsData.SaveOnExit :: private void OnApplicationQuit()
// RVA 0x2F46508-0x2F46510
void GrahamVR_Networking_GrahamVRSettingsData_SaveOnExit__OnApplicationQuit()
{
  JUMPOUT(0x62E7028);
}


// ===== GrahamVRSettingsData.SaveOnExit :: public void .ctor()
// RVA 0x2F46510-0x2F46518
void GrahamVR_Networking_GrahamVRSettingsData_SaveOnExit___ctor()
{
  JUMPOUT(0x62F49EC);
}


