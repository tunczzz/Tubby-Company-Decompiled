// ===== Liv.Lck.LckMediator :: public static void RegisterCamera(ILckCamera camera)
// RVA 0x4E19714-0x4E19AC0
void __fastcall Liv_Lck_LckMediator__RegisterCamera(__int64 *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  int *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x20
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0

  if ( (byte_6E38B37[771] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegisterCamera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ILckCamera_registered__id__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____15);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegisterCamera_called_with_already_registered_camera_id___);
    byte_6E38B37[771] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( a1 == nullptr )
    goto LABEL_43;
  v3 = *a1;
  v4 = *(unsigned __int16 *)(*a1 + 302);
  v5 = **(_QWORD **)(v2 + 184);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v4;
      v6 += 4;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    v7 = v3 + 16LL * *v6 + 312;
  }
  else
  {
LABEL_10:
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a1, *(_QWORD *)(v7 + 8));
  if ( v5 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v5,
          v8,
          M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__ContainsKey__)
      & 1) != 0 )
  {
    v9 = *a1;
    v10 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v11 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_18;
      }
      v12 = v9 + 16LL * *v11 + 312;
    }
    else
    {
LABEL_18:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(a1, *(_QWORD *)(v12 + 8));
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_RegisterCamera_called_with_already_registered_camera_id___,
            v19,
            StringLiteral___32,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogWarning(
      v20,
      StringLiteral_RegisterCamera,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
      0x1Au);
    return;
  }
  v13 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v14 = *a1;
  v15 = *(unsigned __int16 *)(*a1 + 302);
  v16 = **(_QWORD **)(v13 + 184);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v17 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v15;
      v17 += 4;
      if ( v15 == 0 )
        goto LABEL_25;
    }
    v18 = v14 + 16LL * *v17 + 312;
  }
  else
  {
LABEL_25:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
  }
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(a1, *(_QWORD *)(v18 + 8));
  if ( v16 == 0 )
  {
LABEL_43:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckCamera__OnDestroy(v29);
    return;
  }
  ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v16,
    v21,
    a1,
    M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__Add__);
  v22 = *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) + 16LL);
  if ( v22 != 0 )
    (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v22 + 24))(*(_QWORD *)(v22 + 64), a1, *(_QWORD *)(v22 + 40));
  v23 = *a1;
  v24 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_38;
    }
    v26 = v23 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_38:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
  }
  v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(a1, *(_QWORD *)(v26 + 8));
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_ILckCamera_registered__id__,
          v27,
          StringLiteral____15,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v28,
    StringLiteral_RegisterCamera,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
    0x16u);
}


// ===== Liv.Lck.LckMediator :: public static void UnregisterCamera(ILckCamera camera)
// RVA 0x4E19B14-0x4E19EBC
void __fastcall Liv_Lck_LckMediator__UnregisterCamera(__int64 *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  int *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x20
  int *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0

  if ( (byte_6E38B37[772] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_UnregisterCamera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ILckCamera_unregistered__id__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____15);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnregisterCamera_called_with_unknown_camera_id___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    byte_6E38B37[772] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( a1 == nullptr )
    goto LABEL_43;
  v3 = *a1;
  v4 = *(unsigned __int16 *)(*a1 + 302);
  v5 = **(_QWORD **)(v2 + 184);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v4;
      v6 += 4;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    v7 = v3 + 16LL * *v6 + 312;
  }
  else
  {
LABEL_10:
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a1, *(_QWORD *)(v7 + 8));
  if ( v5 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v5,
          v8,
          M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__ContainsKey__)
      & 1) != 0 )
  {
    v9 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    v10 = *a1;
    v11 = *(unsigned __int16 *)(*a1 + 302);
    v12 = **(_QWORD **)(v9 + 184);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v13 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
      {
        --v11;
        v13 += 4;
        if ( v11 == 0 )
          goto LABEL_20;
      }
      v14 = v10 + 16LL * *v13 + 312;
    }
    else
    {
LABEL_20:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
        v12,
        v19,
        M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__Remove__);
      v20 = *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) + 24LL);
      if ( v20 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v20 + 24))(*(_QWORD *)(v20 + 64), a1, *(_QWORD *)(v20 + 40));
      v21 = *a1;
      v22 = *(unsigned __int16 *)(*a1 + 302);
      if ( *(_WORD *)(*a1 + 302) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_34;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_34:
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
      }
      v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(a1, *(_QWORD *)(v24 + 8));
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_ILckCamera_unregistered__id__,
              v27,
              StringLiteral____15,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__Log(
        v28,
        StringLiteral_UnregisterCamera,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
        0x24u);
      return;
    }
LABEL_43:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckCamera__ActivateCamera(v29);
    return;
  }
  v15 = *a1;
  v16 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v16;
      v17 += 4;
      if ( v16 == 0 )
        goto LABEL_25;
    }
    v18 = v15 + 16LL * *v17 + 312;
  }
  else
  {
LABEL_25:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckCamera_TypeInfo, 0);
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(a1, *(_QWORD *)(v18 + 8));
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_UnregisterCamera_called_with_unknown_camera_id___,
          v25,
          StringLiteral___32,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__LogWarning(
    v26,
    StringLiteral_UnregisterCamera,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
    0x28u);
}


// ===== Liv.Lck.LckMediator :: public static void add_CameraRegistered(Action<ILckCamera> value)
// RVA 0x4E1CDDC-0x4E1CED0
__int64 __fastcall Liv_Lck_LckMediator__add_CameraRegistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[761] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[761] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckCamera__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckCamera__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 16LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__remove_CameraRegistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void remove_CameraRegistered(Action<ILckCamera> value)
// RVA 0x4E1CED0-0x4E1CFC4
__int64 __fastcall Liv_Lck_LckMediator__remove_CameraRegistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[762] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[762] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckCamera__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckCamera__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 16LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__add_CameraUnregistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void add_CameraUnregistered(Action<ILckCamera> value)
// RVA 0x4E1CFC4-0x4E1D0B8
__int64 __fastcall Liv_Lck_LckMediator__add_CameraUnregistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[763] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[763] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckCamera__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckCamera__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__remove_CameraUnregistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void remove_CameraUnregistered(Action<ILckCamera> value)
// RVA 0x4E1D0B8-0x4E1D1AC
__int64 __fastcall Liv_Lck_LckMediator__remove_CameraUnregistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[764] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[764] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckCamera__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckCamera__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 24LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__add_MonitorRegistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void add_MonitorRegistered(Action<ILckMonitor> value)
// RVA 0x4E1D1AC-0x4E1D2A0
__int64 __fastcall Liv_Lck_LckMediator__add_MonitorRegistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[765] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[765] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckMonitor__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckMonitor__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 32LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__remove_MonitorRegistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void remove_MonitorRegistered(Action<ILckMonitor> value)
// RVA 0x4E1D2A0-0x4E1D394
__int64 __fastcall Liv_Lck_LckMediator__remove_MonitorRegistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[766] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[766] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckMonitor__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckMonitor__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 32LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__add_MonitorUnregistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void add_MonitorUnregistered(Action<ILckMonitor> value)
// RVA 0x4E1D394-0x4E1D488
__int64 __fastcall Liv_Lck_LckMediator__add_MonitorUnregistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[767] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[767] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckMonitor__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckMonitor__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 40LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__remove_MonitorUnregistered(v10);
}


// ===== Liv.Lck.LckMediator :: public static void remove_MonitorUnregistered(Action<ILckMonitor> value)
// RVA 0x4E1D488-0x4E1D57C
__int64 __fastcall Liv_Lck_LckMediator__remove_MonitorUnregistered(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[768] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[768] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_ILckMonitor__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_ILckMonitor__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 40LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__add_MonitorToCameraAssignment(v10);
}


// ===== Liv.Lck.LckMediator :: public static void add_MonitorToCameraAssignment(Action<string, string> value)
// RVA 0x4E1D57C-0x4E1D670
__int64 __fastcall Liv_Lck_LckMediator__add_MonitorToCameraAssignment(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[769] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[769] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 48LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__remove_MonitorToCameraAssignment(v10);
}


// ===== Liv.Lck.LckMediator :: public static void remove_MonitorToCameraAssignment(Action<string, string> value)
// RVA 0x4E1D670-0x4E1D764
__int64 __fastcall Liv_Lck_LckMediator__remove_MonitorToCameraAssignment(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[770] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[770] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 48LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Liv_Lck_LckMediator__RegisterMonitor(v10);
}


// ===== Liv.Lck.LckMediator :: public static void RegisterMonitor(ILckMonitor monitor)
// RVA 0x4E1D764-0x4E1DB10
void __fastcall Liv_Lck_LckMediator__RegisterMonitor(__int64 *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  int *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x20
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0

  if ( (byte_6E38B37[773] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckMonitor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegisterMonitor_called_with_already_registered_monitor_id___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ILckMonitor_registered__id__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____15);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegisterMonitor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    byte_6E38B37[773] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( a1 == nullptr )
    goto LABEL_43;
  v3 = *a1;
  v4 = *(unsigned __int16 *)(*a1 + 302);
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
    {
      --v4;
      v6 += 4;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    v7 = v3 + 16LL * *v6 + 312;
  }
  else
  {
LABEL_10:
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a1, *(_QWORD *)(v7 + 8));
  if ( v5 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v5,
          v8,
          M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__ContainsKey__)
      & 1) != 0 )
  {
    v9 = *a1;
    v10 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v11 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_18;
      }
      v12 = v9 + 16LL * *v11 + 312;
    }
    else
    {
LABEL_18:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(a1, *(_QWORD *)(v12 + 8));
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_RegisterMonitor_called_with_already_registered_monitor_id___,
            v19,
            StringLiteral___32,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    Liv_Lck_LckLog__LogWarning(
      v20,
      StringLiteral_RegisterMonitor,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
      0x36u);
    return;
  }
  v13 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v14 = *a1;
  v15 = *(unsigned __int16 *)(*a1 + 302);
  v16 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v17 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
    {
      --v15;
      v17 += 4;
      if ( v15 == 0 )
        goto LABEL_25;
    }
    v18 = v14 + 16LL * *v17 + 312;
  }
  else
  {
LABEL_25:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
  }
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(a1, *(_QWORD *)(v18 + 8));
  if ( v16 == 0 )
  {
LABEL_43:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckMediator__UnregisterMonitor(v29);
    return;
  }
  ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v16,
    v21,
    a1,
    M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__Add__);
  v22 = *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) + 32LL);
  if ( v22 != 0 )
    (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v22 + 24))(*(_QWORD *)(v22 + 64), a1, *(_QWORD *)(v22 + 40));
  v23 = *a1;
  v24 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_38;
    }
    v26 = v23 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_38:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
  }
  v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(a1, *(_QWORD *)(v26 + 8));
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_ILckMonitor_registered__id__,
          v27,
          StringLiteral____15,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__Log(
    v28,
    StringLiteral_RegisterMonitor,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
    0x32u);
}


// ===== Liv.Lck.LckMediator :: public static void UnregisterMonitor(ILckMonitor monitor)
// RVA 0x4E1DB10-0x4E1DEB8
void __fastcall Liv_Lck_LckMediator__UnregisterMonitor(__int64 *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  int *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x20
  int *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0

  if ( (byte_6E38B37[774] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckMonitor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____15);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ILckMonitor_unregistered__id__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnregisterMonitor_called_with_unknown_monitor_id___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_UnregisterMonitor);
    byte_6E38B37[774] = 1;
  }
  v2 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( a1 == nullptr )
    goto LABEL_43;
  v3 = *a1;
  v4 = *(unsigned __int16 *)(*a1 + 302);
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
    {
      --v4;
      v6 += 4;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    v7 = v3 + 16LL * *v6 + 312;
  }
  else
  {
LABEL_10:
    v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a1, *(_QWORD *)(v7 + 8));
  if ( v5 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v5,
          v8,
          M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__ContainsKey__)
      & 1) != 0 )
  {
    v9 = M_Liv_Lck_LckMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_Liv_Lck_LckMediator_TypeInfo;
    }
    v10 = *a1;
    v11 = *(unsigned __int16 *)(*a1 + 302);
    v12 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v13 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
      {
        --v11;
        v13 += 4;
        if ( v11 == 0 )
          goto LABEL_20;
      }
      v14 = v10 + 16LL * *v13 + 312;
    }
    else
    {
LABEL_20:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(a1, *(_QWORD *)(v14 + 8));
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
        v12,
        v19,
        M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__Remove__);
      v20 = *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) + 40LL);
      if ( v20 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v20 + 24))(*(_QWORD *)(v20 + 64), a1, *(_QWORD *)(v20 + 40));
      v21 = *a1;
      v22 = *(unsigned __int16 *)(*a1 + 302);
      if ( *(_WORD *)(*a1 + 302) != 0 )
      {
        v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
        {
          --v22;
          v23 += 4;
          if ( v22 == 0 )
            goto LABEL_34;
        }
        v24 = v21 + 16LL * *v23 + 312;
      }
      else
      {
LABEL_34:
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
      }
      v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(a1, *(_QWORD *)(v24 + 8));
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_ILckMonitor_unregistered__id__,
              v27,
              StringLiteral____15,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      Liv_Lck_LckLog__Log(
        v28,
        StringLiteral_UnregisterMonitor,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
        0x40u);
      return;
    }
LABEL_43:
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckMediator__GetCameraById(v29);
    return;
  }
  v15 = *a1;
  v16 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v17 - 1) != M_Liv_Lck_ILckMonitor_TypeInfo )
    {
      --v16;
      v17 += 4;
      if ( v16 == 0 )
        goto LABEL_25;
    }
    v18 = v15 + 16LL * *v17 + 312;
  }
  else
  {
LABEL_25:
    v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a1, M_Liv_Lck_ILckMonitor_TypeInfo, 0);
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(a1, *(_QWORD *)(v18 + 8));
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_UnregisterMonitor_called_with_unknown_monitor_id___,
          v25,
          StringLiteral___32,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  Liv_Lck_LckLog__LogWarning(
    v26,
    StringLiteral_UnregisterMonitor,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMediator,
    0x44u);
}


// ===== Liv.Lck.LckMediator :: public static ILckCamera GetCameraById(string id)
// RVA 0x4E1DEB8-0x4E1DF50
__int64 __fastcall Liv_Lck_LckMediator__GetCameraById(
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
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[775] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[775] = 1;
  }
  v11 = M_Liv_Lck_LckMediator_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
      v12,
      a1,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__TryGetValue__);
    return a10;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMediator__GetMonitorById(v14);
  }
}


// ===== Liv.Lck.LckMediator :: public static ILckMonitor GetMonitorById(string id)
// RVA 0x4E1DF50-0x4E1DFE8
__int64 __fastcall Liv_Lck_LckMediator__GetMonitorById(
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
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[776] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[776] = 1;
  }
  v11 = M_Liv_Lck_LckMediator_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
      v12,
      a1,
      &a10,
      M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__TryGetValue__);
    return a10;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMediator__GetCameras(v14);
  }
}


// ===== Liv.Lck.LckMediator :: public static IEnumerable<ILckCamera> GetCameras()
// RVA 0x4E1DFE8-0x4E1E060
__int64 Liv_Lck_LckMediator__GetCameras()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (byte_6E38B37[777] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[777] = 1;
  }
  v0 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( **(_QWORD **)(v0 + 184) != 0 )
    JUMPOUT(0x48A9080);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckMediator__GetMonitors(v1);
}


// ===== Liv.Lck.LckMediator :: public static IEnumerable<ILckMonitor> GetMonitors()
// RVA 0x4E1E060-0x4E1E0D8
__int64 Liv_Lck_LckMediator__GetMonitors()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (byte_6E38B37[778] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[778] = 1;
  }
  v0 = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_LckMediator_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL) != 0 )
    JUMPOUT(0x48A9080);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckMediator__NotifyMixerAboutMonitorForCamera(v1);
}


// ===== Liv.Lck.LckMediator :: public static void NotifyMixerAboutMonitorForCamera(string monitorId, string cameraId)
// RVA 0x4E1E0D8-0x4E1E168
__int64 __fastcall Liv_Lck_LckMediator__NotifyMixerAboutMonitorForCamera(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8

  if ( (byte_6E38B37[779] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[779] = 1;
  }
  result = M_Liv_Lck_LckMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Liv_Lck_LckMediator_TypeInfo;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(result + 184) + 48LL);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v5 + 24))(
             *(_QWORD *)(v5 + 64),
             a1,
             a2,
             *(_QWORD *)(v5 + 40));
  return result;
}


// ===== Liv.Lck.LckMediator :: private static void .cctor()
// RVA 0x4E1E168-0x4E1E258
void Liv_Lck_LckMediator___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19

  if ( (byte_6E38B37[780] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__ILckCamera___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ILckMonitor__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__ILckCamera__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[780] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ILckCamera__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__ILckCamera___ctor__);
  **(_QWORD **)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__ILckMonitor__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v1,
    M_Method_System_Collections_Generic_Dictionary_string__ILckMonitor___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 184LL) + 8LL) = v1;
  JUMPOUT(0x2D838E4);
}


