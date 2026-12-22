// ===== Liv.Lck.LckResultMessageBuilder :: public static string BuildCameraIdNotFoundMessage(string missingCameraId, List<ILckCamera> existingCameras)
// RVA 0x4E24358-0x4E24578
__int64 __fastcall Liv_Lck_LckResultMessageBuilder__BuildCameraIdNotFoundMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  unsigned int v5; // w22
  __int64 v6; // x1
  _QWORD *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (byte_6E38B37[959] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILckCamera__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILckCamera__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Camera_with_ID__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____Have_you_miss_spelt__or_forgotten_to_set_the_ID_on_your_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_found__The_known_Camera_IDs_are___);
    byte_6E38B37[959] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = StringLiteral_;
    if ( *(int *)(a2 + 24) >= 1 )
    {
      v5 = 0;
      do
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               a2,
               v5,
               M_Method_System_Collections_Generic_List_ILckCamera__get_Item__);
        if ( v5 == *(_DWORD *)(a2 + 24) - 1 )
          v7 = &StringLiteral__0__2;
        else
          v7 = &StringLiteral__0___;
        v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(*v7, v6, 0);
        ++v5;
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v4, v8, 0);
      }
      while ( (signed int)v5 < *(_DWORD *)(a2 + 24) );
    }
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v9 != 0 )
    {
      v10 = v9;
      if ( *(_DWORD *)(v9 + 24) != 0 )
      {
        *(_QWORD *)(v9 + 32) = StringLiteral_Camera_with_ID__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 32);
        if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v10 + 40) = a1;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, a1);
          if ( *(_DWORD *)(v10 + 24) > 2u )
          {
            *(_QWORD *)(v10 + 48) = StringLiteral___not_found__The_known_Camera_IDs_are___;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 48);
            if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v10 + 56) = v4;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 56, v4);
              if ( *(_DWORD *)(v10 + 24) > 4u )
              {
                *(_QWORD *)(v10 + 64) = StringLiteral____Have_you_miss_spelt__or_forgotten_to_set_the_ID_on_your_L;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 64);
                JUMPOUT(0x50684BC);
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckVideoMixer__TriggerActiveCameraChangedEvent(v11);
}


// ===== Liv.Lck.LckResultMessageBuilder :: public static string BuildMonitorIdNotFoundMessage(string missingMonitorId, List<ILckMonitor> existingMonitors)
// RVA 0x4E24AA8-0x4E24CC8
__int64 __fastcall Liv_Lck_LckResultMessageBuilder__BuildMonitorIdNotFoundMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  unsigned int v5; // w22
  __int64 v6; // x1
  _QWORD *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (byte_6E38B37[960] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILckMonitor__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ILckMonitor__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____Have_you_miss_spelt__or_forgotten_to_set_the_ID_on_your_L_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_found__The_known_Monitor_IDs_are___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monitor_with_ID__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___);
    byte_6E38B37[960] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = StringLiteral_;
    if ( *(int *)(a2 + 24) >= 1 )
    {
      v5 = 0;
      do
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               a2,
               v5,
               M_Method_System_Collections_Generic_List_ILckMonitor__get_Item__);
        if ( v5 == *(_DWORD *)(a2 + 24) - 1 )
          v7 = &StringLiteral__0__2;
        else
          v7 = &StringLiteral__0___;
        v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(*v7, v6, 0);
        ++v5;
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v4, v8, 0);
      }
      while ( (signed int)v5 < *(_DWORD *)(a2 + 24) );
    }
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v9 != 0 )
    {
      v10 = v9;
      if ( *(_DWORD *)(v9 + 24) != 0 )
      {
        *(_QWORD *)(v9 + 32) = StringLiteral_Monitor_with_ID__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 32);
        if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v10 + 40) = a1;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, a1);
          if ( *(_DWORD *)(v10 + 24) > 2u )
          {
            *(_QWORD *)(v10 + 48) = StringLiteral___not_found__The_known_Monitor_IDs_are___;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 48);
            if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v10 + 56) = v4;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 56, v4);
              if ( *(_DWORD *)(v10 + 24) > 4u )
              {
                *(_QWORD *)(v10 + 64) = StringLiteral____Have_you_miss_spelt__or_forgotten_to_set_the_ID_on_your_L_0;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 64);
                JUMPOUT(0x50684BC);
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckVideoMixer__InitializeTargetRenderTexture(v11);
}


