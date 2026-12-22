// ===== Liv.Lck.DisabledLckService :: public void add_OnRecordingStarted(Action<LckResult> value)
// RVA 0x4E4D808-0x4E4D8B8
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnRecordingStarted(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1485] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1485] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v4 = a1 + 16;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnRecordingStarted(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnRecordingStarted(Action<LckResult> value)
// RVA 0x4E4D8B8-0x4E4D968
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnRecordingStarted(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1486] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1486] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v4 = a1 + 16;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnRecordingPaused(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnRecordingPaused(Action<LckResult> value)
// RVA 0x4E4D968-0x4E4DA18
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnRecordingPaused(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1487] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1487] = 1;
  }
  v6 = *(_QWORD *)(a1 + 24);
  v4 = a1 + 24;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnRecordingPaused(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnRecordingPaused(Action<LckResult> value)
// RVA 0x4E4DA18-0x4E4DAC8
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnRecordingPaused(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1488] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1488] = 1;
  }
  v6 = *(_QWORD *)(a1 + 24);
  v4 = a1 + 24;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnRecordingResumed(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnRecordingResumed(Action<LckResult> value)
// RVA 0x4E4DAC8-0x4E4DB78
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnRecordingResumed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1489] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1489] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnRecordingResumed(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnRecordingResumed(Action<LckResult> value)
// RVA 0x4E4DB78-0x4E4DC28
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnRecordingResumed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1490] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1490] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnRecordingStopped(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnRecordingStopped(Action<LckResult> value)
// RVA 0x4E4DC28-0x4E4DCD8
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnRecordingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1491] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1491] = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnRecordingStopped(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnRecordingStopped(Action<LckResult> value)
// RVA 0x4E4DCD8-0x4E4DD88
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnRecordingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1492] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1492] = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnStreamingStarted(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnStreamingStarted(Action<LckResult> value)
// RVA 0x4E4DD88-0x4E4DE38
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnStreamingStarted(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1493] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1493] = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnStreamingStarted(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnStreamingStarted(Action<LckResult> value)
// RVA 0x4E4DE38-0x4E4DEE8
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnStreamingStarted(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1494] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1494] = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnStreamingStopped(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnStreamingStopped(Action<LckResult> value)
// RVA 0x4E4DEE8-0x4E4DF98
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnStreamingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1495] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1495] = 1;
  }
  v6 = *(_QWORD *)(a1 + 56);
  v4 = a1 + 56;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnStreamingStopped(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnStreamingStopped(Action<LckResult> value)
// RVA 0x4E4DF98-0x4E4E048
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnStreamingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1496] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1496] = 1;
  }
  v6 = *(_QWORD *)(a1 + 56);
  v4 = a1 + 56;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnLowStorageSpace(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnLowStorageSpace(Action<LckResult> value)
// RVA 0x4E4E048-0x4E4E0F8
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnLowStorageSpace(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1497] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1497] = 1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v4 = a1 + 64;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnLowStorageSpace(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnLowStorageSpace(Action<LckResult> value)
// RVA 0x4E4E0F8-0x4E4E1A8
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnLowStorageSpace(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1498] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1498] = 1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v4 = a1 + 64;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnRecordingSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnRecordingSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E4E1A8-0x4E4E258
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnRecordingSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1499] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[1499] = 1;
  }
  v6 = *(_QWORD *)(a1 + 72);
  v4 = a1 + 72;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_RecordingData___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_RecordingData___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnRecordingSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnRecordingSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E4E258-0x4E4E308
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnRecordingSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1500] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[1500] = 1;
  }
  v6 = *(_QWORD *)(a1 + 72);
  v4 = a1 + 72;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_RecordingData___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_RecordingData___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnPhotoSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnPhotoSaved(Action<LckResult> value)
// RVA 0x4E4E308-0x4E4E3B8
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnPhotoSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1501] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1501] = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnPhotoSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnPhotoSaved(Action<LckResult> value)
// RVA 0x4E4E3B8-0x4E4E468
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnPhotoSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1502] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1502] = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnActiveCameraSet(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnActiveCameraSet(Action<LckResult<ILckCamera>> value)
// RVA 0x4E4E468-0x4E4E518
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnActiveCameraSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1503] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_ILckCamera___TypeInfo);
    byte_6E38B37[1503] = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_ILckCamera___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_ILckCamera___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnActiveCameraSet(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnActiveCameraSet(Action<LckResult<ILckCamera>> value)
// RVA 0x4E4E518-0x4E4E5C8
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnActiveCameraSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1504] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_ILckCamera___TypeInfo);
    byte_6E38B37[1504] = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_ILckCamera___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_ILckCamera___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnEchoSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnEchoSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E4E5C8-0x4E4E678
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnEchoSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1505] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[1505] = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 96;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_RecordingData___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_RecordingData___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnEchoSaved(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnEchoSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E4E678-0x4E4E728
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnEchoSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1506] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[1506] = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 96;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult_RecordingData___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult_RecordingData___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnEchoEnabled(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnEchoEnabled(Action<LckResult> value)
// RVA 0x4E4E728-0x4E4E7D8
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnEchoEnabled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1507] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1507] = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnEchoEnabled(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnEchoEnabled(Action<LckResult> value)
// RVA 0x4E4E7D8-0x4E4E888
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnEchoEnabled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1508] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[1508] = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckResult__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__add_OnEchoDisabled(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void add_OnEchoDisabled(Action<LckResult, EchoDisableReason> value)
// RVA 0x4E4E888-0x4E4E938
__int64 __fastcall Liv_Lck_DisabledLckService__add_OnEchoDisabled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1509] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    byte_6E38B37[1509] = 1;
  }
  v6 = *(_QWORD *)(a1 + 112);
  v4 = a1 + 112;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__EchoDisableReason__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
            v7,
            M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__remove_OnEchoDisabled(v12);
}


// ===== Liv.Lck.DisabledLckService :: public void remove_OnEchoDisabled(Action<LckResult, EchoDisableReason> value)
// RVA 0x4E4E938-0x4E4E9E8
__int64 __fastcall Liv_Lck_DisabledLckService__remove_OnEchoDisabled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1510] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    byte_6E38B37[1510] = 1;
  }
  v6 = *(_QWORD *)(a1 + 112);
  v4 = a1 + 112;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckResult__EchoDisableReason__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
            v7,
            M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_DisabledLckService__StartRecording(v12);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult StartRecording()
// RVA 0x4E4E9E8-0x4E4E9EC
// attributes: thunk
__int64 __fastcall Liv_Lck_DisabledLckService__StartRecording(__int64 a1)
{
  return Liv_Lck_DisabledLckService__Disabled(a1);
}


// ===== Liv.Lck.DisabledLckService :: private static LckResult Disabled()
// RVA 0x4E4E9EC-0x4E4EA34
__int64 Liv_Lck_DisabledLckService__Disabled()
{
  if ( (byte_6E38B37[1527] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LIV_LCK_is_disabled_on_this_platform__macOS_Unity_Editor__);
    byte_6E38B37[1527] = 1;
  }
  return Liv_Lck_LckResult__NewError(17, StringLiteral_LIV_LCK_is_disabled_on_this_platform__macOS_Unity_Editor__, 0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult PauseRecording()
// RVA 0x4E4EA34-0x4E4EA38
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__PauseRecording()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public LckResult ResumeRecording()
// RVA 0x4E4EA38-0x4E4EA3C
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__ResumeRecording()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public LckResult StartStreaming()
// RVA 0x4E4EA3C-0x4E4EA40
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__StartStreaming()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public LckResult CapturePhoto()
// RVA 0x4E4EA40-0x4E4EA44
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__CapturePhoto()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetEchoEnabled(bool enabled)
// RVA 0x4E4EA44-0x4E4EA48
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__SetEchoEnabled()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public Task<LckResult> SetEchoEnabledAsync(bool enabled)
// RVA 0x4E4EA48-0x4E4EABC
void Liv_Lck_DisabledLckService__SetEchoEnabledAsync()
{
  if ( (byte_6E38B37[1511] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_FromResult_LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1511] = 1;
  }
  Liv_Lck_DisabledLckService__Disabled();
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Threading_Tasks_Task_TypeInfo);
  JUMPOUT(0x363E440);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult TriggerEchoSave()
// RVA 0x4E4EABC-0x4E4EAC0
// attributes: thunk
__int64 Liv_Lck_DisabledLckService__TriggerEchoSave()
{
  return Liv_Lck_DisabledLckService__Disabled();
}


// ===== Liv.Lck.DisabledLckService :: public LckResult StopRecording()
// RVA 0x4E4EAC0-0x4E4EAC8
__int64 Liv_Lck_DisabledLckService__StopRecording()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: private static LckResult Success()
// RVA 0x4E4EAC8-0x4E4EAD0
__int64 Liv_Lck_DisabledLckService__Success()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult StopStreaming()
// RVA 0x4E4EAD0-0x4E4EAD8
__int64 Liv_Lck_DisabledLckService__StopStreaming()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackFramerate(uint framerate)
// RVA 0x4E4EAD8-0x4E4EAE0
__int64 Liv_Lck_DisabledLckService__SetTrackFramerate()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackDescriptor(CameraTrackDescriptor cameraTrackDescriptor)
// RVA 0x4E4EAE0-0x4E4EAE8
__int64 Liv_Lck_DisabledLckService__SetTrackDescriptor()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackResolution(CameraResolutionDescriptor cameraResolutionDescriptor)
// RVA 0x4E4EAE8-0x4E4EAF0
__int64 Liv_Lck_DisabledLckService__SetTrackResolution()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackBitrate(uint bitrate)
// RVA 0x4E4EAF0-0x4E4EAF8
__int64 Liv_Lck_DisabledLckService__SetTrackBitrate()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackAudioBitrate(uint audioBitrate)
// RVA 0x4E4EAF8-0x4E4EB00
__int64 Liv_Lck_DisabledLckService__SetTrackAudioBitrate()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetCameraOrientation(LckCameraOrientation orientation)
// RVA 0x4E4EB00-0x4E4EB08
__int64 Liv_Lck_DisabledLckService__SetCameraOrientation()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetTrackDescriptor(LckCaptureType captureType, CameraTrackDescriptor cameraTrackDescriptor)
// RVA 0x4E4EB08-0x4E4EB10
__int64 Liv_Lck_DisabledLckService__SetTrackDescriptor_0()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetActiveCaptureType(LckCaptureType captureType)
// RVA 0x4E4EB10-0x4E4EB18
__int64 Liv_Lck_DisabledLckService__SetActiveCaptureType()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetPreviewActive(bool isActive)
// RVA 0x4E4EB18-0x4E4EB20
__int64 Liv_Lck_DisabledLckService__SetPreviewActive()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetGameAudioCaptureActive(bool isActive)
// RVA 0x4E4EB20-0x4E4EB28
__int64 Liv_Lck_DisabledLckService__SetGameAudioCaptureActive()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetMicrophoneCaptureActive(bool isActive)
// RVA 0x4E4EB28-0x4E4EB30
__int64 Liv_Lck_DisabledLckService__SetMicrophoneCaptureActive()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetMicrophoneGain(float gain)
// RVA 0x4E4EB30-0x4E4EB38
__int64 Liv_Lck_DisabledLckService__SetMicrophoneGain()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetGameAudioGain(float gain)
// RVA 0x4E4EB38-0x4E4EB40
__int64 Liv_Lck_DisabledLckService__SetGameAudioGain()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult SetActiveCamera(string cameraId, string monitorId)
// RVA 0x4E4EB40-0x4E4EB48
__int64 Liv_Lck_DisabledLckService__SetActiveCamera()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult PreloadDiscreetAudio(AudioClip audioClip, float volume, bool forceReload = False)
// RVA 0x4E4EB48-0x4E4EB50
__int64 Liv_Lck_DisabledLckService__PreloadDiscreetAudio()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult PlayDiscreetAudioClip(AudioClip audioClip)
// RVA 0x4E4EB50-0x4E4EB58
__int64 Liv_Lck_DisabledLckService__PlayDiscreetAudioClip()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult StopAllDiscreetAudio()
// RVA 0x4E4EB58-0x4E4EB60
__int64 Liv_Lck_DisabledLckService__StopAllDiscreetAudio()
{
  return Liv_Lck_LckResult__NewSuccess(0);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<TimeSpan> GetRecordingDuration()
// RVA 0x4E4EB60-0x4E4EBD0
void Liv_Lck_DisabledLckService__GetRecordingDuration()
{
  if ( (byte_6E38B37[1512] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_TimeSpan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1512] = 1;
  }
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3458C08);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<TimeSpan> GetStreamDuration()
// RVA 0x4E4EBD0-0x4E4EC40
void Liv_Lck_DisabledLckService__GetStreamDuration()
{
  if ( (byte_6E38B37[1513] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_TimeSpan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1513] = 1;
  }
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3458C08);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<LckCaptureType> GetActiveCaptureType()
// RVA 0x4E4EC40-0x4E4EC84
void Liv_Lck_DisabledLckService__GetActiveCaptureType()
{
  if ( (byte_6E38B37[1514] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_LckCaptureType___);
    byte_6E38B37[1514] = 1;
  }
  JUMPOUT(0x3458B9C);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsPaused()
// RVA 0x4E4EC84-0x4E4ECC8
void Liv_Lck_DisabledLckService__IsPaused()
{
  if ( (byte_6E38B37[1515] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1515] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsRecording()
// RVA 0x4E4ECC8-0x4E4ED0C
void Liv_Lck_DisabledLckService__IsRecording()
{
  if ( (byte_6E38B37[1516] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1516] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsStreaming()
// RVA 0x4E4ED0C-0x4E4ED50
void Liv_Lck_DisabledLckService__IsStreaming()
{
  if ( (byte_6E38B37[1517] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1517] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsCapturing()
// RVA 0x4E4ED50-0x4E4ED94
void Liv_Lck_DisabledLckService__IsCapturing()
{
  if ( (byte_6E38B37[1518] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1518] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<float> GetMicrophoneOutputLevel()
// RVA 0x4E4ED94-0x4E4EDD8
void Liv_Lck_DisabledLckService__GetMicrophoneOutputLevel()
{
  if ( (byte_6E38B37[1519] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_float___);
    byte_6E38B37[1519] = 1;
  }
  JUMPOUT(0x3458BD4);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<float> GetGameOutputLevel()
// RVA 0x4E4EDD8-0x4E4EE1C
void Liv_Lck_DisabledLckService__GetGameOutputLevel()
{
  if ( (byte_6E38B37[1520] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_float___);
    byte_6E38B37[1520] = 1;
  }
  JUMPOUT(0x3458BD4);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsGameAudioMute()
// RVA 0x4E4EE1C-0x4E4EE60
void Liv_Lck_DisabledLckService__IsGameAudioMute()
{
  if ( (byte_6E38B37[1521] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1521] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<bool> IsEchoEnabled()
// RVA 0x4E4EE60-0x4E4EEA4
void Liv_Lck_DisabledLckService__IsEchoEnabled()
{
  if ( (byte_6E38B37[1522] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_bool___);
    byte_6E38B37[1522] = 1;
  }
  JUMPOUT(0x3458B64);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<TimeSpan> GetEchoBufferDuration()
// RVA 0x4E4EEA4-0x4E4EF14
void Liv_Lck_DisabledLckService__GetEchoBufferDuration()
{
  if ( (byte_6E38B37[1523] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_TimeSpan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1523] = 1;
  }
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3458C08);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<TimeSpan> GetEchoMaxBufferDuration()
// RVA 0x4E4EF14-0x4E4EF84
void Liv_Lck_DisabledLckService__GetEchoMaxBufferDuration()
{
  if ( (byte_6E38B37[1524] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Success_TimeSpan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1524] = 1;
  }
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3458C08);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<ILckCamera> GetActiveCamera()
// RVA 0x4E4EF84-0x4E4EFC4
void Liv_Lck_DisabledLckService__GetActiveCamera()
{
  if ( (byte_6E38B37[1525] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Disabled_ILckCamera___);
    byte_6E38B37[1525] = 1;
  }
  JUMPOUT(0x3458AC8);
}


// ===== Liv.Lck.DisabledLckService :: public LckResult<LckDescriptor> GetDescriptor()
// RVA 0x4E4EFC4-0x4E4F004
void Liv_Lck_DisabledLckService__GetDescriptor()
{
  if ( (byte_6E38B37[1526] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_DisabledLckService_Disabled_LckDescriptor___);
    byte_6E38B37[1526] = 1;
  }
  JUMPOUT(0x3458AC8);
}


// ===== Liv.Lck.DisabledLckService :: public void Dispose()
// RVA 0x4E4F004-0x4E4F008
void Liv_Lck_DisabledLckService__Dispose()
{
  ;
}


// ===== Liv.Lck.DisabledLckService :: public void .ctor()
// RVA 0x4E4F008-0x4E4F010
void Liv_Lck_DisabledLckService___ctor()
{
  JUMPOUT(0x5238978);
}


