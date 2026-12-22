// ===== Liv.Lck.LckService :: public void add_OnRecordingStarted(Action<LckResult> value)
// RVA 0x4E25A2C-0x4E25ADC
__int64 __fastcall Liv_Lck_LckService__add_OnRecordingStarted(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[961] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[961] = 1;
  }
  v6 = *(_QWORD *)(a1 + 160);
  v4 = a1 + 160;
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
  return Liv_Lck_LckService__add_OnRecordingStopped(v12, v13);
}


// ===== Liv.Lck.LckService :: public void add_OnRecordingStopped(Action<LckResult> value)
// RVA 0x4E25ADC-0x4E25B8C
__int64 __fastcall Liv_Lck_LckService__add_OnRecordingStopped(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 result; // x0

  if ( (byte_6E38B37[963] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[963] = 1;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v4 = a1 + 168;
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
  return Liv_Lck_ExamplePlugin__OnShutdown(v12, v13, v14, v15, v16);
}


// ===== Liv.Lck.LckService :: public void remove_OnRecordingStarted(Action<LckResult> value)
// RVA 0x4E25CD0-0x4E25D80
__int64 __fastcall Liv_Lck_LckService__remove_OnRecordingStarted(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[962] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[962] = 1;
  }
  v6 = *(_QWORD *)(a1 + 160);
  v4 = a1 + 160;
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
  return Liv_Lck_LckService__remove_OnRecordingStopped(v12, v13);
}


// ===== Liv.Lck.LckService :: public void remove_OnRecordingStopped(Action<LckResult> value)
// RVA 0x4E25D80-0x4E25E30
__int64 __fastcall Liv_Lck_LckService__remove_OnRecordingStopped(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 result; // x0

  if ( (byte_6E38B37[964] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[964] = 1;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v4 = a1 + 168;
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
  return Liv_Lck_ExamplePlugin__OnRecordingStarted(v12, v13, v14, v15, v16);
}


// ===== Liv.Lck.LckService :: public void add_OnRecordingPaused(Action<LckResult> value)
// RVA 0x4E2D5B0-0x4E2D660
__int64 __fastcall Liv_Lck_LckService__add_OnRecordingPaused(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[965] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[965] = 1;
  }
  v6 = *(_QWORD *)(a1 + 176);
  v4 = a1 + 176;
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
  return Liv_Lck_LckService__remove_OnRecordingPaused(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnRecordingPaused(Action<LckResult> value)
// RVA 0x4E2D660-0x4E2D710
__int64 __fastcall Liv_Lck_LckService__remove_OnRecordingPaused(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[966] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[966] = 1;
  }
  v6 = *(_QWORD *)(a1 + 176);
  v4 = a1 + 176;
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
  return Liv_Lck_LckService__add_OnRecordingResumed(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnRecordingResumed(Action<LckResult> value)
// RVA 0x4E2D710-0x4E2D7C0
__int64 __fastcall Liv_Lck_LckService__add_OnRecordingResumed(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[967] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[967] = 1;
  }
  v6 = *(_QWORD *)(a1 + 184);
  v4 = a1 + 184;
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
  return Liv_Lck_LckService__remove_OnRecordingResumed(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnRecordingResumed(Action<LckResult> value)
// RVA 0x4E2D7C0-0x4E2D870
__int64 __fastcall Liv_Lck_LckService__remove_OnRecordingResumed(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[968] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[968] = 1;
  }
  v6 = *(_QWORD *)(a1 + 184);
  v4 = a1 + 184;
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
  return Liv_Lck_LckService__add_OnStreamingStarted(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnStreamingStarted(Action<LckResult> value)
// RVA 0x4E2D870-0x4E2D920
__int64 __fastcall Liv_Lck_LckService__add_OnStreamingStarted(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[969] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[969] = 1;
  }
  v6 = *(_QWORD *)(a1 + 192);
  v4 = a1 + 192;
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
  return Liv_Lck_LckService__remove_OnStreamingStarted(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnStreamingStarted(Action<LckResult> value)
// RVA 0x4E2D920-0x4E2D9D0
__int64 __fastcall Liv_Lck_LckService__remove_OnStreamingStarted(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[970] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[970] = 1;
  }
  v6 = *(_QWORD *)(a1 + 192);
  v4 = a1 + 192;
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
  return Liv_Lck_LckService__add_OnStreamingStopped(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnStreamingStopped(Action<LckResult> value)
// RVA 0x4E2D9D0-0x4E2DA80
__int64 __fastcall Liv_Lck_LckService__add_OnStreamingStopped(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[971] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[971] = 1;
  }
  v6 = *(_QWORD *)(a1 + 200);
  v4 = a1 + 200;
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
  return Liv_Lck_LckService__remove_OnStreamingStopped(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnStreamingStopped(Action<LckResult> value)
// RVA 0x4E2DA80-0x4E2DB30
__int64 __fastcall Liv_Lck_LckService__remove_OnStreamingStopped(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[972] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[972] = 1;
  }
  v6 = *(_QWORD *)(a1 + 200);
  v4 = a1 + 200;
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
  return Liv_Lck_LckService__add_OnLowStorageSpace(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnLowStorageSpace(Action<LckResult> value)
// RVA 0x4E2DB30-0x4E2DBE0
__int64 __fastcall Liv_Lck_LckService__add_OnLowStorageSpace(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[973] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[973] = 1;
  }
  v6 = *(_QWORD *)(a1 + 208);
  v4 = a1 + 208;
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
  return Liv_Lck_LckService__remove_OnLowStorageSpace(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnLowStorageSpace(Action<LckResult> value)
// RVA 0x4E2DBE0-0x4E2DC90
__int64 __fastcall Liv_Lck_LckService__remove_OnLowStorageSpace(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[974] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[974] = 1;
  }
  v6 = *(_QWORD *)(a1 + 208);
  v4 = a1 + 208;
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
  return Liv_Lck_LckService__add_OnRecordingSaved(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnRecordingSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E2DC90-0x4E2DD40
__int64 __fastcall Liv_Lck_LckService__add_OnRecordingSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[975] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[975] = 1;
  }
  v6 = *(_QWORD *)(a1 + 216);
  v4 = a1 + 216;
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
  return Liv_Lck_LckService__remove_OnRecordingSaved(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnRecordingSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E2DD40-0x4E2DDF0
__int64 __fastcall Liv_Lck_LckService__remove_OnRecordingSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[976] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[976] = 1;
  }
  v6 = *(_QWORD *)(a1 + 216);
  v4 = a1 + 216;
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
  return Liv_Lck_LckService__add_OnPhotoSaved(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnPhotoSaved(Action<LckResult> value)
// RVA 0x4E2DDF0-0x4E2DEA0
__int64 __fastcall Liv_Lck_LckService__add_OnPhotoSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[977] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[977] = 1;
  }
  v6 = *(_QWORD *)(a1 + 224);
  v4 = a1 + 224;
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
  return Liv_Lck_LckService__remove_OnPhotoSaved(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnPhotoSaved(Action<LckResult> value)
// RVA 0x4E2DEA0-0x4E2DF50
__int64 __fastcall Liv_Lck_LckService__remove_OnPhotoSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[978] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[978] = 1;
  }
  v6 = *(_QWORD *)(a1 + 224);
  v4 = a1 + 224;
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
  return Liv_Lck_LckService__add_OnEchoSaved(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnEchoSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E2DF50-0x4E2E000
__int64 __fastcall Liv_Lck_LckService__add_OnEchoSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[979] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[979] = 1;
  }
  v6 = *(_QWORD *)(a1 + 232);
  v4 = a1 + 232;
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
  return Liv_Lck_LckService__remove_OnEchoSaved(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnEchoSaved(Action<LckResult<RecordingData>> value)
// RVA 0x4E2E000-0x4E2E0B0
__int64 __fastcall Liv_Lck_LckService__remove_OnEchoSaved(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[980] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    byte_6E38B37[980] = 1;
  }
  v6 = *(_QWORD *)(a1 + 232);
  v4 = a1 + 232;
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
  return Liv_Lck_LckService__add_OnEchoEnabled(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnEchoEnabled(Action<LckResult> value)
// RVA 0x4E2E0B0-0x4E2E160
__int64 __fastcall Liv_Lck_LckService__add_OnEchoEnabled(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[981] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[981] = 1;
  }
  v6 = *(_QWORD *)(a1 + 240);
  v4 = a1 + 240;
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
  return Liv_Lck_LckService__remove_OnEchoEnabled(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnEchoEnabled(Action<LckResult> value)
// RVA 0x4E2E160-0x4E2E210
__int64 __fastcall Liv_Lck_LckService__remove_OnEchoEnabled(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[982] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    byte_6E38B37[982] = 1;
  }
  v6 = *(_QWORD *)(a1 + 240);
  v4 = a1 + 240;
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
  return Liv_Lck_LckService__add_OnEchoDisabled(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnEchoDisabled(Action<LckResult, EchoDisableReason> value)
// RVA 0x4E2E210-0x4E2E2C0
__int64 __fastcall Liv_Lck_LckService__add_OnEchoDisabled(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[983] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    byte_6E38B37[983] = 1;
  }
  v6 = *(_QWORD *)(a1 + 248);
  v4 = a1 + 248;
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
  return Liv_Lck_LckService__remove_OnEchoDisabled(v12);
}


// ===== Liv.Lck.LckService :: public void remove_OnEchoDisabled(Action<LckResult, EchoDisableReason> value)
// RVA 0x4E2E2C0-0x4E2E370
__int64 __fastcall Liv_Lck_LckService__remove_OnEchoDisabled(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[984] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    byte_6E38B37[984] = 1;
  }
  v6 = *(_QWORD *)(a1 + 248);
  v4 = a1 + 248;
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
  return Liv_Lck_LckService__add_OnActiveCameraSet(v12);
}


// ===== Liv.Lck.LckService :: public void add_OnActiveCameraSet(Action<LckResult<ILckCamera>> value)
// RVA 0x4E2E370-0x4E2E420
__int64 __fastcall Liv_Lck_LckService__add_OnActiveCameraSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[985] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_ILckCamera___TypeInfo);
    byte_6E38B37[985] = 1;
  }
  v4 = *(_QWORD *)(a1 + 256);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_LckResult_ILckCamera___TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_LckResult_ILckCamera___TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 256, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return Liv_Lck_LckService__remove_OnActiveCameraSet(v10);
}


// ===== Liv.Lck.LckService :: public void remove_OnActiveCameraSet(Action<LckResult<ILckCamera>> value)
// RVA 0x4E2E420-0x4E2E4D0
__int64 __fastcall Liv_Lck_LckService__remove_OnActiveCameraSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[986] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_ILckCamera___TypeInfo);
    byte_6E38B37[986] = 1;
  }
  v4 = *(_QWORD *)(a1 + 256);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_LckResult_ILckCamera___TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_LckResult_ILckCamera___TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 256, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return Liv_Lck_LckService___ctor(v10);
}


// ===== Liv.Lck.LckService :: internal void .ctor(ILckEncoder encoder, ILckRecorder recorder, ILckStreamer streamer, ILckEcho echo, ILckEncodeLooper encodeLooper, ILckPhotoCapture photoCapture, ILckStorageWatcher storageWatcher, ILckVideoCapturer videoCapturer, ILckVideoMixer videoMixer, ILckAudioMixer audioMixer, ILckOutputConfigurer outputConfigurer, ILckPreviewer previewer, INativeAudioPlayer nativeAudioPlayer, ILckEventBus eventBus, ILckTelemetryClient telemetryClient)
// RVA 0x4E2E4D0-0x4E2F2F4
__int64 __fastcall Liv_Lck_LckService___ctor(
        _QWORD *a1,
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
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38)
{
  __int64 v39; // x27
  __int64 v44; // x22
  __int64 v45; // x28
  __int64 **v49; // x21
  __int64 v50; // x20
  __int64 v51; // x22
  __int64 *v52; // x25
  __int64 v53; // x20
  __int64 v54; // x22
  __int64 Instance; // x0
  __int64 v56; // x20
  __int64 v57; // x22
  __int64 v58; // x20
  __int64 v59; // x22
  __int64 v60; // x20
  __int64 v61; // x22
  __int64 v62; // x20
  __int64 v63; // x22
  __int64 v64; // x20
  __int64 v65; // x22
  __int64 v66; // x20
  __int64 v67; // x22
  __int64 v68; // x20
  __int64 v69; // x22
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 *v72; // x8
  __int64 v73; // x22
  __int64 v74; // x23
  __int64 v75; // x0
  __int64 v76; // x23
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 *v79; // x8
  __int64 v80; // x22
  __int64 v81; // x23
  __int64 v82; // x0
  __int64 v83; // x23
  __int64 v84; // x20
  __int64 v85; // x22
  __int64 *v86; // x20
  __int64 v87; // x22
  __int64 v88; // x8
  __int64 v89; // x23
  __int64 v90; // x9
  __int64 v91; // x1
  __int64 v92; // x2
  _DWORD *v93; // x10
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x20
  __int64 *v98; // x8
  __int64 v99; // x22
  __int64 v100; // x23
  __int64 v101; // x0
  __int64 v102; // x23
  __int64 v103; // x0
  __int64 v104; // x20
  __int64 *v105; // x8
  __int64 v106; // x22
  __int64 v107; // x23
  __int64 v108; // x0
  _QWORD *v109; // x23
  __int64 *v110; // x19
  unsigned int v111; // w19
  __int64 *v112; // x20
  __int64 v113; // x8
  __int64 v114; // x9
  _DWORD *v115; // x10
  __int64 v116; // x0
  __int64 *v117; // x20
  __int64 v118; // x8
  __int64 v119; // x9
  _DWORD *v120; // x10
  __int64 v121; // x0
  __int64 *v122; // x20
  __int64 v123; // x8
  __int64 v124; // x9
  _DWORD *v125; // x10
  __int64 v126; // x0
  __int64 *v127; // x19
  __int64 v128; // x8
  __int64 v129; // x9
  _DWORD *v130; // x10
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 result; // x0
  __int64 v134; // x0
  __int64 v135; // x19
  __int64 v136; // x0
  __int64 **v137; // [xsp+8h] [xbp+8h]
  __int64 **v138; // [xsp+10h] [xbp+10h]
  __int64 **v139; // [xsp+18h] [xbp+18h]
  __int64 v140; // [xsp+20h] [xbp+20h]
  __int64 v141; // [xsp+28h] [xbp+28h]
  __int64 v142; // [xsp+30h] [xbp+30h]
  __int64 v143; // [xsp+38h] [xbp+38h]
  __int64 v144; // [xsp+40h] [xbp+40h]

  v39 = a36;
  v144 = a38;
  v44 = a32;
  v141 = a35;
  v142 = a37;
  v45 = a33;
  v143 = a31;
  v140 = a34;
  if ( (byte_6E38B37[987] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_ILckCamera___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_EchoDisabledEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckEvents_ActiveCameraChangedEvent__LckResult_ILckCamera___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckEvents_RecordingSavedEvent__LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_LckEvents_EchoSavedEvent__LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EchoDisabledEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckStreamer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckVideoCapturer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_LowStorageSpaceDetectedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_PhotoCaptureSavedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingPausedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingResumedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingStartedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingStoppedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_StreamingStartedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_StreamingStoppedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckEventErrorLogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_ActiveCameraChangedEvent__LckResult_ILckCamera____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_EchoEnabledEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_EchoSavedEvent__LckResult_RecordingData____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_LowStorageSpaceDetectedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_PhotoCaptureSavedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingPausedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingResumedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingSavedEvent__LckResult_RecordingData____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingStartedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingStoppedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_StreamingStartedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_StreamingStoppedEvent__LckResult___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckPublicApiEventBridge_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_11__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_12__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_13__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_15__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_5__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_6__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_7__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___ctor_b__58_9__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c___ctor_b__58_10__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c___ctor_b__58_14__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c___ctor_b__58_16__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c___ctor_b__58_8__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService___c_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__ctor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_version_is_v_0___1_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_4_7);
    byte_6E38B37[987] = 1;
  }
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[3] = a6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a6);
  a1[4] = v39;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v39);
  a1[5] = a2;
  v139 = (__int64 **)(a1 + 5);
  ((void (*)(void))unk_2D838E4)();
  a1[8] = a3;
  v138 = (__int64 **)(a1 + 8);
  ((void (*)(void))unk_2D838E4)();
  a1[9] = a4;
  v137 = (__int64 **)(a1 + 9);
  ((void (*)(void))unk_2D838E4)();
  a1[6] = a5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, a5);
  a1[10] = a7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, a7);
  a1[11] = a8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, a8);
  a1[12] = v44;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 12, v44);
  a1[13] = v45;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v45);
  a1[2] = v140;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  a1[14] = v141;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
  a1[15] = v142;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 15);
  a1[17] = v144;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 17);
  a1[16] = v143;
  v49 = (__int64 **)(a1 + 16);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 16);
  v50 = a1[15];
  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckPublicApiEventBridge_TypeInfo);
  Liv_Lck_LckPublicApiEventBridge___ctor(v51, v50);
  a1[18] = v51;
  v52 = a1 + 18;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 18, v51);
  v53 = a1[18];
  v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v54,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_0__,
               0);
  if ( v53 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_RecordingStartedEvent__object_)(
    v53,
    v54,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingStartedEvent__LckResult___);
  v56 = a1[18];
  v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v57,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_1__,
               0);
  if ( v56 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_RecordingPausedEvent__object_)(
    v56,
    v57,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingPausedEvent__LckResult___);
  v58 = a1[18];
  v59 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v59,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_2__,
               0);
  if ( v58 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_RecordingResumedEvent__object_)(
    v58,
    v59,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingResumedEvent__LckResult___);
  v60 = a1[18];
  v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v61,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_3__,
               0);
  if ( v60 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_RecordingStoppedEvent__object_)(
    v60,
    v61,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingStoppedEvent__LckResult___);
  v62 = a1[18];
  v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v63,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_4__,
               0);
  if ( v62 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_StreamingStartedEvent__object_)(
    v62,
    v63,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_StreamingStartedEvent__LckResult___);
  v64 = a1[18];
  v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v65,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_5__,
               0);
  if ( v64 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_StreamingStoppedEvent__object_)(
    v64,
    v65,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_StreamingStoppedEvent__LckResult___);
  v66 = a1[18];
  v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v67,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_6__,
               0);
  if ( v66 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_PhotoCaptureSavedEvent__object_)(
    v66,
    v67,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_PhotoCaptureSavedEvent__LckResult___);
  v68 = a1[18];
  v69 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v69,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_7__,
               0);
  if ( v68 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_LowStorageSpaceDetectedEvent__object_)(
    v68,
    v69,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_LowStorageSpaceDetectedEvent__LckResult___);
  v70 = M_Liv_Lck_LckService___c_TypeInfo;
  v71 = *v52;
  if ( *(_DWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v70 = M_Liv_Lck_LckService___c_TypeInfo;
  }
  v72 = *(__int64 **)(v70 + 184);
  v73 = v72[1];
  if ( v73 == 0 )
  {
    if ( *(_DWORD *)(v70 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v72 = *(__int64 **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    }
    v74 = *v72;
    v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckEvents_RecordingSavedEvent__LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckEvents_RecordingSavedEvent__object____ctor)(
      v73,
      v74,
      M_Method_Liv_Lck_LckService___c___ctor_b__58_8__,
      0);
    v75 = *(_QWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    *(_QWORD *)(v75 + 8) = v73;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v75 + 8, v73);
  }
  v76 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v76,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_9__,
               0);
  if ( v71 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_RecordingSavedEvent__object_)(
    v71,
    v73,
    v76,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_RecordingSavedEvent__LckResult_RecordingData____);
  v77 = M_Liv_Lck_LckService___c_TypeInfo;
  v78 = *v52;
  if ( *(_DWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v77 = M_Liv_Lck_LckService___c_TypeInfo;
  }
  v79 = *(__int64 **)(v77 + 184);
  v80 = v79[2];
  if ( v80 == 0 )
  {
    if ( *(_DWORD *)(v77 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v79 = *(__int64 **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    }
    v81 = *v79;
    v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckEvents_EchoSavedEvent__LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckEvents_EchoSavedEvent__object____ctor)(
      v80,
      v81,
      M_Method_Liv_Lck_LckService___c___ctor_b__58_10__,
      0);
    v82 = *(_QWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    *(_QWORD *)(v82 + 16) = v80;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v82 + 16, v80);
  }
  v83 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v83,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_11__,
               0);
  if ( v78 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_EchoSavedEvent__object_)(
    v78,
    v80,
    v83,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_EchoSavedEvent__LckResult_RecordingData____);
  v84 = a1[18];
  v85 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v85,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_12__,
               0);
  if ( v84 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_EchoEnabledEvent__object_)(
    v84,
    v85,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_EchoEnabledEvent__LckResult___);
  v86 = (__int64 *)a1[15];
  v87 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_EchoDisabledEvent__TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_LckEvents_EchoDisabledEvent____ctor)(
               v87,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_13__,
               0);
  if ( v86 == nullptr )
    goto LABEL_93;
  v88 = *v86;
  v89 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EchoDisabledEvent___;
  v90 = *(unsigned __int16 *)(*v86 + 302);
  v91 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EchoDisabledEvent___ + 32LL);
  v92 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_EchoDisabledEvent___ + 80LL);
  if ( *(_WORD *)(*v86 + 302) != 0 )
  {
    v93 = (_DWORD *)(*(_QWORD *)(v88 + 176) + 8LL);
    while ( *((_QWORD *)v93 - 1) != v91 )
    {
      --v90;
      v93 += 4;
      if ( v90 == 0 )
        goto LABEL_31;
    }
    v94 = v88 + 16LL * (*v93 + (int)v92) + 312;
  }
  else
  {
LABEL_31:
    v94 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v86, v91, v92);
  }
  v95 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v94 + 8), v89);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v95 + 8))(v86, v87, v95);
  v96 = M_Liv_Lck_LckService___c_TypeInfo;
  v97 = *v52;
  if ( *(_DWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v96 = M_Liv_Lck_LckService___c_TypeInfo;
  }
  v98 = *(__int64 **)(v96 + 184);
  v99 = v98[3];
  if ( v99 == 0 )
  {
    if ( *(_DWORD *)(v96 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v98 = *(__int64 **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    }
    v100 = *v98;
    v99 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_LckEvents_ActiveCameraChangedEvent__LckResult_ILckCamera___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_LckEvents_ActiveCameraChangedEvent__object____ctor)(
      v99,
      v100,
      M_Method_Liv_Lck_LckService___c___ctor_b__58_14__,
      0);
    v101 = *(_QWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    *(_QWORD *)(v101 + 24) = v99;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 24, v99);
  }
  v102 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_ILckCamera___TypeInfo);
  Instance = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
               v102,
               a1,
               M_Method_Liv_Lck_LckService___ctor_b__58_15__,
               0);
  if ( v97 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))Liv_Lck_LckPublicApiEventBridge__Forward_LckEvents_ActiveCameraChangedEvent__object_)(
    v97,
    v99,
    v102,
    M_Method_Liv_Lck_LckPublicApiEventBridge_Forward_LckEvents_ActiveCameraChangedEvent__LckResult_ILckCamera____);
  v103 = M_Liv_Lck_LckService___c_TypeInfo;
  v104 = a1[15];
  if ( *(_DWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v103 = M_Liv_Lck_LckService___c_TypeInfo;
  }
  v105 = *(__int64 **)(v103 + 184);
  v106 = v105[4];
  if ( v106 == 0 )
  {
    if ( *(_DWORD *)(v103 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v105 = *(__int64 **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    }
    v107 = *v105;
    v106 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ILckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v106,
      v107,
      M_Method_Liv_Lck_LckService___c___ctor_b__58_16__,
      0);
    v108 = *(_QWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    *(_QWORD *)(v108 + 32) = v106;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v108 + 32, v106);
  }
  v109 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckEventErrorLogger_TypeInfo);
  Liv_Lck_LckEventErrorLogger___ctor(v109, v104, v106);
  a1[19] = v109;
  v110 = a1 + 19;
  ((void (__fastcall *)(__int64 *, _QWORD *))unk_2D838E4)(v110, v109);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_RecordingStartedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingStartedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_RecordingPausedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingPausedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_RecordingResumedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingResumedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_RecordingStoppedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_RecordingStoppedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_StreamingStartedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_StreamingStartedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_StreamingStoppedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_StreamingStoppedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_PhotoCaptureSavedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_PhotoCaptureSavedEvent__LckResult___);
  Instance = *v110;
  if ( *v110 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_LckEventErrorLogger__Monitor_LckEvents_LowStorageSpaceDetectedEvent__object_)(
    Instance,
    M_Method_Liv_Lck_LckEventErrorLogger_Monitor_LckEvents_LowStorageSpaceDetectedEvent__LckResult___);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_93;
  v111 = *(_DWORD *)(Instance + 112);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_93;
  Instance = Liv_NGFX_NI__SetGlobalLogLevel(v111, *(unsigned __int8 *)(Instance + 120));
  v112 = *v139;
  if ( *v139 == nullptr )
    goto LABEL_93;
  v113 = *v112;
  v114 = *(unsigned __int16 *)(*v112 + 302);
  if ( *(_WORD *)(*v112 + 302) != 0 )
  {
    v115 = (_DWORD *)(*(_QWORD *)(v113 + 176) + 8LL);
    while ( *((_QWORD *)v115 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
    {
      --v114;
      v115 += 4;
      if ( v114 == 0 )
        goto LABEL_61;
    }
    v116 = v113 + 16LL * (*v115 + 5) + 312;
  }
  else
  {
LABEL_61:
    v116 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             *v139,
             M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
             5);
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v116)(v112, v111, *(_QWORD *)(v116 + 8));
  v117 = *v138;
  if ( *v138 == nullptr )
    goto LABEL_93;
  v118 = *v117;
  v119 = *(unsigned __int16 *)(*v117 + 302);
  if ( *(_WORD *)(*v117 + 302) != 0 )
  {
    v120 = (_DWORD *)(*(_QWORD *)(v118 + 176) + 8LL);
    while ( *((_QWORD *)v120 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
    {
      --v119;
      v120 += 4;
      if ( v119 == 0 )
        goto LABEL_68;
    }
    v121 = v118 + 16LL * (*v120 + 6) + 312;
  }
  else
  {
LABEL_68:
    v121 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             *v138,
             M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
             6);
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v121)(v117, v111, *(_QWORD *)(v121 + 8));
  v122 = *v137;
  if ( *v137 != nullptr )
  {
    v123 = *v122;
    v124 = *(unsigned __int16 *)(*v122 + 302);
    if ( *(_WORD *)(*v122 + 302) != 0 )
    {
      v125 = (_DWORD *)(*(_QWORD *)(v123 + 176) + 8LL);
      while ( *((_QWORD *)v125 - 1) != M_Liv_Lck_Streaming_ILckStreamer_TypeInfo )
      {
        --v124;
        v125 += 4;
        if ( v124 == 0 )
          goto LABEL_75;
      }
      v126 = v123 + 16LL * (*v125 + 4) + 312;
    }
    else
    {
LABEL_75:
      v126 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
               *v137,
               M_Liv_Lck_Streaming_ILckStreamer_TypeInfo,
               4);
    }
    Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v126)(v122, v111, *(_QWORD *)(v126 + 8));
  }
  v127 = *v49;
  if ( *v49 != nullptr )
  {
    v128 = *v127;
    v129 = *(unsigned __int16 *)(*v127 + 302);
    if ( *(_WORD *)(*v127 + 302) != 0 )
    {
      v130 = (_DWORD *)(*(_QWORD *)(v128 + 176) + 8LL);
      while ( *((_QWORD *)v130 - 1) != M_Liv_Lck_ILckVideoCapturer_TypeInfo )
      {
        --v129;
        v130 += 4;
        if ( v129 == 0 )
          goto LABEL_83;
      }
      v131 = v128 + 16LL * (*v130 + 3) + 312;
    }
    else
    {
LABEL_83:
      v131 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
               *v49,
               M_Liv_Lck_ILckVideoCapturer_TypeInfo,
               3);
    }
    v132 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v131)(v127, *(_QWORD *)(v131 + 8));
    result = Liv_Lck_LckService__VerifyGraphicsApi(v132);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
      if ( (result & 1) == 0 )
      {
        HIDWORD(a18) = -1;
        v134 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
        v135 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Format_0)(
                 StringLiteral_LCK_version_is_v_0___1_,
                 StringLiteral_1_4_7,
                 v134,
                 0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
        return Liv_Lck_LckLog__Log(
                 v135,
                 StringLiteral__ctor,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
                 0xA7u);
      }
    }
  }
  else
  {
LABEL_93:
    v136 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
    return Liv_Lck_LckService__VerifyGraphicsApi(v136);
  }
  return result;
}


// ===== Liv.Lck.LckService :: internal static bool VerifyGraphicsApi()
// RVA 0x4E2F2F4-0x4E2F450
__int64 Liv_Lck_LckService__VerifyGraphicsApi()
{
  unsigned int v0; // w19
  int v1; // w0
  __int64 v2; // x4
  __int64 v3; // x5
  __int64 v4; // x6
  __int64 v5; // x7
  __int64 result; // x0
  unsigned int v7; // w19
  __int64 *v8; // x20

  if ( (byte_6E38B37[1033] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_requires_the_Vulkan__OpenGLCore_or_DirectX_11_graphics_A);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_VerifyGraphicsApi);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_requires_Vulkan_or_OpenGLES3_graphics_API_on_Android__An);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    byte_6E38B37[1033] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceType)(0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( v1 == 2 || v1 == 7 )
  {
    if ( v0 > 0x15 || (result = 1, ((1 << v0) & 0x220004) == 0) )
    {
      v7 = 799;
      v8 = (__int64 *)&StringLiteral_LCK_requires_the_Vulkan__OpenGLCore_or_DirectX_11_graphics_A;
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
LABEL_15:
        ((void (*)(void))unk_2D83AB4)();
LABEL_16:
      Liv_Lck_LckLog__LogError(
        *v8,
        StringLiteral_VerifyGraphicsApi,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
        v7,
        v2,
        v3,
        v4,
        v5);
      return 0;
    }
  }
  else
  {
    if ( v1 != 11 )
      return 0;
    result = 1;
    if ( v0 != 11 && v0 != 21 )
    {
      v7 = 790;
      v8 = (__int64 *)&StringLiteral_LCK_requires_Vulkan_or_OpenGLES3_graphics_API_on_Android__An;
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        goto LABEL_15;
      goto LABEL_16;
    }
  }
  return result;
}


// ===== Liv.Lck.LckService :: public static LckResult<LckService> GetService()
// RVA 0x4E2F450-0x4E2F538
__int64 Liv_Lck_LckService__GetService()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 v2; // x9
  __int64 v3; // x0

  if ( (byte_6E38B37[988] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckService__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckService__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Liv_Lck_LckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Service_not_created);
    byte_6E38B37[988] = 1;
  }
  Instance = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  if ( Instance != 0 )
  {
    v1 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__GetService_object_)(
           Instance,
           M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
    if ( v1 == 0 )
      JUMPOUT(0x398286C);
    v2 = *(unsigned __int8 *)(M_Liv_Lck_LckService_TypeInfo + 304);
    if ( *(unsigned __int8 *)(*(_QWORD *)v1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 200LL) + 8 * v2 - 8) == M_Liv_Lck_LckService_TypeInfo )
    {
      JUMPOUT(0x39827E0);
    }
    Instance = ((__int64 (*)(void))unk_2D83F60)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
  return Liv_Lck_LckService__StartRecording(v3);
}


// ===== Liv.Lck.LckService :: public LckResult StartRecording()
// RVA 0x4E2F538-0x4E2F608
__int64 __fastcall Liv_Lck_LckService__StartRecording(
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
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  int *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[989] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[989] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v12 = *(__int64 **)(a1 + 64);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v13 + 16LL * *v15 + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v12,
              M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__PauseRecording(v17);
  }
}


// ===== Liv.Lck.LckService :: public LckResult PauseRecording()
// RVA 0x4E2F608-0x4E2F6DC
__int64 __fastcall Liv_Lck_LckService__PauseRecording(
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
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[990] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[990] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v12 = *(__int64 **)(a1 + 64);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v13 + 16LL * (*v15 + 2) + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v12,
              M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
              2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__ResumeRecording(v17);
  }
}


// ===== Liv.Lck.LckService :: public LckResult ResumeRecording()
// RVA 0x4E2F6DC-0x4E2F7B0
__int64 __fastcall Liv_Lck_LckService__ResumeRecording(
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
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[991] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[991] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v12 = *(__int64 **)(a1 + 64);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v13 + 16LL * (*v15 + 3) + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v12,
              M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
              3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__StopRecording(v17);
  }
}


// ===== Liv.Lck.LckService :: public LckResult StopRecording()
// RVA 0x4E2F7B0-0x4E2F7B8
__int64 __fastcall Liv_Lck_LckService__StopRecording(__int64 a1)
{
  return Liv_Lck_LckService__StopRecording_0(a1, 0);
}


// ===== Liv.Lck.LckService :: internal LckResult StopRecording(LckService.StopReason stopReason = 0)
// RVA 0x4E2F7B8-0x4E2F894
__int64 __fastcall Liv_Lck_LckService__StopRecording_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[1032] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1032] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 64);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_10;
      }
      v17 = v14 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_10:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v13,
              M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
              1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, a2, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__StartStreaming(v18);
  }
}


// ===== Liv.Lck.LckService :: public LckResult StartStreaming()
// RVA 0x4E2F894-0x4E2F9BC
__int64 __fastcall Liv_Lck_LckService__StartStreaming(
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
  unsigned int v11; // w0
  __int64 *v12; // x8
  __int64 *v13; // x19
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0

  if ( (byte_6E38B37[992] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckStreamer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_streaming_package_not_available);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[992] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v11 = 2;
    v12 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v11, *v12, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v13 = *(__int64 **)(a1 + 72);
  if ( v13 == nullptr
    || (v14 = *v13,
        v15 = *(unsigned __int8 *)(M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo + 304LL),
        *(unsigned __int8 *)(*v13 + 304) >= (unsigned int)v15)
    && *(_QWORD *)(*(_QWORD *)(v14 + 200) + 8 * v15 - 8) == M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo )
  {
    v11 = 19;
    v12 = (__int64 *)&StringLiteral_LCK_streaming_package_not_available;
    return Liv_Lck_LckResult__NewError(v11, *v12, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(unsigned __int16 *)(v14 + 302);
  if ( *(_WORD *)(v14 + 302) != 0 )
  {
    v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_Streaming_ILckStreamer_TypeInfo )
    {
      --v16;
      v17 += 4;
      if ( v16 == 0 )
        goto LABEL_12;
    }
    v18 = v14 + 16LL * (*v17 + 1) + 312;
  }
  else
  {
LABEL_12:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v13,
            M_Liv_Lck_Streaming_ILckStreamer_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(v13, *(_QWORD *)(v18 + 8));
}


// ===== Liv.Lck.LckService :: public LckResult StopStreaming()
// RVA 0x4E2F9BC-0x4E2F9C4
__int64 __fastcall Liv_Lck_LckService__StopStreaming(__int64 a1)
{
  return Liv_Lck_LckService__StopStreaming_0(a1, 0);
}


// ===== Liv.Lck.LckService :: public LckResult StopStreaming(LckService.StopReason stopReason)
// RVA 0x4E2F9C4-0x4E2FAF4
__int64 __fastcall Liv_Lck_LckService__StopStreaming_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x10
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0

  if ( (byte_6E38B37[993] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckStreamer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_streaming_package_not_available);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[993] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v14 = *(__int64 **)(a1 + 72);
  if ( v14 == nullptr
    || (v15 = *v14,
        v16 = *(unsigned __int8 *)(M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo + 304LL),
        *(unsigned __int8 *)(*v14 + 304) >= (unsigned int)v16)
    && *(_QWORD *)(*(_QWORD *)(v15 + 200) + 8 * v16 - 8) == M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo )
  {
    v12 = 19;
    v13 = (__int64 *)&StringLiteral_LCK_streaming_package_not_available;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v17 = *(unsigned __int16 *)(v15 + 302);
  if ( *(_WORD *)(v15 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Streaming_ILckStreamer_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_12;
    }
    v19 = v15 + 16LL * (*v18 + 2) + 312;
  }
  else
  {
LABEL_12:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v14,
            M_Liv_Lck_Streaming_ILckStreamer_TypeInfo,
            2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v19)(v14, a2, *(_QWORD *)(v19 + 8));
}


// ===== Liv.Lck.LckService :: public LckResult<TimeSpan> GetRecordingDuration()
// RVA 0x4E2FAF4-0x4E2FB98
__int64 __fastcall Liv_Lck_LckService__GetRecordingDuration(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[994] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    byte_6E38B37[994] = 1;
  }
  v2 = *(__int64 **)(a1 + 64);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 4) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
             4);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__GetStreamDuration(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<TimeSpan> GetStreamDuration()
// RVA 0x4E2FB98-0x4E2FC3C
__int64 __fastcall Liv_Lck_LckService__GetStreamDuration(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[995] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckStreamer_TypeInfo);
    byte_6E38B37[995] = 1;
  }
  v2 = *(__int64 **)(a1 + 72);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Streaming_ILckStreamer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 3) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Streaming_ILckStreamer_TypeInfo,
             3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackResolution(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackResolution(CameraResolutionDescriptor cameraResolutionDescriptor)
// RVA 0x4E2FC3C-0x4E2FD54
__int64 __fastcall Liv_Lck_LckService__SetTrackResolution(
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
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 IsCapturing; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[996] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_resolution_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[996] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v12 = 12;
    v13 = (__int64 *)&StringLiteral_Can_t_change_resolution_while_capturing_;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(__int64 **)(a1 + 16);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v17 + 16LL * (*v19 + 6) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              6);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v20)(v16, a2, *(_QWORD *)(v20 + 8));
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__IsCapturing(v21);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsCapturing()
// RVA 0x4E2FD54-0x4E2FE5C
__int64 __fastcall Liv_Lck_LckService__IsCapturing(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1007] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1007] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3981E5C);
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
             0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3981DB8);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__SetCameraOrientation(v7);
}


// ===== Liv.Lck.LckService :: public LckResult SetCameraOrientation(LckCameraOrientation orientation)
// RVA 0x4E2FE5C-0x4E2FF74
__int64 __fastcall Liv_Lck_LckService__SetCameraOrientation(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 IsCapturing; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[997] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_camera_orientation_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[997] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v12 = 12;
    v13 = (__int64 *)&StringLiteral_Can_t_change_camera_orientation_while_capturing_;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(__int64 **)(a1 + 16);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v17 + 16LL * (*v19 + 7) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              7);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v20)(v16, a2, *(_QWORD *)(v20 + 8));
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackFramerate(v21);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackFramerate(uint framerate)
// RVA 0x4E2FF74-0x4E3008C
__int64 __fastcall Liv_Lck_LckService__SetTrackFramerate(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 IsCapturing; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[998] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_framerate_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[998] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v12 = 12;
    v13 = (__int64 *)&StringLiteral_Can_t_change_framerate_while_capturing_;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(__int64 **)(a1 + 16);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v17 + 16LL * (*v19 + 3) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v20)(v16, a2, *(_QWORD *)(v20 + 8));
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetPreviewActive(v21);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetPreviewActive(bool isActive)
// RVA 0x4E3008C-0x4E3016C
__int64 __fastcall Liv_Lck_LckService__SetPreviewActive(
        __int64 a1,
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
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[999] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckPreviewer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[999] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 112);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckPreviewer_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_10;
      }
      v17 = v14 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_10:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Liv_Lck_ILckPreviewer_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, a2 & 1, *(_QWORD *)(v17 + 8));
    return Liv_Lck_LckResult__NewSuccess();
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackDescriptor(v18);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackDescriptor(CameraTrackDescriptor cameraTrackDescriptor)
// RVA 0x4E3016C-0x4E302B8
__int64 __fastcall Liv_Lck_LckService__SetTrackDescriptor(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        int a13)
{
  unsigned int v15; // w0
  __int64 *v16; // x8
  __int64 IsCapturing; // x0
  __int64 *v19; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 (__fastcall *v24)(__int64 *, __int128 *, _QWORD); // x9
  __int64 v25; // x0
  __int128 v26; // [xsp+0h] [xbp+0h]
  int v27; // [xsp+10h] [xbp+10h]

  if ( (byte_6E38B37[1000] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_track_descriptor_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1000] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v15 = 2;
    v16 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v15, *v16, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v15 = 12;
    v16 = (__int64 *)&StringLiteral_Can_t_change_track_descriptor_while_capturing_;
    return Liv_Lck_LckResult__NewError(v15, *v16, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v19 = *(__int64 **)(a1 + 16);
  if ( v19 != nullptr )
  {
    v20 = *v19;
    v21 = *(unsigned __int16 *)(*v19 + 302);
    v26 = *a2;
    v27 = *((_DWORD *)a2 + 4);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_14;
      }
      v23 = v20 + 16LL * (*v22 + 11) + 312;
    }
    else
    {
LABEL_14:
      v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v19,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              11);
    }
    v24 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v23;
    a12 = v26;
    a13 = v27;
    return v24(v19, &a12, *(_QWORD *)(v23 + 8));
  }
  else
  {
LABEL_17:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackDescriptor_0(v25);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackDescriptor(LckCaptureType captureType, CameraTrackDescriptor cameraTrackDescriptor)
// RVA 0x4E302B8-0x4E30418
__int64 __fastcall Liv_Lck_LckService__SetTrackDescriptor_0(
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
        __int128 a11,
        __int128 a12,
        int a13)
{
  unsigned int v16; // w0
  __int64 *v17; // x8
  __int64 IsCapturing; // x0
  __int64 *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 (__fastcall *v25)(__int64 *, _QWORD, __int128 *, _QWORD); // x9
  __int64 v26; // x0
  __int128 v27; // [xsp+0h] [xbp+0h]
  int v28; // [xsp+10h] [xbp+10h]

  if ( (byte_6E38B37[1001] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_track_descriptor_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1001] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v16 = 2;
    v17 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v16, *v17, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v16 = 12;
    v17 = (__int64 *)&StringLiteral_Can_t_change_track_descriptor_while_capturing_;
    return Liv_Lck_LckResult__NewError(v16, *v17, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v20 = *(__int64 **)(a1 + 16);
  if ( v20 != nullptr )
  {
    v21 = *v20;
    v22 = *(unsigned __int16 *)(*v20 + 302);
    v27 = *(_OWORD *)a3;
    v28 = *(_DWORD *)(a3 + 16);
    if ( *(_WORD *)(*v20 + 302) != 0 )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v22;
        v23 += 4;
        if ( v22 == 0 )
          goto LABEL_14;
      }
      v24 = v21 + 16LL * (*v23 + 9) + 312;
    }
    else
    {
LABEL_14:
      v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v20,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              9);
    }
    v25 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *, _QWORD))v24;
    a12 = v27;
    a13 = v28;
    return v25(v20, a2, &a12, *(_QWORD *)(v24 + 8));
  }
  else
  {
LABEL_17:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackBitrate(v26);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackBitrate(uint bitrate)
// RVA 0x4E30418-0x4E30530
__int64 __fastcall Liv_Lck_LckService__SetTrackBitrate(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 IsCapturing; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[1002] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_video_bitrate_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1002] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v12 = 12;
    v13 = (__int64 *)&StringLiteral_Can_t_change_video_bitrate_while_capturing_;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(__int64 **)(a1 + 16);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v17 + 16LL * (*v19 + 4) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              4);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v20)(v16, a2, *(_QWORD *)(v20 + 8));
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetTrackAudioBitrate(v21);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetTrackAudioBitrate(uint audioBitrate)
// RVA 0x4E30530-0x4E30648
__int64 __fastcall Liv_Lck_LckService__SetTrackAudioBitrate(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  __int64 *v13; // x8
  __int64 IsCapturing; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E38B37[1003] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_change_audio_bitrate_while_capturing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1003] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v12 = 2;
    v13 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  IsCapturing = Liv_Lck_LckService__IsCapturing(a1);
  if ( IsCapturing == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(IsCapturing + 40) != 0 )
  {
    v12 = 12;
    v13 = (__int64 *)&StringLiteral_Can_t_change_audio_bitrate_while_capturing_;
    return Liv_Lck_LckResult__NewError(v12, *v13, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v16 = *(__int64 **)(a1 + 16);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v17 + 16LL * (*v19 + 5) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v16,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              5);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v20)(v16, a2, *(_QWORD *)(v20 + 8));
  }
  else
  {
LABEL_17:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__IsRecording(v21);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsRecording()
// RVA 0x4E30648-0x4E30734
__int64 __fastcall Liv_Lck_LckService__IsRecording(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1004] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Recorder_ILckRecorder_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1004] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3981E5C);
  v2 = *(__int64 **)(a1 + 64);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Recorder_ILckRecorder_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 5) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_Recorder_ILckRecorder_TypeInfo,
             5);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__IsStreaming(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsStreaming()
// RVA 0x4E30734-0x4E30890
void __fastcall Liv_Lck_LckService__IsStreaming(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x11
  __int64 v5; // x9
  int *v6; // x10
  __int64 v7; // x0

  if ( (byte_6E38B37[1005] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_ILckStreamer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_streaming_package_not_available);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1005] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0
    || (v2 = *(__int64 **)(a1 + 72)) == nullptr
    || (v3 = *v2,
        v4 = *(unsigned __int8 *)(M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo + 304LL),
        *(unsigned __int8 *)(*v2 + 304) >= (unsigned int)v4)
    && *(_QWORD *)(*(_QWORD *)(v3 + 200) + 8 * v4 - 8) == M_Liv_Lck_Streaming_NullLckStreamer_TypeInfo )
  {
    JUMPOUT(0x3981E5C);
  }
  v5 = *(unsigned __int16 *)(v3 + 302);
  if ( *(_WORD *)(v3 + 302) != 0 )
  {
    v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_Streaming_ILckStreamer_TypeInfo )
    {
      --v5;
      v6 += 4;
      if ( v5 == 0 )
        goto LABEL_11;
    }
    v7 = v3 + 16LL * *v6 + 312;
  }
  else
  {
LABEL_11:
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
           v2,
           M_Liv_Lck_Streaming_ILckStreamer_TypeInfo,
           0);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v7)(v2, *(_QWORD *)(v7 + 8));
  JUMPOUT(0x3981DB8);
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsPaused()
// RVA 0x4E30890-0x4E3097C
__int64 __fastcall Liv_Lck_LckService__IsPaused(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1006] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckCaptureStateProvider_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1006] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3981E5C);
  v2 = *(__int64 **)(a1 + 64);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_ILckCaptureStateProvider_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 1) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_ILckCaptureStateProvider_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetGameAudioCaptureActive(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetGameAudioCaptureActive(bool isActive)
// RVA 0x4E3097C-0x4E30A5C
__int64 __fastcall Liv_Lck_LckService__SetGameAudioCaptureActive(
        __int64 a1,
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
  __int64 *v13; // x19
  __int64 v14; // x8
  char v15; // w20
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E38B37[1008] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1008] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 104);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = a2 ^ 1;
    v16 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_10;
      }
      v18 = v14 + 16LL * (*v17 + 3) + 312;
    }
    else
    {
LABEL_10:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Liv_Lck_ILckAudioMixer_TypeInfo, 3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v18)(v13, v15 & 1, *(_QWORD *)(v18 + 8));
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetMicrophoneCaptureActive(v19);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetMicrophoneCaptureActive(bool isActive)
// RVA 0x4E30A5C-0x4E30B38
__int64 __fastcall Liv_Lck_LckService__SetMicrophoneCaptureActive(
        __int64 a1,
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
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[1009] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1009] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 104);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_10;
      }
      v17 = v14 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_10:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Liv_Lck_ILckAudioMixer_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, a2 & 1, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__GetMicrophoneOutputLevel(v18);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<float> GetMicrophoneOutputLevel()
// RVA 0x4E30B38-0x4E30C40
__int64 __fastcall Liv_Lck_LckService__GetMicrophoneOutputLevel(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1010] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_float__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_float__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1010] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3982C58);
  v2 = *(__int64 **)(a1 + 104);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 5) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckAudioMixer_TypeInfo, 5);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3982BC0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__SetMicrophoneGain(v7);
}


// ===== Liv.Lck.LckService :: public LckResult SetMicrophoneGain(float gain)
// RVA 0x4E30C40-0x4E30D2C
__int64 __fastcall Liv_Lck_LckService__SetMicrophoneGain(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E38B37[1011] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1011] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a4, a5, a6, a7, a8, a9, a10, a11);
  v14 = *(__int64 **)(a1 + 104);
  if ( v14 != nullptr )
  {
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_10;
      }
      v18 = v15 + 16LL * (*v17 + 7) + 312;
    }
    else
    {
LABEL_10:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Liv_Lck_ILckAudioMixer_TypeInfo, 7);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, float))v18)(v14, *(_QWORD *)(v18 + 8), a2);
    return Liv_Lck_LckResult__NewSuccess();
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetGameAudioGain(v19);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetGameAudioGain(float gain)
// RVA 0x4E30D2C-0x4E30E18
__int64 __fastcall Liv_Lck_LckService__SetGameAudioGain(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E38B37[1012] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1012] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a4, a5, a6, a7, a8, a9, a10, a11);
  v14 = *(__int64 **)(a1 + 104);
  if ( v14 != nullptr )
  {
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_10;
      }
      v18 = v15 + 16LL * (*v17 + 8) + 312;
    }
    else
    {
LABEL_10:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Liv_Lck_ILckAudioMixer_TypeInfo, 8);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, float))v18)(v14, *(_QWORD *)(v18 + 8), a2);
    return Liv_Lck_LckResult__NewSuccess();
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__GetGameOutputLevel(v19);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<float> GetGameOutputLevel()
// RVA 0x4E30E18-0x4E30F20
__int64 __fastcall Liv_Lck_LckService__GetGameOutputLevel(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1013] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_float__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_float__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1013] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3982C58);
  v2 = *(__int64 **)(a1 + 104);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 6) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckAudioMixer_TypeInfo, 6);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3982BC0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__IsGameAudioMute(v7);
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsGameAudioMute()
// RVA 0x4E30F20-0x4E3100C
__int64 __fastcall Liv_Lck_LckService__IsGameAudioMute(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1014] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckAudioMixer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1014] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3981E5C);
  v2 = *(__int64 **)(a1 + 104);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckAudioMixer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 4) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckAudioMixer_TypeInfo, 4);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetActiveCamera(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult SetActiveCamera(string cameraId, string monitorId)
// RVA 0x4E3100C-0x4E310FC
__int64 __fastcall Liv_Lck_LckService__SetActiveCamera(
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
  __int64 *v14; // x21
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (byte_6E38B37[1015] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1015] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v14 = *(__int64 **)(a1 + 96);
  if ( v14 != nullptr )
  {
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_10;
      }
      v18 = v15 + 16LL * (*v17 + 1) + 312;
    }
    else
    {
LABEL_10:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v14,
              M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo,
              1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v18)(v14, a2, a3, *(_QWORD *)(v18 + 8));
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__GetActiveCamera(v19);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<ILckCamera> GetActiveCamera()
// RVA 0x4E310FC-0x4E311E4
__int64 __fastcall Liv_Lck_LckService__GetActiveCamera(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1016] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_ILckCamera__NewError__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1016] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x398286C);
  v2 = *(__int64 **)(a1 + 96);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo,
             0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__PreloadDiscreetAudio(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult PreloadDiscreetAudio(AudioClip audioClip, float volume, bool forceReload = False)
// RVA 0x4E311E4-0x4E312E4
__int64 __fastcall Liv_Lck_LckService__PreloadDiscreetAudio(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        __int64 a10,
        __int64 a11)
{
  char v12; // w20
  __int64 *v16; // x21
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0

  v12 = a3;
  if ( (byte_6E38B37[1017] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1017] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a10, a11);
  v16 = *(__int64 **)(a1 + 32);
  if ( v16 != nullptr )
  {
    v17 = *v16;
    v18 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_10;
      }
      v20 = v17 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_10:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v16,
              M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, float))v20)(v16, a2, v12 & 1, *(_QWORD *)(v20 + 8), a9);
  }
  return Liv_Lck_LckResult__NewSuccess();
}


// ===== Liv.Lck.LckService :: public LckResult PlayDiscreetAudioClip(AudioClip audioClip)
// RVA 0x4E312E4-0x4E313C4
__int64 __fastcall Liv_Lck_LckService__PlayDiscreetAudioClip(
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
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0

  if ( (byte_6E38B37[1018] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1018] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 32);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_10;
      }
      v17 = v14 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_10:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v13,
              M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo,
              1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, float))v17)(v13, a2, *(_QWORD *)(v17 + 8), 1.0);
  }
  return Liv_Lck_LckResult__NewSuccess();
}


// ===== Liv.Lck.LckService :: public LckResult StopAllDiscreetAudio()
// RVA 0x4E313C4-0x4E31498
__int64 __fastcall Liv_Lck_LckService__StopAllDiscreetAudio(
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
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0

  if ( (byte_6E38B37[1019] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1019] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v12 = *(__int64 **)(a1 + 32);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v13 + 16LL * (*v15 + 2) + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v12,
              M_Liv_NativeAudioBridge_INativeAudioPlayer_TypeInfo,
              2);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  }
  return Liv_Lck_LckResult__NewSuccess();
}


// ===== Liv.Lck.LckService :: public LckResult SetEchoEnabled(bool enabled)
// RVA 0x4E31498-0x4E3165C
__int64 __fastcall Liv_Lck_LckService__SetEchoEnabled(
        __int64 a1,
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
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x8
  __int64 *v20; // x9
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[1020] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Task_LckResult___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__ContinueWith__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c__SetEchoEnabled_b__93_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService___c_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1020] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 48);
  if ( v13 == nullptr )
    goto LABEL_20;
  v14 = *v13;
  v15 = *(unsigned __int16 *)(*v13 + 302);
  if ( *(_WORD *)(*v13 + 302) != 0 )
  {
    v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
    {
      --v15;
      v16 += 4;
      if ( v15 == 0 )
        goto LABEL_10;
    }
    v17 = v14 + 16LL * (*v16 + 2) + 312;
  }
  else
  {
LABEL_10:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 2);
  }
  v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, a2 & 1, *(_QWORD *)(v17 + 8));
  v19 = M_Liv_Lck_LckService___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckService___c_TypeInfo);
    v19 = M_Liv_Lck_LckService___c_TypeInfo;
  }
  v20 = *(__int64 **)(v19 + 184);
  v21 = v20[5];
  if ( v21 == 0 )
  {
    if ( *(_DWORD *)(v19 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v19);
      v20 = *(__int64 **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    }
    v22 = *v20;
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Task_LckResult___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v21,
      v22,
      M_Method_Liv_Lck_LckService___c__SetEchoEnabled_b__93_0__,
      0);
    v23 = *(_QWORD *)(M_Liv_Lck_LckService___c_TypeInfo + 184LL);
    *(_QWORD *)(v23 + 40) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v21);
  }
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Tasks_Task_object___ContinueWith)(
      v18,
      v21,
      M_Method_System_Threading_Tasks_Task_LckResult__ContinueWith__);
    return Liv_Lck_LckResult__NewSuccess();
  }
  else
  {
LABEL_20:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetEchoEnabledAsync(v24);
  }
}


// ===== Liv.Lck.LckService :: public Task<LckResult> SetEchoEnabledAsync(bool enabled)
// RVA 0x4E3165C-0x4E31774
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_LckService__SetEchoEnabledAsync(
        __int64 a1,
        char a2,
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  int v18; // w8

  if ( (byte_6E38B37[1021] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckService__SetEchoEnabledAsync_d__94___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1021] = 1;
  }
  a16 = 0;
  v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  BYTE8(a15) = a2 & 1;
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckService__SetEchoEnabledAsync_d__94_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__Start_LckService__SetEchoEnabledAsync_d__94___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__get_Task__);
}


// ===== Liv.Lck.LckService :: public LckResult<bool> IsEchoEnabled()
// RVA 0x4E31774-0x4E3187C
__int64 __fastcall Liv_Lck_LckService__IsEchoEnabled(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1022] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1022] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3981E5C);
  v2 = *(__int64 **)(a1 + 48);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3981DB8);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__TriggerEchoSave(v7);
}


// ===== Liv.Lck.LckService :: public LckResult TriggerEchoSave()
// RVA 0x4E3187C-0x4E31950
__int64 __fastcall Liv_Lck_LckService__TriggerEchoSave(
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
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E38B37[1023] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1023] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v12 = *(__int64 **)(a1 + 48);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_10;
      }
      v16 = v13 + 16LL * (*v15 + 3) + 312;
    }
    else
    {
LABEL_10:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__GetEchoBufferDuration(v17);
  }
}


// ===== Liv.Lck.LckService :: public LckResult<TimeSpan> GetEchoBufferDuration()
// RVA 0x4E31950-0x4E31A58
__int64 __fastcall Liv_Lck_LckService__GetEchoBufferDuration(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1024] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1024] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3982E4C);
  v2 = *(__int64 **)(a1 + 48);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 4) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 4);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3982DB0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__GetEchoMaxBufferDuration(v7);
}


// ===== Liv.Lck.LckService :: public LckResult<TimeSpan> GetEchoMaxBufferDuration()
// RVA 0x4E31A58-0x4E31B60
__int64 __fastcall Liv_Lck_LckService__GetEchoMaxBufferDuration(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[1025] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewSuccess__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1025] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3982E4C);
  v2 = *(__int64 **)(a1 + 48);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 5) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 5);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    JUMPOUT(0x3982DB0);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__GetDescriptor(v7);
}


// ===== Liv.Lck.LckService :: public LckResult<LckDescriptor> GetDescriptor()
// RVA 0x4E31B60-0x4E31D40
__int64 __fastcall Liv_Lck_LckService__GetDescriptor(__int64 a1)
{
  __int64 ActiveCaptureType; // x0
  __int64 *v3; // x19
  __int64 v4; // x8
  unsigned int v5; // w20
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x20
  __int128 v12; // q0
  __int64 v13; // x0

  if ( (byte_6E38B37[1026] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckDescriptor_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckDescriptor__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckDescriptor__NewSuccess__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckCaptureType__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckCaptureType__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_get_active_capture_type);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_get_camera_track_descriptor);
    byte_6E38B37[1026] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    goto Liv_Lck_LckResult_object_$$NewError;
  ActiveCaptureType = Liv_Lck_LckService__GetActiveCaptureType(a1);
  if ( ActiveCaptureType == 0 )
    goto LABEL_19;
  if ( *(_BYTE *)(ActiveCaptureType + 16) == 0 )
    goto Liv_Lck_LckResult_object_$$NewError;
  v3 = *(__int64 **)(a1 + 16);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = *(_DWORD *)(ActiveCaptureType + 40);
    v6 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_11;
      }
      v8 = v4 + 16LL * (*v7 + 8) + 312;
    }
    else
    {
LABEL_11:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v3,
             M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
             8);
    }
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v8)(v3, v5, *(_QWORD *)(v8 + 8));
    if ( v9 != 0 )
    {
      v10 = v9;
      if ( *(_BYTE *)(v9 + 16) != 0 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckDescriptor_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
        if ( v11 != 0 )
        {
          v12 = *(_OWORD *)(v10 + 40);
          *(_DWORD *)(v11 + 32) = *(_DWORD *)(v10 + 56);
          *(_OWORD *)(v11 + 16) = v12;
          JUMPOUT(0x39827E0);
        }
        goto LABEL_19;
      }
Liv_Lck_LckResult_object_$$NewError:
      JUMPOUT(0x398286C);
    }
  }
LABEL_19:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService__GetActiveCaptureType(v13);
}


// ===== Liv.Lck.LckService :: public LckResult<LckCaptureType> GetActiveCaptureType()
// RVA 0x4E31D40-0x4E31E2C
__int64 __fastcall Liv_Lck_LckService__GetActiveCaptureType(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1028] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_LckCaptureType__NewError__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1028] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    JUMPOUT(0x3982470);
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v6 = v3 + 16LL * (*v5 + 1) + 312;
    }
    else
    {
LABEL_9:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v2,
             M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
             1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__CapturePhoto(v8);
  }
}


// ===== Liv.Lck.LckService :: public LckResult CapturePhoto()
// RVA 0x4E31E2C-0x4E31F14
__int64 __fastcall Liv_Lck_LckService__CapturePhoto(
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
  unsigned int v11; // w0
  __int64 *v12; // x8
  __int64 *v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0

  if ( (byte_6E38B37[1027] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckPhotoCapture_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_Capture_Photo__LckPhotoCapture_is_null);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1027] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v11 = 2;
    v12 = &StringLiteral_Service_has_been_disposed;
    return Liv_Lck_LckResult__NewError(v11, *v12, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v14 = *(__int64 **)(a1 + 80);
  if ( v14 == nullptr )
  {
    v11 = 11;
    v12 = (__int64 *)&StringLiteral_Failed_to_Capture_Photo__LckPhotoCapture_is_null;
    return Liv_Lck_LckResult__NewError(v11, *v12, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  v15 = *v14;
  v16 = *(unsigned __int16 *)(*v14 + 302);
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckPhotoCapture_TypeInfo )
    {
      --v16;
      v17 += 4;
      if ( v16 == 0 )
        goto LABEL_11;
    }
    v18 = v15 + 16LL * *v17 + 312;
  }
  else
  {
LABEL_11:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v14, M_Liv_Lck_ILckPhotoCapture_TypeInfo, 0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(v14, *(_QWORD *)(v18 + 8));
}


// ===== Liv.Lck.LckService :: public LckResult SetActiveCaptureType(LckCaptureType captureType)
// RVA 0x4E31F14-0x4E31FF0
__int64 __fastcall Liv_Lck_LckService__SetActiveCaptureType(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E38B37[1029] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1029] = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
    return Liv_Lck_LckResult__NewError(2u, StringLiteral_Service_has_been_disposed, a3, a4, a5, a6, a7, a8, a9, a10);
  v13 = *(__int64 **)(a1 + 16);
  if ( v13 != nullptr )
  {
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_10;
      }
      v17 = v14 + 16LL * (*v16 + 2) + 312;
    }
    else
    {
LABEL_10:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v13,
              M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
              2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v17)(v13, a2, *(_QWORD *)(v17 + 8));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__Dispose(v18);
  }
}


// ===== Liv.Lck.LckService :: public void Dispose()
// RVA 0x4E31FF0-0x4E32060
void __fastcall Liv_Lck_LckService__Dispose(__int64 a1)
{
  if ( (byte_6E38B37[1030] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_GC_TypeInfo);
    byte_6E38B37[1030] = 1;
  }
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 1480LL))(
    a1,
    1,
    *(_QWORD *)(*(_QWORD *)a1 + 1488LL));
  if ( *(_DWORD *)(M_System_GC_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x522ECC0);
}


// ===== Liv.Lck.LckService :: protected virtual void Dispose(bool disposing)
// RVA 0x4E32060-0x4E327D0
__int64 __fastcall Liv_Lck_LckService__Dispose_0(__int64 result, char a2)
{
  __int64 v3; // x19
  __int64 *v4; // x21
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 *v9; // x21
  __int64 v10; // x8
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 *v14; // x21
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 *v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 *v29; // x21
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 *v34; // x21
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 *v39; // x21
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 *v44; // x21
  __int64 v45; // x8
  __int64 v46; // x9
  int *v47; // x10
  __int64 v48; // x0
  __int64 *v49; // x21
  __int64 v50; // x8
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 *v54; // x21
  __int64 v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 *v59; // x21
  __int64 v60; // x8
  __int64 v61; // x9
  int *v62; // x10
  __int64 v63; // x0
  __int64 v64; // x1
  __int64 v65; // x2
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  __int64 v71; // x0
  __int64 *v72; // x20
  __int64 v73; // x21
  __int64 v74; // x0
  __int64 v75; // x8
  __int64 v76; // x9
  int *v77; // x10
  __int64 v78; // x0
  __int64 v79; // x0

  v3 = result;
  if ( (byte_6E38B37[1031] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dispose);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LCK_service_disposed_);
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    byte_6E38B37[1031] = 1;
  }
  if ( *(_BYTE *)(v3 + 56) == 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v4 = *(__int64 **)(v3 + 24);
      if ( v4 != nullptr )
      {
        v5 = *v4;
        v6 = *(unsigned __int16 *)(*v4 + 302);
        if ( *(_WORD *)(*v4 + 302) != 0 )
        {
          v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
          while ( *((_QWORD *)v7 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v6;
            v7 += 4;
            if ( v6 == 0 )
              goto LABEL_10;
          }
          v8 = v5 + 16LL * *v7 + 312;
        }
        else
        {
LABEL_10:
          v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                 *(_QWORD *)(v3 + 24),
                 M_System_IDisposable_TypeInfo,
                 0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8));
      }
      *(_QWORD *)(v3 + 24) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 24, 0);
      v9 = *(__int64 **)(v3 + 128);
      if ( v9 != nullptr )
      {
        v10 = *v9;
        v11 = *(unsigned __int16 *)(*v9 + 302);
        if ( *(_WORD *)(*v9 + 302) != 0 )
        {
          v12 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
          while ( *((_QWORD *)v12 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v11;
            v12 += 4;
            if ( v11 == 0 )
              goto LABEL_18;
          }
          v13 = v10 + 16LL * *v12 + 312;
        }
        else
        {
LABEL_18:
          v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 128),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v13)(v9, *(_QWORD *)(v13 + 8));
      }
      *(_QWORD *)(v3 + 128) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 128, 0);
      v14 = *(__int64 **)(v3 + 40);
      if ( v14 != nullptr )
      {
        v15 = *v14;
        v16 = *(unsigned __int16 *)(*v14 + 302);
        if ( *(_WORD *)(*v14 + 302) != 0 )
        {
          v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v16;
            v17 += 4;
            if ( v16 == 0 )
              goto LABEL_26;
          }
          v18 = v15 + 16LL * *v17 + 312;
        }
        else
        {
LABEL_26:
          v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 40),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v18)(v14, *(_QWORD *)(v18 + 8));
      }
      *(_QWORD *)(v3 + 40) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 40, 0);
      v19 = *(__int64 **)(v3 + 64);
      if ( v19 != nullptr )
      {
        v20 = *v19;
        v21 = *(unsigned __int16 *)(*v19 + 302);
        if ( *(_WORD *)(*v19 + 302) != 0 )
        {
          v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v21;
            v22 += 4;
            if ( v21 == 0 )
              goto LABEL_34;
          }
          v23 = v20 + 16LL * *v22 + 312;
        }
        else
        {
LABEL_34:
          v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 64),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
      }
      *(_QWORD *)(v3 + 64) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 64, 0);
      v24 = *(__int64 **)(v3 + 48);
      if ( v24 != nullptr )
      {
        v25 = *v24;
        v26 = *(unsigned __int16 *)(*v24 + 302);
        if ( *(_WORD *)(*v24 + 302) != 0 )
        {
          v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v26;
            v27 += 4;
            if ( v26 == 0 )
              goto LABEL_42;
          }
          v28 = v25 + 16LL * *v27 + 312;
        }
        else
        {
LABEL_42:
          v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 48),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v28)(v24, *(_QWORD *)(v28 + 8));
      }
      *(_QWORD *)(v3 + 48) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 48, 0);
      v29 = *(__int64 **)(v3 + 72);
      if ( v29 != nullptr )
      {
        v30 = *v29;
        v31 = *(unsigned __int16 *)(*v29 + 302);
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
          while ( *((_QWORD *)v32 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v31;
            v32 += 4;
            if ( v31 == 0 )
              goto LABEL_50;
          }
          v33 = v30 + 16LL * *v32 + 312;
        }
        else
        {
LABEL_50:
          v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 72),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
      }
      *(_QWORD *)(v3 + 72) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 72, 0);
      v34 = *(__int64 **)(v3 + 104);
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
              goto LABEL_58;
          }
          v38 = v35 + 16LL * *v37 + 312;
        }
        else
        {
LABEL_58:
          v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 104),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
      }
      *(_QWORD *)(v3 + 104) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 104, 0);
      v39 = *(__int64 **)(v3 + 96);
      if ( v39 != nullptr )
      {
        v40 = *v39;
        v41 = *(unsigned __int16 *)(*v39 + 302);
        if ( *(_WORD *)(*v39 + 302) != 0 )
        {
          v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
          while ( *((_QWORD *)v42 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v41;
            v42 += 4;
            if ( v41 == 0 )
              goto LABEL_66;
          }
          v43 = v40 + 16LL * *v42 + 312;
        }
        else
        {
LABEL_66:
          v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 96),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
      }
      *(_QWORD *)(v3 + 96) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 96, 0);
      v44 = *(__int64 **)(v3 + 88);
      if ( v44 != nullptr )
      {
        v45 = *v44;
        v46 = *(unsigned __int16 *)(*v44 + 302);
        if ( *(_WORD *)(*v44 + 302) != 0 )
        {
          v47 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
          while ( *((_QWORD *)v47 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v46;
            v47 += 4;
            if ( v46 == 0 )
              goto LABEL_74;
          }
          v48 = v45 + 16LL * *v47 + 312;
        }
        else
        {
LABEL_74:
          v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 88),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v48)(v44, *(_QWORD *)(v48 + 8));
      }
      *(_QWORD *)(v3 + 88) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 88, 0);
      v49 = *(__int64 **)(v3 + 32);
      if ( v49 != nullptr )
      {
        v50 = *v49;
        v51 = *(unsigned __int16 *)(*v49 + 302);
        if ( *(_WORD *)(*v49 + 302) != 0 )
        {
          v52 = (int *)(*(_QWORD *)(v50 + 176) + 8LL);
          while ( *((_QWORD *)v52 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v51;
            v52 += 4;
            if ( v51 == 0 )
              goto LABEL_82;
          }
          v53 = v50 + 16LL * *v52 + 312;
        }
        else
        {
LABEL_82:
          v53 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 32),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v53)(v49, *(_QWORD *)(v53 + 8));
      }
      *(_QWORD *)(v3 + 32) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 32, 0);
      v54 = *(__int64 **)(v3 + 112);
      if ( v54 != nullptr )
      {
        v55 = *v54;
        v56 = *(unsigned __int16 *)(*v54 + 302);
        if ( *(_WORD *)(*v54 + 302) != 0 )
        {
          v57 = (int *)(*(_QWORD *)(v55 + 176) + 8LL);
          while ( *((_QWORD *)v57 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v56;
            v57 += 4;
            if ( v56 == 0 )
              goto LABEL_90;
          }
          v58 = v55 + 16LL * *v57 + 312;
        }
        else
        {
LABEL_90:
          v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 112),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
      }
      *(_QWORD *)(v3 + 112) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 112, 0);
      v59 = *(__int64 **)(v3 + 80);
      if ( v59 != nullptr )
      {
        v60 = *v59;
        v61 = *(unsigned __int16 *)(*v59 + 302);
        if ( *(_WORD *)(*v59 + 302) != 0 )
        {
          v62 = (int *)(*(_QWORD *)(v60 + 176) + 8LL);
          while ( *((_QWORD *)v62 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v61;
            v62 += 4;
            if ( v61 == 0 )
              goto LABEL_98;
          }
          v63 = v60 + 16LL * *v62 + 312;
        }
        else
        {
LABEL_98:
          v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                  *(_QWORD *)(v3 + 80),
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v63)(v59, *(_QWORD *)(v63 + 8));
      }
      *(_QWORD *)(v3 + 80) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 80, 0);
      v71 = *(_QWORD *)(v3 + 144);
      if ( v71 != 0 )
        Liv_Lck_LckPublicApiEventBridge__Dispose(v71, v64, v65, v66, v67, v68, v69, v70);
      if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckMonoBehaviourMediator__StopAllActiveCoroutines();
    }
    v72 = *(__int64 **)(v3 + 136);
    v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Telemetry_LckTelemetryEvent_TypeInfo);
    v74 = Liv_Lck_Telemetry_LckTelemetryEvent___ctor(v73, 4);
    if ( v72 != nullptr )
    {
      v75 = *v72;
      v76 = *(unsigned __int16 *)(*v72 + 302);
      if ( *(_WORD *)(*v72 + 302) != 0 )
      {
        v77 = (int *)(*(_QWORD *)(v75 + 176) + 8LL);
        while ( *((_QWORD *)v77 - 1) != M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo )
        {
          --v76;
          v77 += 4;
          if ( v76 == 0 )
            goto LABEL_111;
        }
        v78 = v75 + 16LL * *v77 + 312;
      }
      else
      {
LABEL_111:
        v78 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v72,
                M_Liv_Lck_Telemetry_ILckTelemetryClient_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v78)(v72, v73, *(_QWORD *)(v78 + 8));
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Liv_Lck_LckLog__Log(
                 StringLiteral_LCK_service_disposed_,
                 StringLiteral_Dispose,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
                 0x2F7u);
      *(_BYTE *)(v3 + 56) = 1;
    }
    else
    {
      v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v74);
      return Liv_Lck_LckService__Finalize(v79);
    }
  }
  return result;
}


// ===== Liv.Lck.LckService :: protected override void Finalize()
// RVA 0x4E327D0-0x4E32864
__int64 __fastcall Liv_Lck_LckService__Finalize(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _QWORD *a12)
{
  __int64 v12; // x9

  v12 = *a1;
  a12 = a1;
  a10 = 0;
  a11 = &a12;
  (*(void (**)(void))(v12 + 1480))();
  return ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__Finalize)(a12, 0);
}


// ===== Liv.Lck.LckService :: internal static bool VerifyPlatform()
// RVA 0x4E32864-0x4E329DC
__int64 __fastcall Liv_Lck_LckService__VerifyPlatform(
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
  __int64 v11; // x0
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x19

  if ( (byte_6E38B37[1034] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_is_not_supported_on__0__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_VerifyPlatform);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    byte_6E38B37[1034] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 11 )
    return 1;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 2 )
    return 1;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 7 )
    return 1;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_RuntimePlatform_TypeInfo, (char *)&a10 + 4);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
          StringLiteral_LCK_is_not_supported_on__0__,
          v11,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__LogError(
    v16,
    StringLiteral_VerifyPlatform,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
    810,
    v12,
    v13,
    v14,
    v15);
  return 0;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_0(LckResult r)
// RVA 0x4E329DC-0x4E32AE8
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 Instance; // x21
  __int64 v7; // x19
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v15; // x0

  if ( (byte_6E38B37[1035] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c__DisplayClass58_0___ctor_b__17__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService___c__DisplayClass58_0_TypeInfo);
    byte_6E38B37[1035] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckService___c__DisplayClass58_0_TypeInfo);
  v5 = Liv_Lck_LckService___c__DisplayClass58_0___ctor(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, a1);
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v7,
           v4,
           M_Method_Liv_Lck_LckService___c__DisplayClass58_0___ctor_b__17__,
           0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(v5, v7, v8, v9, v10, v11, v12, v13);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_Lck_LckService____ctor_b__58_1(v15);
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_1(LckResult r)
// RVA 0x4E32AE8-0x4E32B04
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_1(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 176);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_2(LckResult r)
// RVA 0x4E32B04-0x4E32B20
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_2(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 184);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_3(LckResult r)
// RVA 0x4E32B20-0x4E32B3C
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_3(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 168);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_4(LckResult r)
// RVA 0x4E32B3C-0x4E32C48
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_4(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 Instance; // x21
  __int64 v7; // x19
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v15; // x0

  if ( (byte_6E38B37[1036] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckService___c__DisplayClass58_1___ctor_b__18__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService___c__DisplayClass58_1_TypeInfo);
    byte_6E38B37[1036] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckService___c__DisplayClass58_1_TypeInfo);
  v5 = Liv_Lck_LckService___c__DisplayClass58_1___ctor(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, a1);
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v7,
           v4,
           M_Method_Liv_Lck_LckService___c__DisplayClass58_1___ctor_b__18__,
           0);
    if ( Instance != 0 )
      return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(v5, v7, v8, v9, v10, v11, v12, v13);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_Lck_LckService____ctor_b__58_5(v15);
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_5(LckResult r)
// RVA 0x4E32C48-0x4E32C64
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_5(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 200);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_6(LckResult r)
// RVA 0x4E32C64-0x4E32C80
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_6(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 224);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_7(LckResult r)
// RVA 0x4E32C80-0x4E32C9C
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_7(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 208);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_9(LckResult<RecordingData> r)
// RVA 0x4E32C9C-0x4E32CB8
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_9(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 216);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_11(LckResult<RecordingData> r)
// RVA 0x4E32CB8-0x4E32CD4
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_11(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 232);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_12(LckResult r)
// RVA 0x4E32CD4-0x4E32CF0
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_12(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 240);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_13(LckEvents.EchoDisabledEvent e)
// RVA 0x4E32CF0-0x4E32D0C
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_13(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8

  v3 = *(_QWORD *)(result + 248);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v3 + 24))(
             *(_QWORD *)(v3 + 64),
             a2,
             a3,
             *(_QWORD *)(v3 + 40));
  return result;
}


// ===== Liv.Lck.LckService :: private void <.ctor>b__58_15(LckResult<ILckCamera> r)
// RVA 0x4E32D0C-0x4E32D28
__int64 __fastcall Liv_Lck_LckService____ctor_b__58_15(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 256);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== LckService.<> :: private static void .cctor()
// RVA 0x4E4B920-0x4E4B988
void Liv_Lck_LckService___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1465] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckService___c_TypeInfo);
    byte_6E38B37[1465] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckService___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_LckService___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckService.<> :: public void .ctor()
// RVA 0x4E4B988-0x4E4B990
void Liv_Lck_LckService___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckService.<> :: internal LckResult<RecordingData> <.ctor>b__58_8(LckEvents.RecordingSavedEvent evt)
// RVA 0x4E4B990-0x4E4B998
__int64 __fastcall Liv_Lck_LckService___c____ctor_b__58_8(__int64 a1, __int64 a2)
{
  return a2;
}


// ===== LckService.<> :: internal LckResult<RecordingData> <.ctor>b__58_10(LckEvents.EchoSavedEvent evt)
// RVA 0x4E4B998-0x4E4B9A0
__int64 __fastcall Liv_Lck_LckService___c____ctor_b__58_10(__int64 a1, __int64 a2)
{
  return a2;
}


// ===== LckService.<> :: internal LckResult<ILckCamera> <.ctor>b__58_14(LckEvents.ActiveCameraChangedEvent evt)
// RVA 0x4E4B9A0-0x4E4B9A8
__int64 __fastcall Liv_Lck_LckService___c____ctor_b__58_14(__int64 a1, __int64 a2)
{
  return a2;
}


// ===== LckService.<> :: internal void <.ctor>b__58_16(ILckResult result)
// RVA 0x4E4B9A8-0x4E4BB7C
__int64 __fastcall Liv_Lck_LckService___c____ctor_b__58_16(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x8
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x19
  __int64 v27; // x0

  if ( (byte_6E38B37[1466] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckResult_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Nullable_LckError__TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__ctor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1__2);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    byte_6E38B37[1466] = 1;
  }
  if ( a2 != nullptr )
  {
    v11 = *a2;
    v12 = *(unsigned __int16 *)(*a2 + 302);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v13 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_Liv_Lck_ILckResult_TypeInfo )
      {
        --v12;
        v13 += 4;
        if ( v12 == 0 )
          goto LABEL_8;
      }
      v14 = v11 + 16LL * (*v13 + 2) + 312;
    }
    else
    {
LABEL_8:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckResult_TypeInfo, 2);
    }
    a10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a2, *(_QWORD *)(v14 + 8));
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_Nullable_LckError__TypeInfo, &a10);
    v16 = *a2;
    v17 = v15;
    v18 = *(unsigned __int16 *)(*a2 + 302);
    if ( *(_WORD *)(*a2 + 302) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckResult_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_14;
      }
      v20 = v16 + 16LL * (*v19 + 1) + 312;
    }
    else
    {
LABEL_14:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckResult_TypeInfo, 1);
    }
    v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v20)(a2, *(_QWORD *)(v20 + 8));
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
            StringLiteral__0____1__2,
            v17,
            v21,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogError(
             v25,
             StringLiteral__ctor,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
             148,
             0,
             v22,
             v23,
             v24);
  }
  else
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService___c___SetEchoEnabled_b__93_0(v27);
  }
}


// ===== LckService.<> :: internal void <SetEchoEnabled>b__93_0(Task<LckResult> t)
// RVA 0x4E4BB7C-0x4E4BD04
__int64 __fastcall Liv_Lck_LckService___c___SetEchoEnabled_b__93_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x5
  __int64 v5; // x6
  __int64 v6; // x7
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x3
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (byte_6E38B37[1467] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetEchoEnabled_failed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetEchoEnabled_exception___0_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SetEchoEnabled);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs);
    byte_6E38B37[1467] = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_IsFaulted)(a2, 0) & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__get_Exception)(a2, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
             StringLiteral_SetEchoEnabled_exception___0_,
             v3,
             0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      v8 = v7;
      v9 = 592;
      return Liv_Lck_LckLog__LogError(
               v8,
               StringLiteral_SetEchoEnabled,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
               v9,
               0,
               v4,
               v5,
               v6);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
               a2,
               M_Method_System_Threading_Tasks_Task_LckResult__get_Result__);
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 16) != 0 )
        return result;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task_object___get_Result)(
              a2,
              M_Method_System_Threading_Tasks_Task_LckResult__get_Result__);
      if ( v11 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral_SetEchoEnabled_failed__,
                *(_QWORD *)(v11 + 24),
                0);
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
        v8 = v12;
        v9 = 594;
        return Liv_Lck_LckLog__LogError(
                 v8,
                 StringLiteral_SetEchoEnabled,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_LckService_cs,
                 v9,
                 0,
                 v4,
                 v5,
                 v6);
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckService___c__DisplayClass58_0___ctor(v13, v14);
}


// ===== LckService.<> :: public void .ctor()
// RVA 0x4E4BD04-0x4E4BD0C
void Liv_Lck_LckService___c__DisplayClass58_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckService.<> :: internal void <.ctor>b__17()
// RVA 0x4E4BD0C-0x4E4BD3C
__int64 __fastcall Liv_Lck_LckService___c__DisplayClass58_0____ctor_b__17(
        __int64 result,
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
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x1

  v10 = *(_QWORD *)(result + 24);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 160);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 24))(
               *(_QWORD *)(v11 + 64),
               *(_QWORD *)(result + 16),
               *(_QWORD *)(v11 + 40));
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService___c__DisplayClass58_1___ctor(v12, v13);
  }
  return result;
}


// ===== LckService.<> :: public void .ctor()
// RVA 0x4E4BD3C-0x4E4BD44
void Liv_Lck_LckService___c__DisplayClass58_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckService.<> :: internal void <.ctor>b__18()
// RVA 0x4E4BD44-0x4E4BD74
__int64 __fastcall Liv_Lck_LckService___c__DisplayClass58_1____ctor_b__18(
        __int64 result,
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
  __int64 v11; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(result + 24);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 192);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 24))(
               *(_QWORD *)(v11 + 64),
               *(_QWORD *)(result + 16),
               *(_QWORD *)(v11 + 40));
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckService__SetEchoEnabledAsync_d__94__MoveNext(v12);
  }
  return result;
}


// ===== LckService.<SetEchoEnabledAsync> :: private void MoveNext()
// RVA 0x4E4BD74-0x4E4C098
__int64 __fastcall Liv_Lck_LckService__SetEchoEnabledAsync_d__94__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 *v17; // x20
  __int64 v18; // x8
  int v19; // w22
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  int v25; // w8
  int *v26; // x19
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  int v30; // w1
  _QWORD **v31; // x20
  __int64 v32; // x0
  int v33; // w21
  _QWORD *v34; // x20
  int *v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (byte_6E38B37[1468] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckService__SetEchoEnabledAsync_d__94___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Echo_ILckEcho_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Service_has_been_disposed);
    byte_6E38B37[1468] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v16 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v16;
LABEL_17:
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    goto LABEL_18;
  }
  v14 = *((_QWORD *)a1 + 4);
  if ( v14 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_25:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    if ( v30 == 1 )
    {
      v31 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
      v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v32, **v31) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v31;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v33 = a10;
      v34 = *v31;
      *(&a9 + a10) = (__int64)v34;
      a10 = v33 + 1;
      ((void (*)(void))__cxa_end_catch)();
      *a1 = -2;
      v35 = a1 + 2;
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo)
                     + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetException__);
      result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
                 v35,
                 v34,
                 v36);
      a10 = v33;
    }
    else
    {
      v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
      v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
      return Liv_Lck_LckService__SetEchoEnabledAsync_d__94__SetStateMachine(v38);
    }
    return result;
  }
  if ( *(_BYTE *)(v14 + 56) != 0 )
  {
    v15 = Liv_Lck_LckResult__NewError(2, StringLiteral_Service_has_been_disposed, 0, a4, a5, a6, a7, a8);
LABEL_18:
    v24 = v15;
    v25 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL);
    *a1 = -2;
    v26 = a1 + 2;
    if ( v25 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v26,
             v24,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetResult__);
  }
  v17 = *(__int64 **)(v14 + 48);
  if ( v17 == nullptr )
    goto LABEL_25;
  v18 = *v17;
  v19 = *((unsigned __int8 *)a1 + 40);
  v20 = *(unsigned __int16 *)(*v17 + 302);
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_Echo_ILckEcho_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_13;
    }
    v22 = v18 + 16LL * (*v21 + 2) + 312;
  }
  else
  {
LABEL_13:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Liv_Lck_Echo_ILckEcho_TypeInfo, 2);
  }
  v23 = (*(__int64 (__fastcall **)(__int64 *, bool, _QWORD))v22)(v17, v19 != 0, *(_QWORD *)(v22 + 8));
  if ( v23 == 0 )
    goto LABEL_26;
  a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
      & 1) != 0 )
    goto LABEL_17;
  v28 = a12;
  *a1 = 0;
  *((_QWORD *)a1 + 6) = v28;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter_object___LckService__SetEchoEnabledAsync_d__94_)(
           a1 + 2,
           &a12,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckService__SetEchoEnabledAsync_d__94___);
}


// ===== LckService.<SetEchoEnabledAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E4C098-0x4E4C114
void Liv_Lck_LckService__SetEchoEnabledAsync_d__94__SetStateMachine()
{
  if ( (byte_6E38B37[1469] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo);
    byte_6E38B37[1469] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_LckResult__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


