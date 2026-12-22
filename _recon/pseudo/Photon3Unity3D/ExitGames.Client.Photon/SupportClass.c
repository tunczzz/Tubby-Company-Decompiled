// ===== ExitGames.Client.Photon.SupportClass :: public static List<MethodInfo> GetMethods(Type type, Type attribute)
// RVA 0x5633F0C-0x56340D8
__int64 __fastcall ExitGames_Client_Photon_SupportClass__GetMethods(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  unsigned __int64 v8; // x24
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F667 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_MethodInfo__TypeInfo);
    unk_6E3F667 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_MethodInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_MethodInfo___ctor__);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(a1, 0, 0) & 1) != 0 )
    return v4;
  if ( a1 != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 1976LL))(
           a1,
           52,
           *(_QWORD *)(*(_QWORD *)a1 + 1984LL));
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 24);
      v7 = v5;
      if ( (int)v6 >= 1 )
      {
        v8 = 0;
        while ( v8 < (unsigned int)v6 )
        {
          v9 = *(_QWORD *)(v7 + 32 + 8 * v8);
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(a2, 0, 0) & 1) != 0 )
            goto LABEL_27;
          if ( v9 == 0 )
            goto LABEL_23;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 504LL))(
                 v9,
                 a2,
                 0,
                 *(_QWORD *)(*(_QWORD *)v9 + 512LL));
          if ( (v5 & 1) != 0 )
          {
LABEL_27:
            if ( v4 == 0 )
              goto LABEL_23;
            v10 = *(_QWORD *)(v4 + 16);
            v11 = M_Method_System_Collections_Generic_List_MethodInfo__Add__;
            ++*(_DWORD *)(v4 + 28);
            if ( v10 == 0 )
              goto LABEL_23;
            v12 = *(int *)(v4 + 24);
            if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 24) )
            {
              v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v4,
                     v9,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
            }
            else
            {
              v13 = v10 + 8 * v12;
              *(_DWORD *)(v4 + 24) = v12 + 1;
              *(_QWORD *)(v13 + 32) = v9;
              v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v9);
            }
          }
          LODWORD(v6) = *(_DWORD *)(v7 + 24);
          if ( (__int64)++v8 >= (int)v6 )
            return v4;
        }
        goto LABEL_24;
      }
      return v4;
    }
  }
LABEL_23:
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  return ExitGames_Client_Photon_SupportClass__GetTickCount(v15);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static int GetTickCount()
// RVA 0x56340D8-0x5634144
__int64 ExitGames_Client_Photon_SupportClass__GetTickCount()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3

  if ( (unk_6E3F668 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F668 = 1;
  }
  v0 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(v3, v4, v5, v6);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static byte StartBackgroundCalls(Func<bool> myThread, int millisecondsInterval = 100, string taskName = "")
// RVA 0x5634144-0x5634624
__int64 __fastcall ExitGames_Client_Photon_SupportClass__StartBackgroundCalls(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x0
  int i; // w19
  __int64 v29; // x8
  __int64 v30; // x0
  int v31; // w9
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v39; // x0
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x19
  int v45; // w1
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (unk_6E3F669 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Thread__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0__StartBackgroundCalls_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_TypeInfo);
    unk_6E3F669 = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
  if ( v17 == 0 )
    goto LABEL_47;
  *(_QWORD *)(v17 + 24) = a1;
  *(_DWORD *)(v17 + 16) = a2;
  ((void (*)(void))unk_2D838E4)();
  v19 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v20 = *(_QWORD *)(v19 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v21 = *(_QWORD *)(v20 + 8);
  a12 = &a14;
  a14 = v21;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  if ( **(_QWORD **)(v22 + 184) == 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Thread__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v23,
      M_Method_System_Collections_Generic_List_Thread___ctor__);
    v24 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    }
    **(_QWORD **)(v24 + 184) = v23;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL),
      v23);
  }
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
    v25,
    v17,
    M_Method_ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0__StartBackgroundCalls_b__0__,
    0);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v26, v25, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0);
  if ( (v27 & 1) == 0 )
    goto LABEL_15;
  if ( v26 == 0 )
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_15:
    if ( v26 == 0 )
      goto LABEL_52;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_Name)(v26, a3, 0);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(v26, 1, 0);
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v26, 0);
  for ( i = 0; ; ++i )
  {
    v29 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
      v29 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    }
    v30 = **(_QWORD **)(v29 + 184);
    if ( v30 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_46:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
      goto LABEL_48;
    }
    v31 = *(_DWORD *)(v29 + 228);
    if ( i >= *(_DWORD *)(v30 + 24) )
      break;
    if ( v31 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v29);
      if ( **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL) == 0 )
        goto LABEL_46;
    }
    if ( ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)() == 0 )
    {
      v36 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v36 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
      }
      if ( **(_QWORD **)(v36 + 184) == 0 )
        goto LABEL_53;
      ((void (*)(void))System_Collections_Generic_List_object___set_Item)();
      goto LABEL_41;
    }
  }
  if ( v31 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v29);
    v29 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    v30 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
    if ( v30 == 0 )
      goto LABEL_54;
  }
  if ( *(int *)(v30 + 24) > 254 )
    goto LABEL_50;
  if ( *(_DWORD *)(v29 + 228) == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v29);
    v30 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
    if ( v30 == 0 )
      goto LABEL_49;
  }
  v32 = *(_QWORD *)(v30 + 16);
  ++*(_DWORD *)(v30 + 28);
  if ( v32 == 0 )
    goto LABEL_49;
  v33 = *(int *)(v30 + 24);
  if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 24) )
  {
    v35 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v34 = v32 + 8 * v33;
    *(_DWORD *)(v30 + 24) = v33 + 1;
    *(_QWORD *)(v34 + 32) = v26;
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v26);
  }
  v37 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
  if ( v37 == 0 )
    goto LABEL_51;
  for ( i = *(unsigned __int8 *)(v37 + 24) - 1; ; i = 0 )
  {
LABEL_41:
    if ( *a11 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a10 == 0 )
      return (unsigned int)i;
LABEL_48:
    ((void (*)(void))unk_2D83BD8)();
LABEL_49:
    ((void (*)(void))unk_2D83BE0)();
LABEL_50:
    v39 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v39);
    v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_StartBackgroundCalls___can_run_a_maximum_of_255_threads_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v40, v41, 0);
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_SupportClass_StartBackgroundCalls__);
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v40, v42);
LABEL_51:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_52:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_53:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_54:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    v44 = v43;
    if ( v45 != 1 )
      break;
    a10 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v43);
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
  v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
  return ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___ctor(v47);
}


// ===== SupportClass.<> :: public void .ctor()
// RVA 0x5634624-0x563462C
void ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static bool StopBackgroundCalls(byte id)
// RVA 0x563462C-0x5634864
__int64 __fastcall ExitGames_Client_Photon_SupportClass__StopBackgroundCalls(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _BYTE *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  unsigned int v23; // w19
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3F66A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F66A = 1;
  }
  v15 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v16 = *(_QWORD *)(v15 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v17 = *(_QWORD *)(v16 + 8);
  a12 = &a14;
  a14 = v17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v19 = **(_QWORD **)(v18 + 184);
  if ( v19 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v18 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    v19 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
    if ( v19 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_21:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_22;
    }
  }
  if ( *(_DWORD *)(v19 + 24) <= (int)a1 )
    goto LABEL_26;
  if ( *(_DWORD *)(v18 + 228) == 0 )
  {
    v20 = ((__int64 (*)(void))unk_2D83AB4)();
    v19 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
    if ( v19 == 0 )
      goto LABEL_24;
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
         v19,
         a1,
         M_Method_System_Collections_Generic_List_Thread__get_Item__) == 0 )
  {
LABEL_26:
    v23 = 0;
    goto LABEL_27;
  }
  v21 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  if ( **(_QWORD **)(v21 + 184) == 0 )
    goto LABEL_21;
  v22 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
  if ( v22 == 0 )
  {
LABEL_22:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_23;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Abort)(v22, 0);
  if ( **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL) == 0 )
  {
LABEL_23:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v25 = v24;
    if ( v26 != 1 )
      goto LABEL_32;
    a10 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    ((void (*)(void))__cxa_end_catch)();
    goto LABEL_26;
  }
  ((void (*)(void))System_Collections_Generic_List_object___set_Item)();
  v23 = 1;
LABEL_27:
  if ( *a11 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  if ( a10 == 0 )
    return v23;
  v25 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_32:
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls(v29);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static bool StopAllBackgroundCalls()
// RVA 0x5634864-0x5634B30
__int64 __fastcall ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x19
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x9
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  int v28; // w2
  int v29; // w9
  char v30; // w20
  int v32; // w1
  __int64 v33; // x0
  __int64 v34; // x0

  v18 = 115601408;
  if ( (unk_6E3F66B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Thread__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Thread__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Thread__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Thread__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F66B = 1;
  }
  v19 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  a18 = 0;
  BYTE4(a16) = 0;
  v20 = *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL);
  a14 = 0u;
  a15 = 0;
  if ( v20 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v21 = *(_QWORD *)(v19 + 184);
  BYTE4(a16) = 0;
  a11 = 0;
  a12 = (char *)&a16 + 4;
  v22 = *(_QWORD *)(v21 + 8);
  a13 = &a18;
  a18 = v22;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v23 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  v24 = **(_QWORD **)(v23 + 184);
  if ( v24 != 0 )
  {
    if ( *(_DWORD *)(v23 + 228) == 0 )
    {
      v25 = ((__int64 (*)(void))unk_2D83AB4)();
      v24 = **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
      if ( v24 == 0 )
        goto LABEL_27;
    }
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a9,
      v24,
      M_Method_System_Collections_Generic_List_Thread__GetEnumerator__);
    a14 = a9;
    a15 = a10;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = &a14;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a14,
               M_Method_System_Collections_Generic_List_Enumerator_Thread__MoveNext__)
           & 1) != 0 )
    {
      if ( a15 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Abort)(a15, 0);
    }
    v18 = 0;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a14,
      M_Method_System_Collections_Generic_List_Enumerator_Thread__Dispose__);
    v26 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    }
    v27 = **(_QWORD **)(v26 + 184);
    if ( v27 == 0 )
      goto LABEL_26;
    v28 = *(_DWORD *)(v27 + 24);
    v29 = *(_DWORD *)(v27 + 28) + 1;
    *(_DWORD *)(v27 + 24) = 0;
    *(_DWORD *)(v27 + 28) = v29;
    if ( v28 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v27 + 16), 0);
    v30 = 8;
  }
  else
  {
    v30 = 3;
  }
  while ( 1 )
  {
    if ( *a12 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    if ( a11 == 0 )
      return (v30 & 7) == 0;
    ((void (*)(void))unk_2D83BD8)();
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_26:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_27:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    if ( v32 != 1 )
      break;
    a11 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
    ((void (*)(void))__cxa_end_catch)();
    v30 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
  v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
  return ExitGames_Client_Photon_SupportClass__WriteStackTrace(v34);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static void WriteStackTrace(Exception throwable, TextWriter stream)
// RVA 0x5634B30-0x5634BF0
__int64 __fastcall ExitGames_Client_Photon_SupportClass__WriteStackTrace(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( a2 != 0 )
  {
    if ( a1 != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 648LL))(
        a2,
        v4,
        *(_QWORD *)(*(_QWORD *)a2 + 656LL));
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 456LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 464LL));
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 648LL))(
        a2,
        v5,
        *(_QWORD *)(*(_QWORD *)a2 + 656LL));
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 472LL))(
               a2,
               *(_QWORD *)(*(_QWORD *)a2 + 480LL));
    }
  }
  else if ( a1 != 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
    ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Debug__WriteLine)(v7, 0);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 456LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 464LL));
    JUMPOUT(0x5CC810C);
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SupportClass__WriteStackTrace_0(v8, v9);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static void WriteStackTrace(Exception throwable)
// RVA 0x5634BF0-0x5634C48
__int64 __fastcall ExitGames_Client_Photon_SupportClass__WriteStackTrace_0(__int64 a1)
{
  if ( (unk_6E3F66C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F66C = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__WriteStackTrace(a1, 0);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static string DictionaryToString(IDictionary dictionary, bool includeTypes = True)
// RVA 0x5634C48-0x5635A58
__int64 __fastcall ExitGames_Client_Photon_SupportClass__DictionaryToString(
        __int64 *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x24
  __int64 v15; // x25
  __int64 v16; // x26
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v26; // x8
  __int64 v27; // x22
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x23
  __int64 v53; // x23
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x9
  int *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x1
  __int64 v63; // x8
  __int64 v64; // x9
  int *v65; // x10
  __int64 v66; // x0
  __int64 v67; // x1
  __int64 v68; // x8
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x2
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x22
  __int64 v82; // x0
  __int64 v83; // x25
  __int64 v84; // x1
  __int64 v85; // x8
  __int64 v86; // x9
  int *v87; // x10
  __int64 v88; // x0
  __int64 v89; // x1
  char v90; // w0
  __int64 v91; // x8
  __int64 v92; // x9
  int *v93; // x10
  __int64 v94; // x0
  __int64 v95; // x2
  __int64 v96; // x9
  int *v97; // x10
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x1
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x1
  __int64 v104; // x0
  __int64 v105; // x8
  __int64 v106; // x10
  __int64 v107; // x3
  __int64 v108; // x0
  __int64 v109; // x8
  __int64 v110; // x20
  __int64 v111; // x9
  int *v112; // x10
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x20
  int v120; // w1
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x1
  __int64 v124; // x2

  if ( (unk_6E3F66D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__6);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___59);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___1____2___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___61);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____0___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_byte__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F66D = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a1 == nullptr )
    return StringLiteral_null;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v19, 0);
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v19, StringLiteral___59, 0);
    v21 = *a1;
    v22 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v22;
        v23 += 4;
        if ( v22 == 0 )
          goto LABEL_9;
      }
      v24 = v21 + 16LL * (*v23 + 2) + 312;
    }
    else
    {
LABEL_9:
      v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a1,
              M_System_Collections_IDictionary_TypeInfo,
              2);
    }
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(a1, *(_QWORD *)(v24 + 8));
    if ( v20 != 0 )
    {
      v26 = *(_QWORD *)v20;
      v27 = v20;
      v28 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerable_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_17;
        }
        v30 = v26 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_17:
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_System_Collections_IEnumerable_TypeInfo,
                0);
      }
      v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v27, *(_QWORD *)(v30 + 8));
      a14 = v31;
      a10 = 0;
      a11 = &a14;
      a12 = &a13;
      if ( v31 != 0 )
      {
        v32 = v31;
        while ( 1 )
        {
          v33 = *(_QWORD *)v32;
          v34 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
          {
            v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
            while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v34;
              v35 += 4;
              if ( v34 == 0 )
                goto LABEL_25;
            }
            v36 = v33 + 16LL * *v35 + 312;
          }
          else
          {
LABEL_25:
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v32,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
          if ( (v37 & 1) == 0 )
            goto LABEL_152;
          v38 = a14;
          if ( a14 == 0 )
            goto LABEL_163;
          v39 = *(_QWORD *)a14;
          v40 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
          {
            v41 = (_DWORD *)(*(_QWORD *)(v39 + 176) + 8LL);
            while ( *((_QWORD *)v41 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v40;
              v41 += 4;
              if ( v40 == 0 )
                goto LABEL_33;
            }
            v42 = v39 + 16LL * (*v41 + 1) + 312;
          }
          else
          {
LABEL_33:
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    a14,
                    M_System_Collections_IEnumerator_TypeInfo,
                    1);
          }
          v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v38, *(_QWORD *)(v42 + 8));
          if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder__get_Length)(v19, 0) > 1 )
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v19,
              StringLiteral____54,
              0);
          v44 = *a1;
          v45 = *(unsigned __int16 *)(*a1 + 302);
          if ( *(_WORD *)(*a1 + 302) != 0 )
          {
            v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
            while ( *((_QWORD *)v46 - 1) != M_System_Collections_IDictionary_TypeInfo )
            {
              --v45;
              v46 += 4;
              if ( v45 == 0 )
                goto LABEL_41;
            }
            v47 = v44 + 16LL * *v46 + 312;
          }
          else
          {
LABEL_41:
            v47 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a1,
                    M_System_Collections_IDictionary_TypeInfo,
                    0);
          }
          if ( (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v47)(a1, v43, *(_QWORD *)(v47 + 8)) != 0 )
          {
            v48 = *a1;
            v49 = *(unsigned __int16 *)(*a1 + 302);
            if ( *(_WORD *)(*a1 + 302) != 0 )
            {
              v50 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
              while ( *((_QWORD *)v50 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v49;
                v50 += 4;
                if ( v49 == 0 )
                  goto LABEL_48;
              }
              v51 = v48 + 16LL * *v50 + 312;
            }
            else
            {
LABEL_48:
              v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a1,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v54 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v51)(a1, v43, *(_QWORD *)(v51 + 8));
            if ( v54 == 0 )
              goto LABEL_164;
            v55 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v54, 0);
            v56 = *a1;
            v53 = v55;
            v57 = *(unsigned __int16 *)(*a1 + 302);
            if ( *(_WORD *)(*a1 + 302) != 0 )
            {
              v58 = (int *)(*(_QWORD *)(v56 + 176) + 8LL);
              while ( *((_QWORD *)v58 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v57;
                v58 += 4;
                if ( v57 == 0 )
                  goto LABEL_58;
              }
              v59 = v56 + 16LL * *v58 + 312;
            }
            else
            {
LABEL_58:
              v59 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a1,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v60 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v59)(a1, v43, *(_QWORD *)(v59 + 8));
            if ( v60 == 0 )
              goto LABEL_165;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v60 + 360LL))(
                    v60,
                    *(_QWORD *)(*(_QWORD *)v60 + 368LL));
          }
          else
          {
            v52 = unk_6E4F618;
            if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v53 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v52 + 32, 0);
            v14 = StringLiteral_null;
          }
          v15 = M_System_Collections_IDictionary_var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v53, v61, 0) & 1) != 0 )
            break;
          v15 = M_ExitGames_Client_Photon_Hashtable_var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v53, v62, 0) & 1) != 0 )
            break;
          v15 = M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v67 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v53, v67, 0) & 1) != 0 )
          {
            v68 = *a1;
            v69 = *(unsigned __int16 *)(*a1 + 302);
            if ( *(_WORD *)(*a1 + 302) != 0 )
            {
              v70 = (int *)(*(_QWORD *)(v68 + 176) + 8LL);
              while ( *((_QWORD *)v70 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v69;
                v70 += 4;
                if ( v69 == 0 )
                  goto LABEL_80;
              }
              v71 = v68 + 16LL * *v70 + 312;
            }
            else
            {
LABEL_80:
              v71 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a1,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v71)(a1, v43, *(_QWORD *)(v71 + 8));
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v14 != 0 )
            {
              v96 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo + 304LL);
              if ( *(unsigned __int8 *)(*(_QWORD *)v14 + 304LL) < (unsigned int)v96
                || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 200LL) + 8 * v96 - 8) != M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo )
              {
                goto LABEL_179;
              }
            }
            v74 = ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v14, 1, v95);
            goto LABEL_89;
          }
          v83 = M_string___var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v84 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v83, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v53, v84, 0) & 1) != 0 )
          {
            v85 = *a1;
            v86 = *(unsigned __int16 *)(*a1 + 302);
            if ( *(_WORD *)(*a1 + 302) != 0 )
            {
              v87 = (int *)(*(_QWORD *)(v85 + 176) + 8LL);
              while ( *((_QWORD *)v87 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v86;
                v87 += 4;
                if ( v86 == 0 )
                  goto LABEL_117;
              }
              v88 = v85 + 16LL * *v87 + 312;
            }
            else
            {
LABEL_117:
              v88 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a1,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v99 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v88)(a1, v43, *(_QWORD *)(v88 + 8));
            v15 = v99;
            v14 = StringLiteral___42;
            if ( v99 != 0 )
            {
              v16 = M_string___TypeInfo;
              if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v99, M_string___TypeInfo) == 0 )
                goto LABEL_181;
            }
            v100 = ((__int64 (__fastcall *)(__int64))System_String__Join)(v14);
            v74 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                    StringLiteral____0___,
                    v100,
                    0);
            goto LABEL_89;
          }
          v15 = M_byte___var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v89 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15, 0);
          v90 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v53, v89, 0);
          v91 = *a1;
          v92 = *(unsigned __int16 *)(*a1 + 302);
          if ( (v90 & 1) != 0 )
          {
            if ( *(_WORD *)(*a1 + 302) != 0 )
            {
              v93 = (int *)(*(_QWORD *)(v91 + 176) + 8LL);
              while ( *((_QWORD *)v93 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v92;
                v93 += 4;
                if ( v92 == 0 )
                  goto LABEL_125;
              }
              v94 = v91 + 16LL * *v93 + 312;
            }
            else
            {
LABEL_125:
              v94 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a1,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v101 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v94)(a1, v43, *(_QWORD *)(v94 + 8));
            v14 = v101;
            if ( v101 == 0 )
              goto LABEL_184;
            v15 = M_byte___TypeInfo;
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v101, M_byte___TypeInfo) == 0 )
              goto LABEL_185;
            v15 = M_byte___TypeInfo;
            v102 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, M_byte___TypeInfo);
            if ( v102 == 0 )
              goto LABEL_183;
            HIDWORD(a9) = *(_QWORD *)(v102 + 24);
            v103 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
            v74 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                    StringLiteral_byte__0__,
                    v103,
                    0);
LABEL_89:
            v14 = v74;
            goto LABEL_90;
          }
          if ( *(_WORD *)(*a1 + 302) != 0 )
          {
            v97 = (int *)(*(_QWORD *)(v91 + 176) + 8LL);
            while ( *((_QWORD *)v97 - 1) != M_System_Collections_IDictionary_TypeInfo )
            {
              --v92;
              v97 += 4;
              if ( v92 == 0 )
                goto LABEL_137;
            }
            v98 = v91 + 16LL * *v97 + 312;
          }
          else
          {
LABEL_137:
            v98 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a1,
                    M_System_Collections_IDictionary_TypeInfo,
                    0);
          }
          v104 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v98)(a1, v43, *(_QWORD *)(v98 + 8));
          if ( v104 != 0 )
          {
            v105 = *(_QWORD *)v104;
            v106 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
            if ( *(unsigned __int8 *)(*(_QWORD *)v104 + 304LL) >= (unsigned int)v106
              && *(_QWORD *)(*(_QWORD *)(v105 + 200) + 8 * v106 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
            {
              v107 = (*(__int64 (**)(void))(v105 + 440))();
              ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_0)(
                v19,
                StringLiteral__0___1__6,
                v43,
                v107,
                0);
              goto LABEL_108;
            }
          }
LABEL_90:
          if ( (a2 & 1) != 0 )
          {
            v75 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
            if ( v43 == 0 )
              goto LABEL_167;
            v15 = v75;
            v76 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v43, 0);
            if ( v76 == 0 )
              goto LABEL_166;
            v77 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v76 + 440LL))(
                    v76,
                    *(_QWORD *)(*(_QWORD *)v76 + 448LL));
            if ( v15 == 0 )
              goto LABEL_172;
            v16 = v77;
            if ( v77 != 0 )
            {
              v77 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v77, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v77 == 0 )
                goto LABEL_178;
            }
            if ( *(_DWORD *)(v15 + 24) == 0 )
              goto LABEL_168;
            *(_QWORD *)(v15 + 32) = v16;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v16);
            v78 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v78 == 0 )
              goto LABEL_169;
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_170;
            *(_QWORD *)(v15 + 40) = v43;
            v79 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v43);
            if ( v53 == 0 )
              goto LABEL_171;
            v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 440LL))(
                    v53,
                    *(_QWORD *)(*(_QWORD *)v53 + 448LL));
            v81 = v80;
            if ( v80 != 0 )
            {
              v80 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v80, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v80 == 0 )
                goto LABEL_177;
            }
            if ( *(_DWORD *)(v15 + 24) <= 2u )
              goto LABEL_174;
            *(_QWORD *)(v15 + 48) = v81;
            v82 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v81);
            if ( v14 != 0 )
            {
              v82 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v82 == 0 )
                goto LABEL_176;
            }
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) == 0 )
              goto LABEL_173;
            *(_QWORD *)(v15 + 56) = v14;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v14);
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_2)(
              v19,
              StringLiteral___0___1____2___3_,
              v15,
              0);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_0)(
              v19,
              StringLiteral__0___1__6,
              v43,
              v14,
              0);
          }
LABEL_108:
          v32 = a14;
          if ( a14 == 0 )
            goto LABEL_162;
        }
        v63 = *a1;
        v64 = *(unsigned __int16 *)(*a1 + 302);
        if ( *(_WORD *)(*a1 + 302) != 0 )
        {
          v65 = (int *)(*(_QWORD *)(v63 + 176) + 8LL);
          while ( *((_QWORD *)v65 - 1) != M_System_Collections_IDictionary_TypeInfo )
          {
            --v64;
            v65 += 4;
            if ( v64 == 0 )
              goto LABEL_72;
          }
          v66 = v63 + 16LL * *v65 + 312;
        }
        else
        {
LABEL_72:
          v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  a1,
                  M_System_Collections_IDictionary_TypeInfo,
                  0);
        }
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v66)(a1, v43, *(_QWORD *)(v66 + 8));
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v14 != 0 )
        {
          v15 = M_System_Collections_IDictionary_TypeInfo;
          v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, M_System_Collections_IDictionary_TypeInfo);
          if ( v73 == 0 )
            goto LABEL_175;
        }
        else
        {
          v73 = 0;
        }
        v74 = ExitGames_Client_Photon_SupportClass__DictionaryToString(v73, 1, v72);
        goto LABEL_89;
      }
LABEL_162:
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_163:
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_164:
      v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_165:
      v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_166:
      v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v76);
LABEL_167:
      v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v75);
LABEL_168:
      v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v77);
LABEL_169:
      v114 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v78);
      v78 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v114, 0);
LABEL_170:
      v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v78);
LABEL_171:
      v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v79);
LABEL_172:
      v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
LABEL_173:
      v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v82);
LABEL_174:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v80);
LABEL_175:
      v82 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v14, v15);
LABEL_176:
      v115 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v82);
      v80 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v115, 0);
LABEL_177:
      v116 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v80);
      v77 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v116, 0);
LABEL_178:
      v117 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v77);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v117, 0);
LABEL_179:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v14);
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_181:
  ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v15, v16);
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BD8)();
LABEL_183:
    v101 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v14, v15);
LABEL_184:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v101);
LABEL_185:
    v118 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v14, v15);
    v119 = v118;
    if ( v120 != 1 )
      break;
    a10 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v118);
    ((void (*)(void))__cxa_end_catch)();
LABEL_152:
    v108 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*a11, M_System_IDisposable_TypeInfo);
    *a12 = v108;
    if ( v108 != 0 )
    {
      v109 = *(_QWORD *)v108;
      v110 = v108;
      v111 = *(unsigned __int16 *)(*(_QWORD *)v108 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v108 + 302LL) != 0 )
      {
        v112 = (int *)(*(_QWORD *)(v109 + 176) + 8LL);
        while ( *((_QWORD *)v112 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v111;
          v112 += 4;
          if ( v111 == 0 )
            goto LABEL_157;
        }
        v113 = v109 + 16LL * *v112 + 312;
      }
      else
      {
LABEL_157:
        v113 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v108, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v113)(v110, *(_QWORD *)(v113 + 8));
    }
    if ( a10 == 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v19, StringLiteral___61, 0);
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
               v19,
               *(_QWORD *)(*(_QWORD *)v19 + 368LL));
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
  v121 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v119);
  v122 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v121);
  return ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v122, v123, v124);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static string DictionaryToString(NonAllocDictionary<byte, object> dictionary, bool includeTypes = True)
// RVA 0x5635A58-0x56364D4
// local variable allocation has failed, the output may be wrong!
__int64 ExitGames_Client_Photon_SupportClass__DictionaryToString_0(
        __int64 a1,
        unsigned int a2,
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
  __int64 v16; // x24
  __int64 v17; // x25
  __int64 v18; // x26
  __int64 v19; // x20
  __int64 v21; // x19
  __int64 v22; // x0
  void *v23; // x1
  __int64 v24; // x1
  unsigned int v25; // w22
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x1
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x2
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x9
  __int64 v53; // x25
  __int64 v54; // x1
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1
  __int64 v60; // x0
  __int64 v61; // x10
  __int64 v62; // x22
  __int64 v63; // x3
  __int64 v64; // x1
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x20
  int v72; // w1
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // [xsp+8h] [xbp+8h] BYREF
  __int64 v76; // [xsp+10h] [xbp+10h] BYREF
  void **p_vr_top; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  va_start(va, a16);
  va_arg(va, _QWORD);
  v75 = va_arg(va, _QWORD);
  v76 = va_arg(va, _QWORD);
  p_vr_top = va_arg(va, void **);
  va_end(va);
  v19 = a2;
  if ( (unk_6E3F66E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__6);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___59);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___1____2___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___61);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____0___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_byte__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F66E = 1;
  }
  va_start(va, a16);
  if ( a1 == 0 )
    return StringLiteral_null;
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v21, 0);
  if ( v21 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v21, StringLiteral___59, 0);
  va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Keys)(
                            a1,
                            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Keys__);
  va[0].__gr_top = v23;
  va[0].__vr_top = (void *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___GetEnumerator)(
                             va,
                             M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__GetEnumerator__);
  *(_QWORD *)&va[0].__gr_offs = v24;
  v76 = 0;
  p_vr_top = &va[0].__vr_top;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___MoveNext)(
            &va[0].__vr_top,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__MoveNext__)
        & 1) == 0 )
    {
      v19 = v76;
      goto LABEL_76;
    }
    v25 = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___get_Current)(
            &va[0].__vr_top,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__get_Current__);
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder__get_Length)(v21, 0) > 1 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v21, StringLiteral____54, 0);
    if ( ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
           a1,
           v25,
           M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__) != 0 )
      break;
    v29 = unk_6E4F618;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v29 + 32, 0);
    v16 = StringLiteral_null;
LABEL_16:
    v17 = M_System_Collections_IDictionary_var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v27, v30, 0) & 1) != 0 )
      goto LABEL_22;
    v17 = M_ExitGames_Client_Photon_Hashtable_var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v27, v31, 0) & 1) != 0 )
    {
LABEL_22:
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
              a1,
              v25,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v16 != 0 )
      {
        v17 = M_System_Collections_IDictionary_TypeInfo;
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, M_System_Collections_IDictionary_TypeInfo);
        if ( v38 == 0 )
          goto LABEL_88;
      }
      else
      {
        v38 = 0;
      }
      v39 = ExitGames_Client_Photon_SupportClass__DictionaryToString(v38, 1, v32, v33, v34, v35, v36, v37);
      goto LABEL_29;
    }
    v17 = M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v27, v50, 0) & 1) != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
              a1,
              v25,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v16 != 0 )
      {
        v52 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) < (unsigned int)v52
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v52 - 8) != M_ExitGames_Client_Photon_NonAllocDictionary_byte__object__TypeInfo )
        {
          goto LABEL_93;
        }
      }
      v39 = ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v16, 1, v51);
      goto LABEL_29;
    }
    v53 = M_string___var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v53, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v27, v54, 0) & 1) != 0 )
    {
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
              a1,
              v25,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
      v17 = v55;
      v16 = StringLiteral___42;
      if ( v55 != 0 )
      {
        v18 = M_string___TypeInfo;
        if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, M_string___TypeInfo) == 0 )
          goto LABEL_94;
      }
      v64 = ((__int64 (__fastcall *)(__int64))System_String__Join)(v16);
      v39 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral____0___, v64, 0);
      goto LABEL_29;
    }
    v17 = M_byte___var;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v56 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v27, v56, 0) & 1) != 0 )
    {
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
              a1,
              v25,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
      v16 = v57;
      if ( v57 == 0 )
        goto LABEL_98;
      v17 = M_byte___TypeInfo;
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, M_byte___TypeInfo) == 0 )
        goto LABEL_97;
      v17 = M_byte___TypeInfo;
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, M_byte___TypeInfo);
      if ( v58 == 0 )
        goto LABEL_99;
      HIDWORD(v75) = *(_QWORD *)(v58 + 24);
      v59 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v75 + 4);
      v39 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_byte__0__, v59, 0);
LABEL_29:
      v16 = v39;
LABEL_30:
      if ( (v19 & 1) != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
        BYTE4(v75) = v25;
        v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&v75 + 4);
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v40, 0);
        if ( v41 == 0 )
          goto LABEL_82;
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 440LL))(
                v41,
                *(_QWORD *)(*(_QWORD *)v41 + 448LL));
        if ( v17 == 0 )
          goto LABEL_83;
        v18 = v42;
        if ( v42 != 0 )
        {
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v42 == 0 )
            goto LABEL_89;
        }
        if ( *(_DWORD *)(v17 + 24) == 0 )
          goto LABEL_81;
        *(_QWORD *)(v17 + 32) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v18);
        LOBYTE(v75) = v25;
        v43 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &v75);
        v44 = v43;
        if ( v43 != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v43 == 0 )
            goto LABEL_92;
        }
        if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_86;
        *(_QWORD *)(v17 + 40) = v44;
        v45 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v44);
        if ( v27 == 0 )
          goto LABEL_85;
        v46 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 440LL))(
                v27,
                *(_QWORD *)(*(_QWORD *)v27 + 448LL));
        v47 = v46;
        if ( v46 != 0 )
        {
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v46 == 0 )
            goto LABEL_90;
        }
        if ( *(_DWORD *)(v17 + 24) <= 2u )
          goto LABEL_87;
        *(_QWORD *)(v17 + 48) = v47;
        v48 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v47);
        if ( v16 != 0 )
        {
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v48 == 0 )
            goto LABEL_91;
        }
        if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_84;
        *(_QWORD *)(v17 + 56) = v16;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v16);
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_2)(
          v21,
          StringLiteral___0___1____2___3_,
          v17,
          0);
      }
      else
      {
        BYTE4(v75) = v25;
        v49 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&v75 + 4);
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_0)(
          v21,
          StringLiteral__0___1__6,
          v49,
          v16,
          0);
      }
    }
    else
    {
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
              a1,
              v25,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
      v17 = v60;
      if ( v60 == 0 )
        goto LABEL_30;
      v61 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v60 + 304LL) < (unsigned int)v61
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v60 + 200LL) + 8 * v61 - 8) != M_ExitGames_Client_Photon_StructWrapping_StructWrapper_TypeInfo )
      {
        goto LABEL_30;
      }
      BYTE4(v75) = v25;
      v62 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&v75 + 4);
      v63 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 440LL))(
              v17,
              v19 & 1,
              *(_QWORD *)(*(_QWORD *)v17 + 448LL));
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))System_Text_StringBuilder__AppendFormat_0)(
        v21,
        StringLiteral__0___1__6,
        v62,
        v63,
        0);
    }
  }
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
          a1,
          v25,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
  if ( v26 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v26, 0);
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_byte__object___get_Item)(
            a1,
            v25,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_byte__object__get_Item__);
    if ( v28 != 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 360LL))(
              v28,
              *(_QWORD *)(*(_QWORD *)v28 + 368LL));
      goto LABEL_16;
    }
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_81:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
LABEL_82:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_83:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_84:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v48);
LABEL_85:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_86:
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v43);
LABEL_87:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v46);
LABEL_88:
  v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v17);
LABEL_89:
  v66 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v42);
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v66, 0);
LABEL_90:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v46);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v67, 0);
LABEL_91:
  v68 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v48);
  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v68, 0);
LABEL_92:
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v43);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v69, 0);
LABEL_93:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v16);
LABEL_94:
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v17, v18);
LABEL_95:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
  while ( 1 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_97:
    v57 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v17);
LABEL_98:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v57);
LABEL_99:
    v70 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v17);
    v71 = v70;
    if ( v72 != 1 )
      break;
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v70);
    v76 = v19;
    ((void (*)(void))__cxa_end_catch)();
LABEL_76:
    ((void (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object___Dispose)(
      p_vr_top,
      M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_byte__object__Dispose__);
    if ( v19 == 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v21, StringLiteral___61, 0);
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 360LL))(
               v21,
               *(_QWORD *)(*(_QWORD *)v21 + 368LL));
    }
  }
  ((void (__fastcall *)(__int64 *))unk_2CF1B6C)(&v76);
  v73 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v71);
  v74 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v73);
  return ExitGames_Client_Photon_SupportClass__HashtableToString(v74);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static string HashtableToString(Hashtable hash)
// RVA 0x56364D4-0x563652C
__int64 __fastcall ExitGames_Client_Photon_SupportClass__HashtableToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3F66F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F66F = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__DictionaryToString(a1, 1, a3, a4, a5, a6, a7, a8);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static string ByteArrayToString(byte[] list, int length = -1)
// RVA 0x563652C-0x5636568
__int64 __fastcall ExitGames_Client_Photon_SupportClass__ByteArrayToString(__int64 a1)
{
  if ( a1 != 0 )
    JUMPOUT(0x515AC98);
  return **(_QWORD **)(unk_6E4F698 + 184LL);
}


// ===== ExitGames.Client.Photon.SupportClass :: private static uint[] InitializeTable(uint polynomial)
// RVA 0x5636568-0x5636600
__int64 __fastcall ExitGames_Client_Photon_SupportClass__InitializeTable(int a1)
{
  __int64 result; // x0
  unsigned __int64 v3; // x8
  int v4; // w10
  unsigned int v5; // w9
  unsigned __int64 v6; // x10
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3

  if ( (unk_6E3F670 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E3F670 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 256);
  v3 = 0;
  while ( 1 )
  {
    v4 = 8;
    v5 = v3;
    do
    {
      --v4;
      v5 = ((int)(v5 << 31) >> 31) & a1 ^ (v5 >> 1);
    }
    while ( v4 != 0 );
    if ( result == 0 )
      break;
    if ( v3 >= *(unsigned int *)(result + 24) )
      goto LABEL_11;
    v6 = result + 4 * v3++;
    *(_DWORD *)(v6 + 32) = v5;
    if ( v3 == 256 )
      return result;
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return ExitGames_Client_Photon_SupportClass__CalculateCrc(v7, v8, v9, v10);
}


// ===== ExitGames.Client.Photon.SupportClass :: public static uint CalculateCrc(byte[] buffer, int offset, int length)
// RVA 0x5636600-0x5636740
__int64 __fastcall ExitGames_Client_Photon_SupportClass__CalculateCrc(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x24
  unsigned int v13; // w20
  __int64 v14; // x8
  unsigned int v15; // w9
  __int64 v17; // x0

  v4 = a2;
  if ( (unk_6E3F671 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F671 = 1;
  }
  v6 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v6 + 184) + 24LL) == 0 )
  {
    if ( *(_DWORD *)(v6 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ExitGames_Client_Photon_SupportClass__InitializeTable(-306674912);
    v8 = *(_QWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 24) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 24, v7);
  }
  if ( a3 < 1 )
  {
    return (unsigned int)-1;
  }
  else
  {
    v9 = (unsigned int)v4;
    v10 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
    v11 = v4 << 32;
    v12 = (unsigned int)a3;
    v13 = -1;
    while ( 1 )
    {
      if ( *(_DWORD *)(v10 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_ExitGames_Client_Photon_SupportClass_TypeInfo;
      }
      if ( a1 == 0 )
        break;
      if ( v9 >= *(unsigned int *)(a1 + 24) )
        goto LABEL_22;
      v14 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 24LL);
      if ( v14 == 0 )
        break;
      v15 = (unsigned __int8)v13 ^ *(unsigned __int8 *)(a1 + (v11 >> 32) + 32);
      if ( v15 >= *(_DWORD *)(v14 + 24) )
        goto LABEL_22;
      --v12;
      v11 += 0x100000000LL;
      ++v9;
      v13 = *(_DWORD *)(v14 + 4LL * v15 + 32) ^ (v13 >> 8);
      if ( v12 == 0 )
        return v13;
    }
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
LABEL_22:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
    return ExitGames_Client_Photon_SupportClass__CalculateCrc_0(v17);
  }
}


// ===== ExitGames.Client.Photon.SupportClass :: public static uint CalculateCrc(byte[] buffer, int length)
// RVA 0x5636740-0x56367A8
__int64 __fastcall ExitGames_Client_Photon_SupportClass__CalculateCrc_0(__int64 a1, int a2)
{
  if ( (unk_6E3F672 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F672 = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__CalculateCrc(a1, 0, a2);
}


// ===== ExitGames.Client.Photon.SupportClass :: public void .ctor()
// RVA 0x56367A8-0x56367B0
void ExitGames_Client_Photon_SupportClass___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Client.Photon.SupportClass :: private static void .cctor()
// RVA 0x56367B0-0x56368B0
void ExitGames_Client_Photon_SupportClass___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x20

  if ( (unk_6E3F673 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_SupportClass___c___cctor_b__21_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass___c_TypeInfo);
    unk_6E3F673 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  v1 = *(_QWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 8) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 8, v0);
  v2 = M_ExitGames_Client_Photon_SupportClass___c_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_ExitGames_Client_Photon_SupportClass___c_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate_TypeInfo);
  ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate___ctor(
    v4,
    v3,
    M_Method_ExitGames_Client_Photon_SupportClass___c___cctor_b__21_0__);
  *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 184LL) + 16LL) = v4;
  JUMPOUT(0x2D838E4);
}


// ===== SupportClass.IntegerMillisecondsDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x56368B0-0x563694C
__int64 __fastcall ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 0 )
    {
      a1[3] = &unk_2CF1BE4;
LABEL_6:
      a1[7] = &unk_2CF1B9C;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__Invoke(v11);
}


// ===== SupportClass.IntegerMillisecondsDelegate :: public virtual int Invoke()
// RVA 0x563694C-0x5636960
__int64 __fastcall ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__Invoke(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
}


// ===== SupportClass.IntegerMillisecondsDelegate :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
// RVA 0x5636960-0x563697C
__int64 __fastcall ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__BeginInvoke(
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
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a2, a3);
}


// ===== SupportClass.IntegerMillisecondsDelegate :: public virtual int EndInvoke(IAsyncResult result)
// RVA 0x563697C-0x56369A4
__int64 __fastcall ExitGames_Client_Photon_SupportClass_IntegerMillisecondsDelegate__EndInvoke(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838F8)(a2, 0) != 0 )
    return *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next(v3);
}


// ===== SupportClass.ThreadSafeRandom :: public static int Next()
// RVA 0x56369A4-0x5636AE0
__int64 __fastcall ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  unsigned int v19; // w20
  __int64 v20; // x19
  _BYTE *v21; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3F674 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo);
    unk_6E3F674 = 1;
  }
  v14 = M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo;
  }
  v15 = *(__int64 **)(v14 + 184);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  v16 = *v15;
  a11 = &a14;
  a14 = v16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo;
  }
  v18 = **(_QWORD **)(v17 + 184);
  if ( v18 == 0 )
    goto LABEL_14;
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 392LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 400LL));
  v20 = 0;
  v21 = (char *)&a12 + 4;
  while ( 1 )
  {
    if ( *v21 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      return v19;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_14:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    v24 = v23;
    if ( v25 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v20;
    ((void (*)(void))__cxa_end_catch)();
    v21 = a10;
    v19 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___ctor(v27);
}


// ===== SupportClass.ThreadSafeRandom :: public void .ctor()
// RVA 0x5636AE0-0x5636AE8
void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SupportClass.ThreadSafeRandom :: private static void .cctor()
// RVA 0x5636AE8-0x5636B64
void ExitGames_Client_Photon_SupportClass_ThreadSafeRandom___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F675 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo);
    unk_6E3F675 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v0, 0);
  **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== SupportClass.<> :: private static void .cctor()
// RVA 0x5636B64-0x5636BCC
void ExitGames_Client_Photon_SupportClass___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F676 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass___c_TypeInfo);
    unk_6E3F676 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_SupportClass___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_ExitGames_Client_Photon_SupportClass___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== SupportClass.<> :: public void .ctor()
// RVA 0x5636BCC-0x5636BD4
void ExitGames_Client_Photon_SupportClass___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== SupportClass.<> :: internal int <.cctor>b__21_0()
// RVA 0x5636BD4-0x5636BDC
void ExitGames_Client_Photon_SupportClass___c____cctor_b__21_0()
{
  JUMPOUT(0x523C8CC);
}


// ===== SupportClass.<> :: internal void <StartBackgroundCalls>b__0()
// RVA 0x5636BDC-0x5636C94
void __fastcall ExitGames_Client_Photon_SupportClass___c__DisplayClass6_0___StartBackgroundCalls_b__0(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  int v4; // w1
  _QWORD **v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 == 0 )
      break;
    if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(v2 + 24))(*(_QWORD *)(v2 + 64), *(_QWORD *)(v2 + 40)) & 1) == 0 )
      return;
    ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Thread__Sleep)(*(unsigned int *)(a1 + 16), 0);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v4 == 1 )
  {
    v5 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v3);
    v6 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Threading_ThreadAbortException_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v6, **v5) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v5;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    JUMPOUT(0x660E790);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v3);
  ((void (__fastcall *)(__int64))unk_296A100)(v7);
  ExitGames_Client_Photon_PreserveAttribute___ctor();
}


