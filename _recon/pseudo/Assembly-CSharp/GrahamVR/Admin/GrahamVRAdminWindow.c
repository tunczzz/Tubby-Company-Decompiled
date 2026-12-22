// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_CloseRequested()
// RVA 0x2FB36C8-0x2FB36D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_CloseRequested(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 120);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_CloseRequested(bool value)
// RVA 0x2FB36D0-0x2FB36D8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_CloseRequested(__int64 result, char a2)
{
  *(_BYTE *)(result + 120) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_FavoritesChanged()
// RVA 0x2FB36D8-0x2FB36E0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesChanged(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 121);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_FavoritesChanged(bool value)
// RVA 0x2FB36E0-0x2FB36E8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_FavoritesChanged(__int64 result, char a2)
{
  *(_BYTE *)(result + 121) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_CollapseChanged()
// RVA 0x2FB36E8-0x2FB36F0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_CollapseChanged(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 122);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_CollapseChanged(bool value)
// RVA 0x2FB36F0-0x2FB36F8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_CollapseChanged(__int64 result, char a2)
{
  *(_BYTE *)(result + 122) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_DragStarted()
// RVA 0x2FB36F8-0x2FB3700
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_DragStarted(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 123);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_DragStarted(bool value)
// RVA 0x2FB3700-0x2FB3708
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_DragStarted(__int64 result, char a2)
{
  *(_BYTE *)(result + 123) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_DragHeld()
// RVA 0x2FB3708-0x2FB3710
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_DragHeld(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 124);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_DragHeld(bool value)
// RVA 0x2FB3710-0x2FB3718
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_DragHeld(__int64 result, char a2)
{
  *(_BYTE *)(result + 124) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public int get_Frame()
// RVA 0x2FB3718-0x2FB3720
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_Frame(__int64 a1)
{
  return *(unsigned int *)(a1 + 128);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void set_Frame(int value)
// RVA 0x2FB3720-0x2FB3728
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__set_Frame(__int64 result, int a2)
{
  *(_DWORD *)(result + 128) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public Rect get_WindowRect()
// RVA 0x2FB3728-0x2FB3738
double GrahamVR_Admin_GrahamVRAdminWindow__get_WindowRect()
{
  return 0.0;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public Rect get_HandleHitRect()
// RVA 0x2FB3738-0x2FB3768
float __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_HandleHitRect(__int64 a1)
{
  return (float)(*(float *)(a1 + 112) * 0.5) + -95.0;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_Searching()
// RVA 0x2FB3768-0x2FB3778
bool __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_Searching(__int64 a1)
{
  return *(_DWORD *)(a1 + 216) > 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool get_KeyboardOpen()
// RVA 0x2FB3778-0x2FB3788
bool __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_KeyboardOpen(__int64 a1)
{
  return *(_DWORD *)(a1 + 240) == 4;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public Rect get_ParticleArea()
// RVA 0x2FB3788-0x2FB37C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_ParticleArea(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 352) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__get_MainX(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private float get_MainX()
// RVA 0x2FB37C4-0x2FB37EC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_MainX(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 352) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__get_MainRight(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private float get_MainRight()
// RVA 0x2FB37EC-0x2FB37FC
float __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_MainRight(__int64 a1)
{
  return *(float *)(a1 + 112) + -14.0;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private Rect get_Side()
// RVA 0x2FB37FC-0x2FB3828
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_Side(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 352) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__get_Current(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private GrahamAdminTabInfo get_Current()
// RVA 0x2FB3828-0x2FB38A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_Current(__int64 a1)
{
  int v2; // w1
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34AE7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    unk_6E34AE7 = 1;
  }
  v2 = *(_DWORD *)(a1 + 72);
  if ( v2 < 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
  {
    if ( v2 < *(_DWORD *)(v3 + 24) )
      JUMPOUT(0x3B01D2C);
    return 0;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(v5);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private bool get_FavoritesTab()
// RVA 0x2FB38A8-0x2FB391C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  long double v5; // q0
  float v6; // s1

  if ( (unk_6E34AE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Favorites);
    unk_6E34AE8 = 1;
  }
  result = GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1);
  if ( result != 0 )
  {
    if ( GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1) != 0 )
      JUMPOUT(0x5059A24);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__Contains(v3, v4, v5, v6);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public bool Contains(Vector2 p)
// RVA 0x2FB391C-0x2FB39AC
bool __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Contains(__int64 a1, float a2, float a3)
{
  float v3; // s2
  float v4; // s3
  float v6; // s2
  float v7; // s3

  v4 = *(float *)(a1 + 112);
  v3 = *(float *)(a1 + 116);
  if ( a2 >= 0.0 && a2 < (float)(v4 + 0.0) && a3 >= 0.0 && a3 < (float)(v3 + 0.0) )
    return true;
  v6 = v3 + 2.0;
  v7 = (float)(v4 * 0.5) + -95.0;
  return a2 >= v7 && a2 < (float)(v7 + 190.0) && a3 >= v6 && a3 < (float)(v6 + 30.0);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void GatherShown(List<GrahamVRAdminSection> into)
// RVA 0x2FB39AC-0x2FB3B00
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__GatherShown(__int64 a1, __int64 a2)
{
  int v4; // w2
  int v5; // w8
  __int64 result; // x0
  unsigned int i; // w21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x1
  __int64 v15; // x0

  if ( (unk_6E34AE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    unk_6E34AE9 = 1;
  }
  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(_DWORD *)(a2 + 28) + 1;
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 28) = v5;
  if ( v4 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(a2 + 16), 0);
  GrahamVR_Admin_GrahamVRAdminWindow__BuildDisplay(a1);
  result = *(_QWORD *)(a1 + 136);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(result + 24); ++i )
  {
    v8 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v8 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_BYTE *)(v8 + 97) == 0 )
    {
      v9 = *(_QWORD *)(a1 + 136);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v9,
              i,
              M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
      v11 = *(_QWORD *)(a2 + 16);
      v12 = M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__;
      ++*(_DWORD *)(a2 + 28);
      if ( v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v13 = *(int *)(a2 + 24);
      v14 = v10;
      if ( (unsigned int)v13 >= *(_DWORD *)(v11 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          a2,
          v10,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 192LL) + 112LL));
      }
      else
      {
        v15 = v11 + 8 * v13;
        *(_DWORD *)(a2 + 24) = v13 + 1;
        *(_QWORD *)(v15 + 32) = v14;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
      }
    }
    result = *(_QWORD *)(a1 + 136);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void BuildDisplay()
// RVA 0x2FB3B00-0x2FB3EF4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__BuildDisplay(__int64 a1)
{
  __int64 *v1; // x24
  _QWORD *v2; // x25
  __int64 v4; // x8
  int v5; // w2
  int v6; // w9
  __int64 result; // x0
  unsigned int v8; // w20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  unsigned int v13; // w22
  __int64 v14; // x0
  _QWORD *v15; // x0
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x8
  int v27; // w2
  __int64 v28; // x20
  int v29; // w9
  __int64 v30; // x9
  __int64 v31; // x11
  unsigned int v32; // w21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x10
  __int64 v40; // x1
  __int64 v41; // x0

  if ( (unk_6E34AF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Favorites);
    unk_6E34AF1 = 1;
  }
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    v6 = *(_DWORD *)(v4 + 28) + 1;
    *(_DWORD *)(v4 + 24) = 0;
    *(_DWORD *)(v4 + 28) = v6;
    if ( v5 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v4 + 16), 0);
    v2 = &M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__;
    v1 = &M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__;
    if ( *(int *)(a1 + 216) < 1 )
      goto LABEL_29;
    result = *(_QWORD *)(a1 + 64);
    if ( result != 0 )
    {
      v8 = 0;
      while ( (signed int)v8 < *(_DWORD *)(result + 24) )
      {
        v9 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v9 == 0 )
          goto LABEL_28;
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                *(_QWORD *)(v9 + 16),
                StringLiteral_Favorites,
                0)
            & 1) == 0 )
        {
          v10 = *(_QWORD *)(a1 + 64);
          if ( v10 == 0 )
            goto LABEL_28;
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v10,
                  v8,
                  M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
          if ( v11 == 0 )
            goto LABEL_28;
          v12 = *(_QWORD *)(v11 + 32);
          if ( v12 == 0 )
            goto LABEL_28;
          if ( *(int *)(v12 + 24) >= 1 )
          {
            v13 = 0;
            do
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v12,
                      v13,
                      M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
              if ( v14 == 0 )
                goto LABEL_28;
              if ( (GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(v14) & 1) != 0 )
              {
                v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                  v12,
                                  v13,
                                  M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
                if ( v15 == nullptr )
                  goto LABEL_28;
                if ( (GrahamVR_Admin_GrahamVRAdminSection__Matches(v15) & 1) != 0 )
                {
                  v16 = *(_QWORD *)(a1 + 136);
                  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                          v12,
                          v13,
                          M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
                  if ( v16 == 0 )
                    goto LABEL_28;
                  v18 = *(_QWORD *)(v16 + 16);
                  v19 = M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__;
                  ++*(_DWORD *)(v16 + 28);
                  if ( v18 == 0 )
                    goto LABEL_28;
                  v20 = *(int *)(v16 + 24);
                  v21 = v17;
                  if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                      v16,
                      v17,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v22 = v18 + 8 * v20;
                    *(_DWORD *)(v16 + 24) = v20 + 1;
                    *(_QWORD *)(v22 + 32) = v21;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
                  }
                }
              }
              ++v13;
            }
            while ( (signed int)v13 < *(_DWORD *)(v12 + 24) );
          }
        }
        result = *(_QWORD *)(a1 + 64);
        ++v8;
        if ( result == 0 )
          goto LABEL_28;
      }
      return result;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_28:
      ((void (*)(void))unk_2D83BE0)();
LABEL_29:
      result = GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1);
      if ( result == 0 )
        return result;
      v23 = result;
      if ( (GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(a1) & 1) == 0 )
        break;
      result = GrahamVR_Admin_GrahamVRAdminWindow__BuildFavorites(a1, *(_QWORD *)(a1 + 136));
LABEL_32:
      v24 = *(_DWORD *)(a1 + 232);
      if ( v24 < 0 )
        return result;
      result = *(_QWORD *)(a1 + 136);
      if ( result != 0 )
      {
        if ( v24 >= *(_DWORD *)(result + 24) )
        {
          *(_DWORD *)(a1 + 232) = -1;
          return result;
        }
        v25 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v26 = *(_QWORD *)(a1 + 136);
        if ( v26 != 0 )
        {
          v27 = *(_DWORD *)(v26 + 24);
          v28 = v25;
          v29 = *(_DWORD *)(v26 + 28) + 1;
          *(_DWORD *)(v26 + 24) = 0;
          *(_DWORD *)(v26 + 28) = v29;
          if ( v27 < 1
            || (((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v26 + 16), 0),
                (v26 = *(_QWORD *)(a1 + 136)) != 0) )
          {
            v30 = *(_QWORD *)(v26 + 16);
            ++*(_DWORD *)(v26 + 28);
            if ( v30 != 0 )
            {
              v31 = *(int *)(v26 + 24);
              if ( (unsigned int)v31 < *(_DWORD *)(v30 + 24) )
              {
                *(_DWORD *)(v26 + 24) = v31 + 1;
                *(_QWORD *)(v30 + 8 * v31 + 32) = v28;
                JUMPOUT(0x2D838E4);
              }
              JUMPOUT(0x3B01FFC);
            }
          }
        }
      }
    }
    result = *(_QWORD *)(v23 + 32);
    if ( result != 0 )
    {
      v32 = 0;
      while ( (signed int)v32 < *(_DWORD *)(result + 24) )
      {
        v33 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v33 == 0 )
          goto LABEL_28;
        if ( (GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(v33) & 1) != 0 )
        {
          v34 = *(_QWORD *)(v23 + 32);
          if ( v34 == 0 )
            goto LABEL_28;
          v35 = *(_QWORD *)(a1 + 136);
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v34,
                  v32,
                  *v2);
          if ( v35 == 0 )
            goto LABEL_28;
          v37 = *(_QWORD *)(v35 + 16);
          v38 = *v1;
          ++*(_DWORD *)(v35 + 28);
          if ( v37 == 0 )
            goto LABEL_28;
          v39 = *(int *)(v35 + 24);
          v40 = v36;
          if ( (unsigned int)v39 >= *(_DWORD *)(v37 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v35,
              v36,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 32) + 192LL) + 112LL));
          }
          else
          {
            v41 = v37 + 8 * v39;
            *(_DWORD *)(v35 + 24) = v39 + 1;
            *(_QWORD *)(v41 + 32) = v40;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v41 + 32);
          }
        }
        result = *(_QWORD *)(v23 + 32);
        ++v32;
        if ( result == 0 )
          goto LABEL_28;
      }
      goto LABEL_32;
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void OnOpened(GrahamVRAdminGui g)
// RVA 0x2FB3EF4-0x2FB3F28
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__OnOpened(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2

  if ( a2 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminGui__AnimSet(a2);
    *(_DWORD *)(a1 + 240) = 0;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__SelectTab(v4, v5, v6);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void SelectTab(string tabName)
// RVA 0x2FB3F28-0x2FB3FE4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__SelectTab(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  unsigned int i; // w21
  __int64 v6; // x0

  if ( (unk_6E34AEA & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    unk_6E34AEA = 1;
  }
  result = *(_QWORD *)(a1 + 64);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(result + 24); ++i )
  {
    v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v6 + 16), a2, 0) & 1) != 0 )
      return GrahamVR_Admin_GrahamVRAdminWindow__SelectTab_0(a1, i);
    result = *(_QWORD *)(a1 + 64);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void SelectTab(int index)
// RVA 0x2FB3FE4-0x2FB40B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__SelectTab_0(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  bool v5; // w22
  int v6; // w8
  __int64 v7; // x0

  v3 = result;
  if ( (unk_6E34AED & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    unk_6E34AED = 1;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    v4 = *(_QWORD *)(v3 + 64);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) > a2 )
      {
        v5 = *(_DWORD *)(v3 + 72) == a2 && *(_DWORD *)(v3 + 216) < 1;
        *(_QWORD *)(v3 + 224) = **(_QWORD **)(unk_6E4F698 + 184LL);
        *(_DWORD *)(v3 + 72) = a2;
        *(_DWORD *)(v3 + 216) = 0;
        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 224);
        v6 = *(_DWORD *)(v3 + 240);
        *(_DWORD *)(v3 + 232) = -1;
        if ( (unsigned int)(v6 - 3) <= 1 )
          *(_DWORD *)(v3 + 240) = 0;
        if ( !v5 )
          *(_QWORD *)(v3 + 304) = 0;
      }
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminWindow__Type(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void Type(char c)
// RVA 0x2FB40B4-0x2FB4110
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Type(__int64 result, unsigned __int16 a2)
{
  int v2; // w8
  __int64 v3; // x9

  if ( a2 >= 0x20u )
  {
    v2 = *(_DWORD *)(result + 216);
    if ( v2 <= 31 )
    {
      v3 = *(_QWORD *)(result + 152);
      *(_DWORD *)(result + 216) = v2 + 1;
      if ( v3 != 0 )
      {
        if ( (unsigned int)v2 < *(_DWORD *)(v3 + 24) )
        {
          *(_WORD *)(v3 + 2LL * v2 + 32) = a2;
          return GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged();
        }
      }
      else
      {
        result = ((__int64 (*)(void))unk_2D83BE0)();
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged();
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void SearchChanged()
// RVA 0x2FB4110-0x2FB414C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 result; // x0

  v1 = a1;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__CreateString_1)(
         0,
         *(_QWORD *)(a1 + 152),
         0,
         *(unsigned int *)(a1 + 216),
         0);
  *(_QWORD *)(v1 + 224) = v2;
  v1 += 224;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1, v2);
  *(_QWORD *)(v1 + 80) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void Backspace()
// RVA 0x2FB414C-0x2FB4164
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Backspace(__int64 a1)
{
  int v1; // w8
  bool v2; // vf
  int v3; // w8

  v1 = *(_DWORD *)(a1 + 216);
  v2 = __OFSUB__(v1, 1);
  v3 = v1 - 1;
  if ( v3 < 0 == v2 )
  {
    *(_DWORD *)(a1 + 216) = v3;
    return GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(a1);
  }
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void ClearSearch()
// RVA 0x2FB4164-0x2FB417C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__ClearSearch(__int64 a1)
{
  if ( *(int *)(a1 + 216) >= 1 )
  {
    *(_DWORD *)(a1 + 216) = 0;
    return GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(a1);
  }
  return a1;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void Build(GrahamVRAdminGui g, float time, float deltaTime)
// RVA 0x2FB417C-0x2FB42BC
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Build(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x0
  float v9; // s2
  float v10; // s3
  int v11; // w8
  __int64 v12; // x0

  *(_QWORD *)(a1 + 336) = a2;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 336);
  if ( a2 == 0 )
    goto LABEL_8;
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 104);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 344);
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a2 + 112);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 352);
  v9 = *(float *)(a1 + 112);
  v10 = *(float *)(a1 + 116);
  *(_BYTE *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  GrahamVR_Admin_GrahamVRAdminGui__BeginFrame(a2, 0.0, 0.0, v9, v10, a3, a4);
  v11 = *(_DWORD *)(a1 + 240);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 176);
  *(_BYTE *)(a2 + 168) = v11 != 0;
  *(_OWORD *)(a2 + 152) = *(_OWORD *)(a1 + 276);
  v8 = *(_QWORD *)(a1 + 344);
  if ( v8 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminDrawList__Clear(v8);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawBase(a1);
    if ( *(_BYTE *)(a1 + 100) != 0 )
      GrahamVR_Admin_GrahamVRAdminWindow__DrawParticles(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawSidebar(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawTopBar(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__BuildDisplay(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DetectViewChange(a1);
    if ( *(int *)(a1 + 216) <= 0 )
      GrahamVR_Admin_GrahamVRAdminWindow__DrawPills(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawBreadcrumb(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawContent(a1);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawHandle(a1);
    *(_BYTE *)(a2 + 169) = 1;
    GrahamVR_Admin_GrahamVRAdminWindow__DrawPopup(a1);
    *(_BYTE *)(a2 + 169) = 0;
    GrahamVR_Admin_GrahamVRAdminGui__EndFrame(a2);
  }
  else
  {
LABEL_8:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    GrahamVR_Admin_GrahamVRAdminWindow__DrawBase(v12);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawBase()
// RVA 0x2FB42BC-0x2FB4438
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawBase(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int v4; // s10
  int v5; // s8
  int v6; // s9
  __int64 v7; // x20
  unsigned int v8; // w0
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x8
  __int64 v15; // x20
  unsigned int v16; // w0
  long double v17; // q0
  long double v18; // q1
  long double v19; // q2
  long double v20; // q3
  long double v21; // q4
  long double v22; // q5
  double v23; // d6
  long double v24; // q7
  __int64 v25; // x8
  __int64 v26; // x20
  unsigned int v27; // w0
  __int64 v28; // x8
  unsigned int v29; // w21
  unsigned int v30; // w0
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v43; // x0

  v1 = *(_QWORD *)(a1 + 352);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 336);
    if ( v2 != 0 )
    {
      v4 = *(_DWORD *)(v1 + 716);
      v5 = *(_DWORD *)(a1 + 112);
      v6 = *(_DWORD *)(a1 + 116);
      v7 = *(_QWORD *)(a1 + 344);
      v8 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v2 + 300), 0.9);
      if ( v7 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v7, v8, 0, v9, v10, v11, v12, v13);
        v14 = *(_QWORD *)(a1 + 336);
        if ( v14 != 0 )
        {
          v15 = *(_QWORD *)(a1 + 344);
          v16 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v14 + 312), *(float *)(a1 + 108));
          if ( v15 != 0 )
          {
            *(_QWORD *)&v17 = 0;
            *(_QWORD *)&v18 = 0;
            LODWORD(v19) = v5;
            LODWORD(v20) = v6;
            LODWORD(v21) = v4;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v15, v16, v17, v18, v19, v20, v21, v22, v23, v24);
            v25 = *(_QWORD *)(a1 + 336);
            if ( v25 != 0 )
            {
              v26 = *(_QWORD *)(a1 + 344);
              v27 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v25 + 232), *(float *)(a1 + 108) * 0.05);
              v28 = *(_QWORD *)(a1 + 336);
              if ( v28 != 0 )
              {
                v29 = v27;
                v30 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v28 + 232), 0.0);
                if ( v26 != 0 )
                {
                  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectVertical(v26, v29, v30, 0, v31, v32, v33, v34);
                  v40 = *(_QWORD *)(a1 + 336);
                  if ( v40 != 0 )
                  {
                    v41 = *(_QWORD *)(a1 + 344);
                    if ( v41 != 0 )
                      return GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
                               v41,
                               *(_DWORD *)(v40 + 260),
                               0,
                               v35,
                               v36,
                               v37,
                               v38,
                               v39);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v43 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawParticles(v43);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawParticles()
// RVA 0x2FB4438-0x2FB4660
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawParticles(_WORD *a1)
{
  _WORD *v1; // x19
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x25
  double v10; // d8
  double v11; // d9
  double v12; // d10
  double v13; // d0
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  float *v18; // x8
  float *v19; // x8
  float v20; // s8
  float v21; // s9
  float v22; // s10
  unsigned __int64 v23; // x23
  unsigned int v24; // w22
  __int64 i; // x24
  __int64 v26; // x8
  __int64 v27; // x0

  v1 = a1;
  if ( (unk_6E34AEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    a1 = (_WORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    unk_6E34AEB = 1;
  }
  v3 = (__int64 *)(v1 + 104);
  v2 = *((_QWORD *)v1 + 26);
  v4 = *((unsigned int *)v1 + 26);
  if ( v2 != 0 && (_DWORD)v4 == *(_DWORD *)(v2 + 24)
    || (v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, (unsigned int)v4),
        *v3 = v5,
        ((void (__fastcall *)(_WORD *, __int64))unk_2D838E4)(v1 + 104, v5),
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo),
        a1 = (_WORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v6, 1337, 0),
        (int)v4 < 1) )
  {
LABEL_11:
    v19 = *((float **)v1 + 44);
    if ( v19 != nullptr )
    {
      v20 = v19[152];
      v21 = v19[153];
      v22 = v19[154];
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v20, v21, v22);
      if ( (int)v4 < 1 )
        return;
      v23 = 0;
      v24 = (unsigned int)a1;
      for ( i = 32; ; i += 16 )
      {
        v26 = *v3;
        if ( *v3 == 0 )
          break;
        if ( v23 >= *(unsigned int *)(v26 + 24) )
          goto LABEL_22;
        a1 = *((_WORD **)v1 + 43);
        if ( a1 == nullptr )
          break;
        GrahamVR_Admin_GrahamVRAdminDrawList__Particle(
          a1,
          v24,
          *(float *)(v26 + i + 12),
          *(float *)(v26 + i),
          *(float *)(v26 + i + 4),
          *(float *)(v26 + i + 8));
        if ( v4 == ++v23 )
          return;
      }
    }
  }
  else if ( v6 != 0 )
  {
    v7 = 0;
    v8 = 32;
    while ( 1 )
    {
      v9 = *v3;
      v10 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 448LL));
      v11 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 448LL));
      v12 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 448LL));
      a1 = (_WORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(
                      v6,
                      *(_QWORD *)(*(_QWORD *)v6 + 448LL));
      if ( v9 == 0 )
        break;
      if ( v7 >= *(unsigned int *)(v9 + 24) )
        goto LABEL_22;
      v14 = v13;
      v15 = v10;
      ++v7;
      v16 = v11;
      v17 = v12;
      v18 = (float *)(v9 + v8);
      v8 += 16;
      *v18 = v15;
      v18[1] = v16;
      v18[2] = v17;
      v18[3] = (float)(v14 + v14) + 1.2;
      if ( v4 == v7 )
        goto LABEL_11;
    }
  }
  a1 = (_WORD *)((__int64 (__fastcall *)(_WORD *))unk_2D83BE0)(a1);
LABEL_22:
  v27 = ((__int64 (__fastcall *)(_WORD *))unk_2D83BE8)(a1);
  GrahamVR_Admin_GrahamVRAdminWindow__DrawSidebar(v27);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawSidebar()
// RVA 0x2FB4660-0x2FB51E8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawSidebar(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        double a8,
        long double a9,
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
        __int64 a20)
{
  float v20; // s11
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x0
  float v25; // s10
  float v26; // s8
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  unsigned int v45; // w0
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x20
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x3
  __int64 v73; // x4
  __int64 v74; // x5
  __int64 v75; // x6
  __int64 v76; // x7
  __int64 v77; // x8
  __int64 v78; // x28
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x0
  _QWORD *v83; // x25
  __int64 v84; // x0
  __int64 v85; // x8
  int v86; // w24
  float v87; // s12
  __int64 v88; // x22
  unsigned __int64 v89; // x21
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x8
  float v93; // s0
  __int64 v94; // x8
  unsigned __int64 v95; // x21
  signed __int64 v96; // x9
  __int64 v97; // x8
  float v98; // s1
  __int64 v99; // x8
  __int64 v100; // x0
  int v101; // w8
  __int64 v102; // x0
  long double v103; // q0
  long double v104; // q1
  long double v105; // q2
  long double v106; // q3
  long double v107; // q4
  long double v108; // q5
  double v109; // d6
  long double v110; // q7
  __int64 v111; // x8
  __int64 v112; // x0
  float v113; // s8
  long double v114; // q0
  long double v115; // q1
  long double v116; // q2
  long double v117; // q3
  long double v118; // q4
  long double v119; // q5
  double v120; // d6
  long double v121; // q7
  __int64 v122; // x8
  __int64 v123; // x0
  unsigned __int64 v124; // x21
  int v125; // w29
  long double v126; // q0
  long double v127; // q2
  long double v128; // q3
  __int64 v129; // x8
  __int64 v130; // x22
  __int64 v131; // x0
  float v132; // s14
  char v133; // w0
  __int64 v134; // x3
  __int64 v135; // x4
  __int64 v136; // x5
  __int64 v137; // x6
  __int64 v138; // x7
  char v139; // w23
  __int64 v140; // x4
  __int64 v141; // x5
  __int64 v142; // x6
  __int64 v143; // x7
  float v144; // s0
  float v145; // s15
  __int64 v146; // x8
  bool v147; // w24
  __int64 v148; // x8
  __int64 v149; // x24
  unsigned int v150; // w0
  long double v151; // q0
  long double v152; // q1
  long double v153; // q2
  long double v154; // q3
  long double v155; // q4
  long double v156; // q5
  double v157; // d6
  long double v158; // q7
  unsigned int *v159; // x8
  __int64 v160; // x26
  _QWORD *v161; // x20
  unsigned int v162; // w25
  unsigned int v163; // w27
  unsigned int *v164; // x8
  __int64 v165; // x26
  __int64 v166; // x25
  unsigned int v167; // w0
  __int64 v168; // x8
  __int64 v169; // x8
  __int64 v170; // x0
  float v171; // s9
  float v172; // s8
  float v173; // s12
  float v174; // s13
  unsigned int v175; // w0
  __int64 v176; // x8
  unsigned int v177; // w20
  __int64 v178; // x21
  unsigned int v179; // w0
  __int64 v180; // x3
  __int64 v181; // x4
  __int64 v182; // x5
  __int64 v183; // x6
  __int64 v184; // x7
  __int64 v185; // x3
  __int64 v186; // x4
  __int64 v187; // x5
  __int64 v188; // x6
  __int64 v189; // x7
  __int64 v190; // x0
  __int64 v191; // x8
  __int64 v192; // x20
  unsigned int v193; // w0
  __int64 v194; // x3
  __int64 v195; // x4
  __int64 v196; // x5
  __int64 v197; // x6
  __int64 v198; // x7
  __int64 *v199; // x8
  __int64 v200; // x20
  __int64 v201; // x22
  unsigned int v202; // w21
  __int64 v203; // x6
  __int64 v204; // x7
  double v205; // d0
  float v206; // s0
  float32x2_t v207; // d2
  float32x2_t v208; // d1
  unsigned int v209; // w0
  unsigned int v210; // w8
  __int64 v211; // x8
  __int64 v212; // x0
  __int64 v213; // x8
  __int64 v214; // x0
  __int64 v216; // x0
  char v217; // [xsp+14h] [xbp+14h]

  if ( (unk_6E34AEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Favorites);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E34AEC = 1;
  }
  v22 = *(_QWORD *)(a1 + 352);
  BYTE4(a20) = 0;
  LOBYTE(a20) = 0;
  if ( v22 == 0 )
    goto LABEL_114;
  v23 = *(_QWORD *)(a1 + 336);
  if ( v23 == 0 )
    goto LABEL_114;
  v24 = *(_QWORD *)(a1 + 344);
  if ( v24 == 0 )
    goto LABEL_114;
  v25 = *(float *)(v22 + 744);
  LODWORD(a6) = 14.0;
  *(float *)&a4 = v25;
  v26 = *(float *)(a1 + 116) + -20.0;
  LODWORD(a2) = 10.0;
  LODWORD(a3) = 10.0;
  *(float *)&a5 = v26;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v24, *(_DWORD *)(v23 + 316), a2, a3, a4, a5, a6, a7, a8, a9);
  v32 = *(_QWORD *)(a1 + 336);
  if ( v32 == 0 )
    goto LABEL_114;
  v33 = *(_QWORD *)(a1 + 344);
  if ( v33 == 0 )
    goto LABEL_114;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v33, *(_DWORD *)(v32 + 308), 0, v27, v28, v29, v30, v31);
  v39 = *(_QWORD *)(a1 + 336);
  v40 = *(_QWORD *)(a1 + 344);
  if ( *(_BYTE *)(a1 + 24) != 0 )
  {
    if ( v39 == 0 || v40 == 0 )
      goto LABEL_114;
    GrahamVR_Admin_GrahamVRAdminDrawList__Image(
      *(_QWORD *)(a1 + 344),
      *(_DWORD *)(v39 + 320),
      0,
      v34,
      v35,
      v36,
      v37,
      v38);
  }
  else
  {
    if ( v39 == 0 )
      goto LABEL_114;
    v45 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v39 + 232), 0.4);
    if ( v40 == 0 )
      goto LABEL_114;
    GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v40, v45, 0, v46, v47, v48, v49, v50);
    v55 = *(_QWORD *)(a1 + 336);
    if ( v55 == 0 )
      goto LABEL_114;
    v56 = *(_QWORD *)(a1 + 344);
    if ( v56 == 0 )
      goto LABEL_114;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(
      v56,
      *(_DWORD *)(v55 + 240),
      *(_DWORD *)(v55 + 236),
      0,
      v51,
      v52,
      v53,
      v54);
    v61 = *(_QWORD *)(a1 + 336);
    if ( v61 == 0 )
      goto LABEL_114;
    v62 = *(_QWORD *)(a1 + 344);
    v63 = *(unsigned int *)(v61 + 320);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminIcons__Draw(v62, 23, v63, 0, v57, v58, v59, v60);
  }
  v64 = *(_QWORD *)(a1 + 336);
  if ( v64 == 0 )
    goto LABEL_114;
  if ( *(_QWORD *)(a1 + 352) == 0 )
    goto LABEL_114;
  v65 = *(_QWORD *)(a1 + 344);
  if ( v65 == 0 )
    goto LABEL_114;
  GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
    v65,
    *(_QWORD *)(a1 + 16),
    *(unsigned int *)(v64 + 320),
    0,
    v41,
    v42,
    v43,
    v44);
  v70 = *(_QWORD *)(a1 + 336);
  if ( v70 == 0 )
    goto LABEL_114;
  if ( *(_QWORD *)(a1 + 352) == 0 )
    goto LABEL_114;
  v71 = *(_QWORD *)(a1 + 344);
  if ( v71 == 0 )
    goto LABEL_114;
  GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
    v71,
    *(_QWORD *)(a1 + 32),
    *(unsigned int *)(v70 + 184),
    0,
    v66,
    v67,
    v68,
    v69);
  v78 = a1 + 192;
  v77 = *(_QWORD *)(a1 + 192);
  if ( v77 == 0 )
    goto LABEL_114;
  v79 = *(_QWORD *)(a1 + 64);
  if ( v79 == 0 )
    goto LABEL_114;
  if ( *(_DWORD *)(v79 + 24) != *(_DWORD *)(v77 + 24) )
  {
    v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_float___TypeInfo);
    *(_QWORD *)(a1 + 192) = v80;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v80);
    v81 = *(_QWORD *)(a1 + 64);
    if ( v81 == 0 )
      goto LABEL_114;
    v82 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, *(unsigned int *)(v81 + 24));
    *(_QWORD *)(a1 + 200) = v82;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v82);
    v79 = *(_QWORD *)(a1 + 64);
    if ( v79 == 0 )
      goto LABEL_114;
  }
  v83 = &M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__;
  *((float *)&a18 + 1) = v26;
  if ( *(int *)(v79 + 24) < 1 )
  {
    v86 = 0;
  }
  else
  {
    v84 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v84 == 0 )
      goto LABEL_114;
    v85 = v84;
    v79 = *(_QWORD *)(a1 + 64);
    if ( v79 == 0 )
      goto LABEL_114;
    v86 = *(_DWORD *)(v85 + 28);
  }
  v20 = 11.0;
  v87 = 82.0;
  v88 = 8;
  while ( 1 )
  {
    v89 = v88 - 8;
    if ( v88 - 8 >= *(int *)(v79 + 24) )
      break;
    v90 = *(_QWORD *)(a1 + 200);
    if ( v90 == 0 )
      goto LABEL_114;
    if ( v89 >= *(unsigned int *)(v90 + 24) )
      goto LABEL_143;
    *(_DWORD *)(v90 + 4 * v88) = -1082130432;
    v79 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v79 == 0 )
      goto LABEL_114;
    if ( *(_DWORD *)(v79 + 28) != v86 )
    {
      v91 = *(_QWORD *)(a1 + 64);
      if ( v91 == 0 )
        goto LABEL_114;
      v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v91,
              (unsigned int)v89,
              M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
      if ( v79 == 0 )
        goto LABEL_114;
      v92 = *(_QWORD *)(a1 + 200);
      if ( v92 == 0 )
        goto LABEL_114;
      if ( v89 >= *(unsigned int *)(v92 + 24) )
        goto LABEL_143;
      v93 = v87 + 5.0;
      v87 = v87 + 11.0;
      v86 = *(_DWORD *)(v79 + 28);
      *(float *)(v92 + 4 * v88) = v93;
    }
    v94 = *(_QWORD *)v78;
    if ( *(_QWORD *)v78 == 0 )
      goto LABEL_114;
    if ( v89 >= *(unsigned int *)(v94 + 24) )
      goto LABEL_143;
    *(float *)(v94 + 4 * v88) = v87;
    v87 = v87 + 32.0;
    v79 = *(_QWORD *)(a1 + 64);
    ++v88;
    if ( v79 == 0 )
      goto LABEL_114;
  }
  v95 = 0;
  v20 = v25 + 10.0;
  while ( 1 )
  {
    v96 = *(int *)(v79 + 24);
    if ( (__int64)v95 >= v96 )
      break;
    v97 = *(_QWORD *)(a1 + 200);
    if ( v97 == 0 )
      goto LABEL_114;
    if ( v95 >= *(unsigned int *)(v97 + 24) )
      goto LABEL_143;
    v98 = *(float *)(v97 + 4 * v95 + 32);
    if ( v98 >= 0.0 )
    {
      v99 = *(_QWORD *)(a1 + 336);
      if ( v99 == 0 )
        goto LABEL_114;
      v100 = *(_QWORD *)(a1 + 344);
      if ( v100 == 0 )
        goto LABEL_114;
      GrahamVR_Admin_GrahamVRAdminDrawList__Rect_0(
        v100,
        *(_DWORD *)(v99 + 256),
        26.0,
        v98,
        (float)(v25 + 10.0) + -16.0,
        v98 + 1.0);
      v79 = *(_QWORD *)(a1 + 64);
    }
    ++v95;
    if ( v79 == 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_114:
          ((void (*)(void))unk_2D83BE0)();
LABEL_115:
          v169 = *(_QWORD *)(a1 + 336);
          if ( v169 != 0 )
          {
            v170 = *(_QWORD *)(a1 + 344);
            if ( v170 != 0 )
            {
              v171 = (float)(*((float *)&a18 + 1) + 10.0) + -54.0;
              GrahamVR_Admin_GrahamVRAdminDrawList__Rect_0(
                v170,
                *(_DWORD *)(v169 + 256),
                24.0,
                v171 + -7.0,
                *(float *)&a18 + -14.0,
                v171 + -6.0);
              v172 = *(float *)(a1 + 48);
              v173 = *(float *)(a1 + 52);
              v174 = *(float *)(a1 + 56);
              if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v172, v173, v174);
              v176 = *(_QWORD *)(a1 + 336);
              if ( v176 != 0 )
              {
                v177 = v175;
                v178 = *(_QWORD *)(a1 + 344);
                v179 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v176 + 300), 0.6);
                if ( v178 != 0 )
                {
                  GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v178, v179, 0, v180, v181, v182, v183, v184);
                  v190 = *(_QWORD *)(a1 + 344);
                  if ( v190 != 0 )
                  {
                    GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v190, v177, 0, v185, v186, v187, v188, v189);
                    v191 = *(_QWORD *)(a1 + 336);
                    if ( v191 != 0 )
                    {
                      v192 = *(_QWORD *)(a1 + 344);
                      v193 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v191 + 320), 0.2);
                      if ( v192 != 0 )
                      {
                        GrahamVR_Admin_GrahamVRAdminDrawList__Ring(v192, v193, 0, v194, v195, v196, v197, v198);
                        v199 = (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                                  *(_QWORD *)(a1 + 40),
                                  0)
                              & 1) != 0
                             ? &StringLiteral_Player
                             : (__int64 *)(a1 + 40);
                        v200 = *v199;
                        if ( *v199 != 0 )
                        {
                          v201 = *(_QWORD *)(a1 + 160);
                          v202 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(
                                   *v199,
                                   0,
                                   0);
                          if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
                          v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToUpperInvariant)(v202, 0);
                          if ( v201 != 0 )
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
        if ( *(_DWORD *)(v201 + 24) == 0 )
          goto LABEL_143;
        v206 = *(float *)(a1 + 48);
        v207.n64_u64[0] = *(unsigned __int64 *)(a1 + 52);
        *(_WORD *)(v201 + 32) = v79;
        v208.n64_u64[0] = vmul_f32(v207, (float32x2_t)0x3DE147AE3F170A3DLL).n64_u64[0];
        if ( (float)((float)((float)(v206 * 0.3) + v208.n64_f32[0]) + v208.n64_f32[1]) > 0.62 )
          break;
        v211 = *(_QWORD *)(a1 + 336);
        if ( v211 != 0 )
        {
          v210 = *(_DWORD *)(v211 + 320);
LABEL_138:
          v212 = *(_QWORD *)(a1 + 344);
          if ( v212 != 0 )
          {
            v208.n64_f32[0] = (float)(v171 + 23.0) + -16.0;
            LODWORD(v205) = 24.0;
            GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
              v212,
              *(_QWORD *)(a1 + 160),
              0,
              1,
              v210,
              0,
              v203,
              v204,
              v205,
              v208.n64_f64[0],
              32.0);
            v213 = *(_QWORD *)(a1 + 336);
            if ( v213 != 0 && *(_QWORD *)(a1 + 352) != 0 )
            {
              v214 = *(_QWORD *)(a1 + 344);
              if ( v214 != 0 )
                return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(
                         v214,
                         v200,
                         *(_DWORD *)(v213 + 180),
                         65.0,
                         v171,
                         v20 + -52.0);
            }
          }
        }
      }
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(0.08, 0.08, 0.1);
      v210 = v209;
      goto LABEL_138;
    }
  }
  *(float *)&a18 = v25 + 10.0;
  if ( *(int *)(a1 + 216) > 0 )
  {
    v217 = 1;
LABEL_74:
    v124 = 0;
    v20 = v25 + -16.0;
    v125 = 13;
    while ( 1 )
    {
      if ( (__int64)v124 >= *(int *)(v79 + 24) )
        goto LABEL_115;
      v79 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      v129 = *(_QWORD *)v78;
      if ( *(_QWORD *)v78 == 0 )
        goto LABEL_114;
      if ( v124 >= *(unsigned int *)(v129 + 24) )
        goto LABEL_143;
      v130 = v79;
      v131 = *(_QWORD *)(a1 + 336);
      if ( v131 == 0 )
        goto LABEL_114;
      *(float *)&v127 = v25 + -16.0;
      LODWORD(v126) = 18.0;
      LODWORD(v128) = 30.0;
      v132 = *(float *)(v129 + 4 * v124 + 32);
      v133 = GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(
               v131,
               v125 ^ 0xA11CE00u,
               (_BYTE *)&a20 + 4,
               &a20,
               v126,
               v132,
               v127,
               v128);
      if ( *(_QWORD *)(a1 + 336) == 0 )
        goto LABEL_114;
      v139 = v133;
      GrahamVR_Admin_GrahamVRAdminGui__Anim(*(_QWORD *)(a1 + 336), v125 ^ 0xA11CE00u, 0, v134, v135, v136, v137, v138);
      v145 = v144;
      if ( (*(_DWORD *)&v217 & 1) != 0 )
        break;
      v146 = *(unsigned int *)(a1 + 72);
      v147 = v124 == v146 || v144 > 0.01;
      if ( v144 > 0.01 && v124 != v146 )
        goto LABEL_88;
LABEL_92:
      if ( v130 == 0 )
        goto LABEL_114;
      v159 = *(unsigned int **)(a1 + 336);
      v160 = *(_QWORD *)(a1 + 344);
      v161 = v83;
      v162 = *(_DWORD *)(v130 + 24);
      if ( v147 )
      {
        if ( v159 == nullptr )
          goto LABEL_114;
        v163 = v159[59];
      }
      else
      {
        if ( v159 == nullptr )
          goto LABEL_114;
        v163 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v159[63], v159[45], v145);
      }
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminIcons__Draw(v160, v162, v163, 0, v140, v141, v142, v143);
      v164 = *(unsigned int **)(a1 + 336);
      v165 = *(_QWORD *)(a1 + 344);
      v166 = *(_QWORD *)(v130 + 16);
      if ( v147 )
      {
        if ( v164 == nullptr )
          goto LABEL_114;
        v167 = v164[80];
      }
      else
      {
        if ( v164 == nullptr )
          goto LABEL_114;
        v167 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v164[46], v164[45], v145);
      }
      if ( *(_QWORD *)(a1 + 352) == 0 || v165 == 0 )
        goto LABEL_114;
      GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(v165, v166, v167, 55.0, v132, v20 + -44.0);
      v83 = v161;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(v130 + 16),
              StringLiteral_Favorites,
              0)
          & 1) != 0 )
      {
        v168 = *(_QWORD *)(a1 + 80);
        if ( v168 == 0 )
          goto LABEL_114;
        if ( *(int *)(v168 + 32) >= 1 )
          GrahamVR_Admin_GrahamVRAdminWindow__Badge(a1, (float)(v20 + 18.0) + -14.0, v132 + 15.0);
      }
      if ( (v139 & 1) != 0 )
        GrahamVR_Admin_GrahamVRAdminWindow__SelectTab_0(a1, v124);
      v79 = *(_QWORD *)(a1 + 64);
      ++v124;
      v125 += 977;
      if ( v79 == 0 )
        goto LABEL_114;
    }
    if ( v144 > 0.01 )
    {
LABEL_88:
      v148 = *(_QWORD *)(a1 + 336);
      if ( v148 == 0 )
        goto LABEL_114;
      v149 = *(_QWORD *)(a1 + 344);
      v150 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v148 + 224), v144);
      if ( v149 == 0 )
        goto LABEL_114;
      *(float *)&v152 = v132;
      *(float *)&v153 = v25 + -16.0;
      LODWORD(v151) = 18.0;
      LODWORD(v154) = 30.0;
      LODWORD(v155) = 9.0;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v149, v150, v151, v152, v153, v154, v155, v156, v157, v158);
    }
    v147 = false;
    goto LABEL_92;
  }
  v101 = *(_DWORD *)(a1 + 72);
  v217 = 1;
  if ( v101 < 0 || v101 >= (int)v96 )
    goto LABEL_74;
  if ( *(_QWORD *)v78 == 0 )
    goto LABEL_114;
  if ( (unsigned int)v101 < *(_DWORD *)(*(_QWORD *)v78 + 24LL) )
  {
    v102 = *(_QWORD *)(a1 + 336);
    if ( v102 == 0 )
      goto LABEL_114;
    GrahamVR_Admin_GrahamVRAdminGui__Anim(v102, 349293168, 0, v72, v73, v74, v75, v76);
    v111 = *(_QWORD *)(a1 + 336);
    if ( v111 == 0 )
      goto LABEL_114;
    v112 = *(_QWORD *)(a1 + 344);
    if ( v112 == 0 )
      goto LABEL_114;
    v113 = *(float *)&v103;
    LODWORD(v106) = 30.0;
    LODWORD(v107) = 9.0;
    *(float *)&v105 = v25 + -16.0;
    LODWORD(v103) = 18.0;
    *(float *)&v104 = v113;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
      v112,
      *(_DWORD *)(v111 + 220),
      v103,
      v104,
      v105,
      v106,
      v107,
      v108,
      v109,
      v110);
    v122 = *(_QWORD *)(a1 + 336);
    if ( v122 == 0 )
      goto LABEL_114;
    v123 = *(_QWORD *)(a1 + 344);
    if ( v123 == 0 )
      goto LABEL_114;
    LODWORD(v116) = 3.0;
    LODWORD(v117) = 14.0;
    LODWORD(v118) = 1.5;
    *(float *)&v115 = (float)(v113 + 15.0) + -7.0;
    LODWORD(v114) = 19.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
      v123,
      *(_DWORD *)(v122 + 232),
      v114,
      v115,
      v116,
      v117,
      v118,
      v119,
      v120,
      v121);
    v79 = *(_QWORD *)(a1 + 64);
    if ( v79 == 0 )
      goto LABEL_114;
    v217 = 0;
    goto LABEL_74;
  }
LABEL_143:
  v216 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v79);
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawTopBar(v216);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawTopBar()
// RVA 0x2FB51E8-0x2FB5A50
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawTopBar(
        __int64 a1,
        long double a2,
        double a3,
        long double a4,
        long double a5,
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
        __int64 a16)
{
  __int64 v17; // x8
  float v18; // s3
  __int64 v19; // x0
  float v20; // s14
  float v21; // s8
  float v22; // s9
  char v23; // w0
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  char v29; // w20
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  float v35; // s0
  __int64 v36; // x0
  float v37; // s11
  float v38; // s0
  __int64 v39; // x8
  float v40; // s12
  __int64 v41; // x21
  float v42; // s0
  unsigned int v43; // w0
  long double v44; // q0
  long double v45; // q1
  long double v46; // q2
  long double v47; // q3
  long double v48; // q4
  long double v49; // q5
  double v50; // d6
  long double v51; // q7
  __int64 v52; // x8
  __int64 v53; // x21
  unsigned int v54; // w0
  __int64 v55; // x8
  unsigned int v56; // w0
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  __int64 v62; // x8
  __int64 v63; // x21
  float v64; // s0
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  unsigned int v69; // w22
  long double v70; // q0
  long double v71; // q1
  long double v72; // q2
  long double v73; // q3
  long double v74; // q4
  long double v75; // q5
  long double v76; // q6
  __int64 v77; // x3
  __int64 v78; // x0
  float v79; // s11
  float v80; // s12
  __int64 v81; // x8
  __int64 v82; // x9
  __int64 v83; // x7
  __int64 v84; // x0
  __int64 v85; // x5
  __int64 v86; // x6
  __int64 v87; // x7
  __int64 v88; // x8
  __int64 v89; // x8
  float v90; // s1
  float v91; // s0
  float v92; // s0
  __int64 v93; // x0
  long double v94; // q1
  long double v95; // q2
  long double v96; // q3
  long double v97; // q4
  long double v98; // q5
  double v99; // d6
  long double v100; // q7
  __int64 v101; // x8
  long double v102; // q0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x7
  __int64 Current; // x0
  _BOOL8 v107; // x4
  __int64 v108; // x0
  __int64 v109; // x7
  __int64 v110; // x0
  float v111; // s10
  __int64 result; // x0
  __int64 v113; // x21
  float v114; // s0
  __int64 v115; // x20
  unsigned int v116; // w0
  __int64 v117; // x3
  __int64 v118; // x4
  __int64 v119; // x5
  __int64 v120; // x6
  __int64 v121; // x7
  __int64 v122; // x3
  __int64 v123; // x4
  __int64 v124; // x5
  __int64 v125; // x6
  __int64 v126; // x7
  __int64 v127; // x8
  __int64 v128; // x0
  float v129; // s0
  float v130; // s8
  __int64 v131; // x0
  bool v132; // w0
  __int64 v133; // x3
  __int64 v134; // x4
  __int64 v135; // x5
  __int64 v136; // x6
  __int64 v137; // x7
  bool v138; // w8
  bool v139; // w10
  __int64 v140; // x8
  float v141; // s0
  __int64 v142; // x8
  float v143; // s1
  float v144; // s1
  float v145; // s0
  int v146; // w21
  __int64 v147; // x3
  __int64 v148; // x4
  __int64 v149; // x5
  __int64 v150; // x6
  __int64 v151; // x7
  unsigned int v152; // w20
  __int64 v153; // x0
  __int64 v154; // x0

  if ( (unk_6E34AEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Search_function____);
    unk_6E34AEE = 1;
  }
  v17 = *(_QWORD *)(a1 + 352);
  BYTE4(a16) = 0;
  LOBYTE(a16) = 0;
  BYTE4(a15) = 0;
  LOBYTE(a15) = 0;
  BYTE4(a14) = 0;
  if ( v17 == 0 )
    goto LABEL_89;
  v18 = *(float *)(a1 + 112);
  v19 = *(_QWORD *)(a1 + 336);
  v20 = v18 + -14.0;
  v21 = (float)(*(float *)(v17 + 744) + 10.0) + 14.0;
  v22 = (float)((float)((float)(v18 + -14.0) - v21) * 0.46) <= 330.0
      ? (float)((float)(v18 + -14.0) - v21) * 0.46
      : 330.0;
  if ( v19 == 0 )
    goto LABEL_89;
  LODWORD(a5) = 1108869120;
  *(float *)&a4 = *(int *)(a1 + 216) <= 0 ? v22 : v22 + -36.0;
  *(float *)&a2 = (float)(*(float *)(v17 + 744) + 10.0) + 14.0;
  v23 = GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(v19, 1587856385, (_BYTE *)&a16 + 4, &a16, a2, 14.0, a4, a5);
  if ( *(_QWORD *)(a1 + 336) == 0 )
    goto LABEL_89;
  v29 = v23;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(*(_QWORD *)(a1 + 336), 1587856385, 0, v24, v25, v26, v27, v28);
  v36 = *(_QWORD *)(a1 + 336);
  if ( v36 == 0 )
    goto LABEL_89;
  v37 = v35;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v36, 1587856390, 0, v30, v31, v32, v33, v34);
  v39 = *(_QWORD *)(a1 + 336);
  if ( v39 == 0 )
    goto LABEL_89;
  v40 = v38;
  v41 = *(_QWORD *)(a1 + 344);
  v42 = v37 * 0.6;
  if ( (float)(v37 * 0.6) <= (float)(v40 * 0.4) )
    v42 = v40 * 0.4;
  v43 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v39 + 316), *(_DWORD *)(v39 + 192), v42);
  if ( v41 == 0 )
    goto LABEL_89;
  *(float *)&v44 = v21;
  *(float *)&v46 = v22;
  LODWORD(v45) = 14.0;
  LODWORD(v48) = 11.0;
  LODWORD(v47) = 1108869120;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v41, v43, v44, v45, v46, v47, v48, v49, v50, v51);
  v52 = *(_QWORD *)(a1 + 336);
  if ( v52 == 0 )
    goto LABEL_89;
  v53 = *(_QWORD *)(a1 + 344);
  v54 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v52 + 308), *(_DWORD *)(v52 + 260), v37);
  v55 = *(_QWORD *)(a1 + 336);
  if ( v55 == 0 )
    goto LABEL_89;
  v56 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v54, *(_DWORD *)(v55 + 232), v40);
  if ( v53 == 0 )
    goto LABEL_89;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v53, v56, 0, v57, v58, v59, v60, v61);
  v62 = *(_QWORD *)(a1 + 336);
  if ( v62 == 0 )
    goto LABEL_89;
  v63 = *(_QWORD *)(a1 + 344);
  if ( v37 <= v40 )
    v64 = v40;
  else
    v64 = v37;
  v69 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v62 + 252), *(_DWORD *)(v62 + 180), v64);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminIcons__Draw(v63, 13, v69, 0, v65, v66, v67, v68);
  v77 = *(unsigned int *)(a1 + 216);
  v78 = *(_QWORD *)(a1 + 344);
  v79 = v21 + 38.0;
  v80 = v22 + -72.0;
  if ( (_DWORD)v77 != 0 )
  {
    v81 = *(_QWORD *)(a1 + 336);
    if ( v81 == 0 )
      goto LABEL_89;
    v82 = *(_QWORD *)(a1 + 352);
    if ( v82 == 0 )
      goto LABEL_89;
    if ( v78 == 0 )
      goto LABEL_89;
    *(_QWORD *)&v75 = 0;
    *(float *)&v70 = v21 + 38.0;
    *(float *)&v72 = v22 + -72.0;
    LODWORD(v71) = 14.0;
    LODWORD(v73) = 1108869120;
    LODWORD(v74) = *(_DWORD *)(v82 + 656);
    GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect(
      v78,
      *(_QWORD *)(a1 + 152),
      0,
      v77,
      *(_DWORD *)(v81 + 180),
      v70,
      v71,
      v72,
      v73,
      v74,
      v75,
      v76);
    v84 = *(_QWORD *)(a1 + 336);
    if ( v84 == 0 )
      goto LABEL_89;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__IconButton(v84, 1587856386, 16, 0, 0, (__int64)&a15, 0, v83) & 1) != 0
      && *(int *)(a1 + 216) >= 1 )
    {
      *(_DWORD *)(a1 + 216) = 0;
      GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(a1);
    }
  }
  else
  {
    v88 = *(_QWORD *)(a1 + 336);
    if ( v88 == 0 || *(_QWORD *)(a1 + 352) == 0 || v78 == 0 )
      goto LABEL_89;
    GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
      v78,
      StringLiteral_Search_function____,
      *(_DWORD *)(v88 + 188),
      v21 + 38.0,
      14.0,
      v22 + -72.0);
  }
  if ( *(_DWORD *)(a1 + 240) == 4 )
  {
    v89 = *(_QWORD *)(a1 + 336);
    if ( v89 == 0 )
      goto LABEL_89;
    v90 = 1.1;
    v91 = *(float *)(v89 + 140) - (float)(floorf(*(float *)(v89 + 140) / 1.1) * 1.1);
    if ( v91 <= 1.1 )
      v90 = v91;
    if ( v91 >= 0.0 )
      v92 = v90;
    else
      v92 = 0.0;
    if ( v92 < 0.65 )
    {
      if ( *(_QWORD *)(a1 + 352) == 0 )
        goto LABEL_89;
      v93 = *(_QWORD *)(a1 + 344);
      if ( v93 == 0 )
        goto LABEL_89;
      GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
        v93,
        *(_QWORD *)(a1 + 152),
        0,
        *(unsigned int *)(a1 + 216),
        0,
        v85,
        v86,
        v87);
      v101 = *(_QWORD *)(a1 + 336);
      *(float *)&v102 = (float)(v79 + *(float *)&v102) + 1.5;
      if ( *(float *)&v102 >= (float)(v79 + v80) )
        *(float *)&v102 = v79 + v80;
      if ( v101 == 0 )
        goto LABEL_89;
      v103 = *(_QWORD *)(a1 + 344);
      if ( v103 == 0 )
        goto LABEL_89;
      LODWORD(v94) = 25.0;
      LODWORD(v96) = 16.0;
      LODWORD(v95) = 1070386381;
      LODWORD(v97) = 1061997773;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
        v103,
        *(_DWORD *)(v101 + 236),
        v102,
        v94,
        v95,
        v96,
        v97,
        v98,
        v99,
        v100);
    }
  }
  if ( (v29 & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(a1, 4, v21, 14.0, v22, 38.0);
  v104 = *(_QWORD *)(a1 + 336);
  if ( v104 == 0 )
    goto LABEL_89;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IconButton(v104, 202399233, 16, 1, 0, (__int64)&a15 + 4, 0, v87) & 1) != 0 )
    *(_BYTE *)(a1 + 120) = 1;
  if ( GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1) == 0 )
    goto LABEL_62;
  Current = GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1);
  if ( Current == 0 )
    goto LABEL_89;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
          *(_QWORD *)(Current + 16),
          StringLiteral_Settings,
          0)
      & 1) != 0 )
    v107 = *(_DWORD *)(a1 + 216) < 1;
  else
LABEL_62:
    v107 = false;
  v108 = *(_QWORD *)(a1 + 336);
  if ( v108 == 0 )
    goto LABEL_89;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IconButton(v108, 202399234, 15, 1, v107, (__int64)&a15 + 4, 0, v105) & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminWindow__SelectTab(a1, StringLiteral_Settings);
  v110 = *(_QWORD *)(a1 + 336);
  if ( v110 == 0 )
    goto LABEL_89;
  v111 = (float)((float)((float)((float)(v20 + -38.0) + -38.0) + -8.0) + -38.0) + -8.0;
  result = GrahamVR_Admin_GrahamVRAdminGui__IconButton(
             v110,
             202399235,
             14,
             1,
             *(_DWORD *)(a1 + 240) == 1,
             (__int64)&a15 + 4,
             0,
             v109);
  if ( (result & 1) != 0 )
    result = GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(a1, 1, v111, 14.0, 38.0, 38.0);
  if ( *(int *)(a1 + 96) >= 1 )
  {
    v113 = *(_QWORD *)(a1 + 336);
    if ( v113 != 0 )
    {
      v114 = ((float (__fastcall *)(__int64, float))sinf)(result, *(float *)(v113 + 140) * 5.0);
      v115 = *(_QWORD *)(a1 + 344);
      v116 = GrahamVR_Admin_GrahamVRAdminGui__Fade(
               *(_DWORD *)(v113 + 232),
               (float)(1.0 - (float)((float)((float)(v114 * 0.5) + 0.5) * 0.5)) * 0.25);
      if ( v115 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v115, v116, 0, v117, v118, v119, v120, v121);
        v127 = *(_QWORD *)(a1 + 336);
        if ( v127 != 0 )
        {
          v128 = *(_QWORD *)(a1 + 344);
          if ( v128 != 0 )
          {
            result = GrahamVR_Admin_GrahamVRAdminDrawList__Circle(
                       v128,
                       *(_DWORD *)(v127 + 236),
                       0,
                       v122,
                       v123,
                       v124,
                       v125,
                       v126);
            goto LABEL_75;
          }
        }
      }
    }
LABEL_89:
    v154 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__DetectViewChange(v154);
  }
LABEL_75:
  v129 = v21 + v22;
  v130 = (float)(v111 - (float)(v21 + v22)) + -20.0;
  if ( v130 > 20.0 )
  {
    v131 = *(_QWORD *)(a1 + 336);
    if ( v131 != 0 )
    {
      v132 = GrahamVR_Admin_GrahamVRAdminGui__DragArea(
               v131,
               222978049,
               (_BYTE *)&a14 + 4,
               v129 + 10.0,
               14.0,
               v130,
               38.0);
      v138 = *(_BYTE *)(a1 + 124) != 0;
      *(_BYTE *)(a1 + 123) |= BYTE4(a14);
      v139 = v132 || v138;
      v140 = *(_QWORD *)(a1 + 336);
      *(_BYTE *)(a1 + 124) = v139;
      if ( v140 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminGui__Anim(v140, 222978049, 0, v133, v134, v135, v136, v137);
        v142 = *(_QWORD *)(a1 + 336);
        if ( v142 != 0 )
        {
          if ( v141 <= 1.0 )
            v143 = v141;
          else
            v143 = 1.0;
          v144 = (float)(v143 * 0.55) + 0.35;
          if ( v141 >= 0.0 )
            v145 = v144;
          else
            v145 = 0.35;
          v146 = 0;
          v152 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v142 + 252), v145);
          while ( 1 )
          {
            v153 = *(_QWORD *)(a1 + 344);
            if ( v153 == 0 )
              break;
            result = GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v153, v152, 0, v147, v148, v149, v150, v151);
            if ( ++v146 == 6 )
              return result;
          }
        }
      }
    }
    goto LABEL_89;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DetectViewChange()
// RVA 0x2FB5A50-0x2FB5ACC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DetectViewChange(__int64 result)
{
  int v1; // w9
  __int64 v2; // x19
  int v3; // w10
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_DWORD *)(result + 72);
  v2 = result;
  v3 = *(_DWORD *)(result + 232);
  v4 = *(_DWORD *)(result + 216) > 0;
  if ( v1 != *(_DWORD *)(result + 320) || v3 != *(_DWORD *)(result + 324) || *(unsigned __int8 *)(result + 328) != v4 )
  {
    v5 = *(_QWORD *)(result + 336);
    *(_DWORD *)(v2 + 320) = v1;
    *(_DWORD *)(v2 + 324) = v3;
    *(_BYTE *)(v2 + 328) = v4;
    if ( v5 != 0 )
    {
      result = GrahamVR_Admin_GrahamVRAdminGui__AnimSet(v5);
      *(_BYTE *)(v2 + 316) = 1;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminWindow__DrawPills(v6);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawPills()
// RVA 0x2FB5ACC-0x2FB6430
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawPills(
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
  __int64 v13; // x9
  __int64 v14; // x8
  int v15; // w2
  float v16; // s9
  float v17; // s10
  float v18; // s8
  int v19; // w10
  __int64 result; // x0
  __int64 v21; // x20
  __int64 v22; // x20
  unsigned int v23; // w21
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x10
  __int64 v30; // x1
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x0
  long double v34; // q0
  long double v35; // q1
  long double v36; // q2
  long double v37; // q3
  long double v38; // q4
  long double v39; // q5
  double v40; // d6
  long double v41; // q7
  __int64 v42; // x0
  float v43; // s9
  float v44; // s15
  int v45; // w20
  float v46; // s12
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w8
  float v51; // s1
  float v52; // s0
  unsigned int v53; // w21
  float v54; // s12
  float v55; // s13
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 v66; // x8
  __int64 v67; // x0
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // x8
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x3
  __int64 v77; // x4
  __int64 v78; // x5
  __int64 v79; // x6
  __int64 v80; // x7
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x3
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  int v89; // s0
  __int64 v90; // x0
  int v91; // s11
  long double v92; // q0
  long double v93; // q1
  long double v94; // q2
  long double v95; // q3
  long double v96; // q4
  long double v97; // q5
  double v98; // d6
  long double v99; // q7
  __int64 v100; // x8
  __int64 v101; // x0
  int v102; // s10
  __int64 v103; // x8
  __int64 v104; // x21
  unsigned int v105; // w0
  __int64 v106; // x3
  __int64 v107; // x4
  __int64 v108; // x5
  __int64 v109; // x6
  __int64 v110; // x7
  long double v111; // q0
  long double v112; // q2
  long double v113; // q3
  unsigned int v114; // w21
  int v115; // w29
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x22
  float v119; // s10
  __int64 v120; // x0
  __int64 v121; // x3
  __int64 v122; // x4
  __int64 v123; // x5
  __int64 v124; // x6
  __int64 v125; // x7
  __int64 v126; // x0
  __int64 v127; // x4
  __int64 v128; // x5
  __int64 v129; // x6
  __int64 v130; // x7
  float v131; // s0
  unsigned int *v132; // x8
  unsigned int v133; // w23
  __int64 v134; // x8
  __int64 v135; // x24
  unsigned int v136; // w25
  float v137; // s12
  __int64 v138; // x0
  __int64 v139; // x8
  __int64 v140; // x0
  __int64 v141; // x8
  __int64 v142; // x0
  __int64 v143; // x3
  __int64 v144; // x4
  __int64 v145; // x5
  __int64 v146; // x6
  __int64 v147; // x7
  __int64 v148; // x0
  float v149; // s0
  __int64 v150; // x0
  float v151; // s10
  __int64 v152; // x0
  __int64 appended; // x0
  __int64 v154; // x8
  long double v155; // q0
  long double v156; // q1
  long double v157; // q2
  long double v158; // q3
  long double v159; // q4
  long double v160; // q5
  long double v161; // q6
  unsigned int *v162; // x8
  unsigned int v163; // w8
  __int64 v164; // x9
  __int64 v165; // x0
  __int64 v166; // x20
  __int64 v167; // x3
  __int64 v168; // x4
  __int64 v169; // x5
  __int64 v170; // x6
  __int64 v171; // x7
  __int64 v172; // x19
  __int64 v173; // x0
  int v174; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34AEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_All);
    unk_6E34AEF = 1;
  }
  v13 = *(_QWORD *)(a1 + 352);
  BYTE4(a12) = 0;
  LOBYTE(a12) = 0;
  BYTE4(a11) = 0;
  LOBYTE(a11) = 0;
  if ( v13 == 0 )
    goto LABEL_111;
  v14 = *(_QWORD *)(a1 + 144);
  if ( v14 == 0 )
    goto LABEL_111;
  v15 = *(_DWORD *)(v14 + 24);
  v16 = *(float *)(v13 + 744);
  v17 = *(float *)(a1 + 112);
  v18 = *(float *)(v13 + 656);
  v19 = *(_DWORD *)(v14 + 28) + 1;
  *(_DWORD *)(v14 + 24) = 0;
  *(_DWORD *)(v14 + 28) = v19;
  if ( v15 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v14 + 16), 0);
  result = GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1);
  if ( result != 0 )
  {
    v21 = result;
    if ( (GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(a1) & 1) != 0 || (v22 = *(_QWORD *)(v21 + 32)) == 0 )
    {
      GrahamVR_Admin_GrahamVRAdminWindow__BuildFavorites(a1, *(_QWORD *)(a1 + 144));
    }
    else if ( *(int *)(v22 + 24) >= 1 )
    {
      v23 = 0;
      do
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v22,
                v23,
                M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
        if ( v24 == 0 )
          goto LABEL_111;
        if ( (GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(v24) & 1) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 144);
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v22,
                  v23,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
          if ( v25 == 0 )
            goto LABEL_111;
          v27 = *(_QWORD *)(v25 + 16);
          v28 = M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__;
          ++*(_DWORD *)(v25 + 28);
          if ( v27 == 0 )
            goto LABEL_111;
          v29 = *(int *)(v25 + 24);
          v30 = v26;
          if ( (unsigned int)v29 >= *(_DWORD *)(v27 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v25,
              v26,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 32) + 192LL) + 112LL));
          }
          else
          {
            v31 = v27 + 8 * v29;
            *(_DWORD *)(v25 + 24) = v29 + 1;
            *(_QWORD *)(v31 + 32) = v30;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 32);
          }
        }
      }
      while ( (signed int)++v23 < *(_DWORD *)(v22 + 24) );
    }
    v32 = *(_QWORD *)(a1 + 144);
    if ( v32 != 0 )
    {
      if ( *(_DWORD *)(a1 + 232) >= *(_DWORD *)(v32 + 24) )
        *(_DWORD *)(a1 + 232) = -1;
      v33 = *(_QWORD *)(a1 + 344);
      if ( v33 != 0 )
      {
        *(double *)&v34 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v33, StringLiteral_All, v18);
        v42 = *(_QWORD *)(a1 + 144);
        if ( v42 != 0 )
        {
          v43 = (float)(v16 + 10.0) + 14.0;
          if ( *(int *)(v42 + 24) >= 1 )
          {
            v44 = *(float *)&v34 + 52.0;
            v45 = 0;
            v46 = (float)(*(float *)&v34 + 52.0) + 8.0;
            while ( 1 )
            {
              v47 = *(_QWORD *)(a1 + 344);
              v48 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
              if ( v48 == 0 )
                goto LABEL_111;
              if ( v47 == 0 )
                goto LABEL_111;
              *(double *)&v34 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v47, *(_QWORD *)(v48 + 24), v18);
              v49 = *(_QWORD *)(a1 + 144);
              if ( v49 == 0 )
                goto LABEL_111;
              v50 = *(_DWORD *)(v49 + 24);
              v51 = 70.0;
              v52 = *(float *)&v34 + 30.0;
              if ( v45 == v50 - 1 )
                v51 = 0.0;
              if ( (float)(v46 + v52) <= (float)((float)((float)(v17 + -14.0) - v43) - v51) )
              {
                ++v45;
                v46 = v46 + (float)(v52 + 8.0);
                if ( v45 < v50 )
                  continue;
              }
              goto LABEL_38;
            }
          }
          v44 = *(float *)&v34 + 52.0;
          v45 = 0;
LABEL_38:
          v53 = -1;
          v54 = v43;
          do
          {
            v55 = v44;
            if ( (v53 & 0x80000000) == 0 )
            {
              v56 = *(_QWORD *)(a1 + 144);
              if ( v56 == 0 )
                goto LABEL_111;
              v57 = *(_QWORD *)(a1 + 344);
              v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v56,
                      v53,
                      M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
              if ( v58 == 0 || v57 == 0 )
                goto LABEL_111;
              *(double *)&v34 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v57, *(_QWORD *)(v58 + 24), v18);
              v55 = *(float *)&v34 + 30.0;
            }
            v59 = *(_QWORD *)(a1 + 336);
            if ( v59 == 0 )
              goto LABEL_111;
            v60 = *(_QWORD *)(a1 + 344);
            if ( v60 == 0 )
              goto LABEL_111;
            *(_QWORD *)&v37 = 0x4200000042000000LL;
            *(float *)&v34 = v54;
            *(float *)&v36 = v55;
            LODWORD(v38) = 10.0;
            LODWORD(v35) = 1115160576;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
              v60,
              *(_DWORD *)(v59 + 316),
              v34,
              v35,
              v36,
              v37,
              v38,
              v39,
              v40,
              v41);
            v66 = *(_QWORD *)(a1 + 336);
            if ( v66 == 0 )
              goto LABEL_111;
            v67 = *(_QWORD *)(a1 + 344);
            if ( v67 == 0 )
              goto LABEL_111;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
              v67,
              *(_DWORD *)(v66 + 308),
              0,
              v61,
              v62,
              v63,
              v64,
              v65);
            ++v53;
            v54 = v54 + (float)(v55 + 8.0);
          }
          while ( v45 != v53 );
          v73 = *(_QWORD *)(a1 + 144);
          if ( v73 == 0 )
            goto LABEL_111;
          v174 = *(_DWORD *)(a1 + 232);
          if ( v45 < *(_DWORD *)(v73 + 24) )
          {
            v74 = *(_QWORD *)(a1 + 336);
            if ( v74 == 0 )
              goto LABEL_111;
            v75 = *(_QWORD *)(a1 + 344);
            if ( v75 == 0 )
              goto LABEL_111;
            *(_QWORD *)&v37 = 0x4200000042000000LL;
            *(float *)&v34 = v54;
            LODWORD(v38) = 10.0;
            LODWORD(v35) = 1115160576;
            LODWORD(v36) = 1115160576;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
              v75,
              *(_DWORD *)(v74 + 316),
              v34,
              v35,
              v36,
              v37,
              v38,
              v39,
              v40,
              v41);
            v81 = *(_QWORD *)(a1 + 336);
            if ( v81 == 0 )
              goto LABEL_111;
            v82 = *(_QWORD *)(a1 + 344);
            if ( v82 == 0 )
              goto LABEL_111;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
              v82,
              *(_DWORD *)(v81 + 308),
              0,
              v76,
              v77,
              v78,
              v79,
              v80);
          }
          v83 = *(_QWORD *)(a1 + 336);
          if ( v83 != 0 )
          {
            GrahamVR_Admin_GrahamVRAdminGui__Anim(v83, 349293169, 0, v68, v69, v70, v71, v72);
            v90 = *(_QWORD *)(a1 + 336);
            if ( v90 != 0 )
            {
              v91 = v89;
              GrahamVR_Admin_GrahamVRAdminGui__Anim(v90, 349293170, 0, v84, v85, v86, v87, v88);
              v100 = *(_QWORD *)(a1 + 336);
              if ( v100 != 0 )
              {
                v101 = *(_QWORD *)(a1 + 344);
                if ( v101 != 0 )
                {
                  v102 = LODWORD(v92);
                  *(_QWORD *)&v95 = 0x4200000042000000LL;
                  LODWORD(v92) = v91;
                  LODWORD(v96) = 10.0;
                  LODWORD(v93) = 1115160576;
                  LODWORD(v94) = v102;
                  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
                    v101,
                    *(_DWORD *)(v100 + 228),
                    v92,
                    v93,
                    v94,
                    v95,
                    v96,
                    v97,
                    v98,
                    v99);
                  v103 = *(_QWORD *)(a1 + 336);
                  if ( v103 != 0 )
                  {
                    v104 = *(_QWORD *)(a1 + 344);
                    v105 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v103 + 232), 0.55);
                    if ( v104 != 0 )
                    {
                      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v104, v105, 0, v106, v107, v108, v109, v110);
                      v114 = -1;
                      v115 = 131;
                      while ( 1 )
                      {
                        if ( (v114 & 0x80000000) != 0 )
                        {
                          v119 = v44;
                          v118 = StringLiteral_All;
                        }
                        else
                        {
                          v116 = *(_QWORD *)(a1 + 144);
                          if ( v116 == 0 )
                            break;
                          v117 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                   v116,
                                   v114,
                                   M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
                          if ( v117 == 0 || *(_QWORD *)(a1 + 344) == 0 )
                            break;
                          v118 = *(_QWORD *)(v117 + 24);
                          *(double *)&v111 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(
                                               *(_QWORD *)(a1 + 344),
                                               v118,
                                               v18);
                          v119 = *(float *)&v111 + 30.0;
                        }
                        v120 = *(_QWORD *)(a1 + 336);
                        if ( v120 == 0 )
                          break;
                        *(_QWORD *)&v113 = 0x4200000042000000LL;
                        *(float *)&v111 = v43;
                        *(float *)&v112 = v119;
                        if ( (GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(
                                v120,
                                v115 ^ 0xB0BB1E0u,
                                (_BYTE *)&a12 + 4,
                                &a12,
                                v111,
                                62.0,
                                v112,
                                v113)
                            & 1) != 0
                          && v114 != *(_DWORD *)(a1 + 232) )
                        {
                          *(_DWORD *)(a1 + 232) = v114;
                          *(_QWORD *)(a1 + 304) = 0;
                        }
                        v126 = *(_QWORD *)(a1 + 336);
                        if ( v126 == 0 )
                          break;
                        GrahamVR_Admin_GrahamVRAdminGui__Anim(v126, v115 ^ 0xB0BB1E0u, 0, v121, v122, v123, v124, v125);
                        v132 = *(unsigned int **)(a1 + 336);
                        if ( v114 == *(_DWORD *)(a1 + 232) )
                        {
                          if ( v132 == nullptr )
                            break;
                          v133 = v132[80];
                          if ( (v114 & 0x80000000) != 0 )
                          {
                            v134 = *(_QWORD *)(a1 + 336);
                            if ( v134 == 0 )
                              break;
                            v135 = *(_QWORD *)(a1 + 344);
                            v136 = *(_DWORD *)(v134 + 236);
LABEL_85:
                            if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            GrahamVR_Admin_GrahamVRAdminIcons__Draw(v135, 22, v136, 0, v127, v128, v129, v130);
                            v140 = *(_QWORD *)(a1 + 344);
                            if ( v140 == 0 )
                              break;
                            result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(
                                       v140,
                                       v118,
                                       v133,
                                       v43 + 34.0,
                                       62.0,
                                       v119 + -40.0);
                            goto LABEL_89;
                          }
                        }
                        else
                        {
                          if ( v132 == nullptr )
                            break;
                          v137 = v131;
                          v133 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v132[46], v132[45], v131);
                          if ( (v114 & 0x80000000) != 0 )
                          {
                            v139 = *(_QWORD *)(a1 + 336);
                            if ( v139 == 0 )
                              break;
                            v135 = *(_QWORD *)(a1 + 344);
                            v136 = GrahamVR_Admin_GrahamVRAdminGui__Mix(
                                     *(_DWORD *)(v139 + 252),
                                     *(_DWORD *)(v139 + 180),
                                     v137);
                            goto LABEL_85;
                          }
                        }
                        v138 = *(_QWORD *)(a1 + 344);
                        if ( v138 == 0 )
                          break;
                        result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(v138, v118, v133, v43, 62.0, v119);
LABEL_89:
                        ++v114;
                        v115 += 131;
                        v43 = v43 + (float)(v119 + 8.0);
                        if ( v45 == v114 )
                        {
                          v141 = *(_QWORD *)(a1 + 144);
                          *(_DWORD *)(a1 + 236) = v45;
                          if ( v141 == 0 )
                            break;
                          if ( v45 >= *(_DWORD *)(v141 + 24) )
                            return result;
                          v142 = *(_QWORD *)(a1 + 336);
                          if ( v142 != 0 )
                          {
                            *(_QWORD *)&v113 = 0x4200000042000000LL;
                            *(float *)&v111 = v43;
                            LODWORD(v112) = 1115160576;
                            if ( (GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(
                                    v142,
                                    185321111,
                                    (_BYTE *)&a11 + 4,
                                    &a11,
                                    v111,
                                    62.0,
                                    v112,
                                    v113)
                                & 1) != 0 )
                              GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(a1, 3, v43, 62.0, 62.0, 32.0);
                            v148 = *(_QWORD *)(a1 + 336);
                            if ( v148 != 0 )
                            {
                              GrahamVR_Admin_GrahamVRAdminGui__Anim(v148, 185321111, 0, v143, v144, v145, v146, v147);
                              v150 = *(_QWORD *)(a1 + 168);
                              if ( v150 != 0 )
                              {
                                v151 = v149;
                                v152 = GrahamVR_Admin_GrahamVRAdminText__Clear(v150);
                                if ( v152 != 0 )
                                {
                                  appended = GrahamVR_Admin_GrahamVRAdminText__Append_2(v152, 43);
                                  v154 = *(_QWORD *)(a1 + 144);
                                  if ( v154 != 0 && appended != 0 )
                                  {
                                    GrahamVR_Admin_GrahamVRAdminText__Append_4(
                                      appended,
                                      *(_DWORD *)(v154 + 24) - v45,
                                      0);
                                    v162 = *(unsigned int **)(a1 + 336);
                                    if ( v174 >= v45 )
                                    {
                                      if ( v162 == nullptr )
                                        break;
                                      v163 = v162[80];
                                    }
                                    else
                                    {
                                      if ( v162 == nullptr )
                                        break;
                                      v163 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v162[46], v162[45], v151);
                                    }
                                    v164 = *(_QWORD *)(a1 + 168);
                                    if ( v164 != 0 )
                                    {
                                      v165 = *(_QWORD *)(a1 + 344);
                                      if ( v165 != 0 )
                                      {
                                        v166 = v163;
                                        *(_QWORD *)&v158 = 0x4200000042000000LL;
                                        *(_QWORD *)&v160 = 0;
                                        *(float *)&v159 = v18;
                                        LODWORD(v157) = 24.0;
                                        *(float *)&v155 = v43 + 12.0;
                                        LODWORD(v156) = 1115160576;
                                        GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect(
                                          v165,
                                          *(_QWORD *)(v164 + 16),
                                          0,
                                          *(unsigned int *)(v164 + 24),
                                          v163,
                                          v155,
                                          v156,
                                          v157,
                                          v158,
                                          v159,
                                          v160,
                                          v161);
                                        v172 = *(_QWORD *)(a1 + 344);
                                        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
                                          ((void (*)(void))unk_2D83AB4)();
                                        return GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
                                                 v172,
                                                 v166,
                                                 0,
                                                 v167,
                                                 v168,
                                                 v169,
                                                 v170,
                                                 v171);
                                      }
                                    }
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
LABEL_111:
    v173 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__DrawBreadcrumb(v173);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawBreadcrumb()
// RVA 0x2FB6430-0x2FB68A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawBreadcrumb(__int64 a1)
{
  __int64 v2; // x8
  float v3; // s8
  __int64 result; // x0
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 appended; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x8
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x9
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x22
  unsigned int v42; // w23
  __int64 v43; // x21
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 v56; // x8
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  int v61; // w1
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 *v64; // x8
  __int64 v65; // x9
  __int64 v66; // x0
  __int64 v67; // x0

  if ( (unk_6E34AF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__results);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_All_sections);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral______14);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__result);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Search);
    unk_6E34AF0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 352);
  if ( v2 == 0 )
    goto LABEL_45;
  v3 = *(float *)(v2 + 660) + 0.5;
  result = GrahamVR_Admin_GrahamVRAdminWindow__get_Current(a1);
  if ( *(int *)(a1 + 216) >= 1 )
  {
    v9 = *(_QWORD *)(a1 + 336);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(a1 + 344);
      v11 = *(unsigned int *)(v9 + 236);
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminIcons__Draw(v10, 13, v11, 0, v5, v6, v7, v8);
      v16 = *(_QWORD *)(a1 + 336);
      if ( v16 != 0 )
      {
        v17 = *(_QWORD *)(a1 + 344);
        if ( v17 != 0 )
        {
          GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
            v17,
            StringLiteral_Search,
            *(unsigned int *)(v16 + 184),
            0,
            v12,
            v13,
            v14,
            v15);
          v18 = *(_QWORD *)(a1 + 344);
          if ( v18 != 0 )
          {
            GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v18, StringLiteral_Search, v3);
            v24 = *(_QWORD *)(a1 + 336);
            if ( v24 != 0 )
            {
              GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
                *(_QWORD *)(a1 + 344),
                *(unsigned int *)(v24 + 188),
                0,
                v19,
                v20,
                v21,
                v22,
                v23);
              v25 = *(_QWORD *)(a1 + 168);
              if ( v25 != 0 )
              {
                v26 = GrahamVR_Admin_GrahamVRAdminText__Clear(v25);
                if ( v26 != 0 )
                {
                  appended = GrahamVR_Admin_GrahamVRAdminText__Append_2(v26, 34);
                  if ( appended != 0 )
                  {
                    v28 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, *(_QWORD *)(a1 + 224));
                    if ( v28 != 0 )
                    {
                      v29 = GrahamVR_Admin_GrahamVRAdminText__Append(v28, StringLiteral______14);
                      v30 = *(_QWORD *)(a1 + 136);
                      if ( v30 != 0 && v29 != 0 )
                      {
                        v31 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v29, *(_DWORD *)(v30 + 24), 0);
                        v32 = *(_QWORD *)(a1 + 136);
                        if ( v32 != 0 && v31 != 0 )
                        {
                          v33 = (__int64 *)(*(_DWORD *)(v32 + 24) == 1 ? &StringLiteral__result : &StringLiteral__results);
                          GrahamVR_Admin_GrahamVRAdminText__Append(v31, *v33);
                          v36 = *(_QWORD *)(a1 + 168);
                          if ( v36 != 0 )
                          {
                            v37 = *(_QWORD *)(a1 + 336);
                            if ( v37 != 0 )
                            {
                              v38 = *(_QWORD *)(a1 + 344);
                              if ( v38 != 0 )
                                return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
                                         v38,
                                         *(_QWORD *)(v36 + 16),
                                         0,
                                         *(unsigned int *)(v36 + 24),
                                         *(unsigned int *)(v37 + 180),
                                         0,
                                         v34,
                                         v35);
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
    goto LABEL_45;
  }
  v39 = result;
  if ( result != 0 )
  {
    v40 = *(_QWORD *)(a1 + 336);
    if ( v40 == 0 )
      goto LABEL_45;
    v41 = *(_QWORD *)(a1 + 344);
    v42 = *(_DWORD *)(result + 24);
    v43 = *(unsigned int *)(v40 + 236);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminIcons__Draw(v41, v42, v43, 0, v5, v6, v7, v8);
    v48 = *(_QWORD *)(a1 + 336);
    if ( v48 == 0 )
      goto LABEL_45;
    v49 = *(_QWORD *)(a1 + 344);
    if ( v49 == 0 )
      goto LABEL_45;
    GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
      v49,
      *(_QWORD *)(v39 + 16),
      *(unsigned int *)(v48 + 184),
      0,
      v44,
      v45,
      v46,
      v47);
    v50 = *(_QWORD *)(a1 + 344);
    if ( v50 == 0 )
      goto LABEL_45;
    GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v50, *(_QWORD *)(v39 + 16), v3);
    v56 = *(_QWORD *)(a1 + 336);
    if ( v56 == 0 )
      goto LABEL_45;
    GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
      *(_QWORD *)(a1 + 344),
      *(unsigned int *)(v56 + 188),
      0,
      v51,
      v52,
      v53,
      v54,
      v55);
    v61 = *(_DWORD *)(a1 + 232);
    if ( (v61 & 0x80000000) == 0 )
    {
      v62 = *(_QWORD *)(a1 + 144);
      if ( v62 == 0 )
        goto LABEL_45;
      if ( v61 < *(_DWORD *)(v62 + 24) )
      {
        v63 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v63 != 0 )
        {
          v64 = (__int64 *)(v63 + 24);
LABEL_41:
          v65 = *(_QWORD *)(a1 + 336);
          if ( v65 != 0 )
          {
            v66 = *(_QWORD *)(a1 + 344);
            if ( v66 != 0 )
              return GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
                       v66,
                       *v64,
                       *(unsigned int *)(v65 + 180),
                       0,
                       v57,
                       v58,
                       v59,
                       v60);
          }
        }
LABEL_45:
        v67 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Admin_GrahamVRAdminWindow__DrawContent(v67);
      }
    }
    v64 = (__int64 *)&StringLiteral_All_sections;
    goto LABEL_41;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawContent()
// RVA 0x2FB68A8-0x2FB6C58
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawContent(
        __int64 result,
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
        float a28)
{
  float v20; // s9
  float v21; // s10
  float v22; // s14
  __int64 v23; // x19
  float v24; // s0
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s8
  float v28; // s0
  float v29; // s0
  __int64 v30; // x9
  __int64 v31; // x8
  __int64 v32; // x0
  int v33; // w10
  float v34; // s11
  int v35; // w20
  float v36; // s2
  _BOOL4 v38; // w21
  float v39; // s3
  float v40; // s15
  float v41; // s8
  __int64 v42; // x0
  long double v43; // q0
  long double v44; // q2
  long double v45; // q4
  long double v46; // q5
  long double v47; // q6
  long double v48; // q7
  int v49; // w23
  float v50; // s11
  float v51; // s1
  float v52; // s3
  _BOOL4 v53; // w24
  float v54; // s12
  float v55; // s0
  float v56; // s0
  float v57; // s1
  __int64 v58; // x8
  float v59; // s0
  __int64 v60; // x0
  float v61; // s12
  __int64 *v62; // x10
  char FavoritesTab; // w0
  __int64 v64; // x8
  __int64 v65; // x9
  float v66; // [xsp+5Ch] [xbp+5Ch]

  v23 = result;
  if ( (unk_6E34AF3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Nothing_matches_that_search_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_tools_in_this_tab_yet_);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_favorites_yet__Use_the_____on_any_card_to_pin_it_here_);
    unk_6E34AF3 = 1;
  }
  v24 = 132.0;
  v25 = *(_QWORD *)(v23 + 352);
  if ( *(int *)(v23 + 216) > 0 )
    v24 = 92.0;
  v66 = v24;
  if ( v25 == 0 )
    goto LABEL_56;
  if ( *(_BYTE *)(v23 + 316) != 0 )
    return result;
  v26 = *(_QWORD *)(v23 + 336);
  if ( v26 == 0 )
    goto LABEL_56;
  v21 = *(float *)(v23 + 112);
  v27 = *(float *)(v23 + 116);
  v20 = *(float *)(v25 + 744);
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v26, 349293171, 0, a4, a5, a6, a7, a8);
  v29 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v28);
  v30 = *(_QWORD *)(v23 + 336);
  if ( v30 == 0 )
    goto LABEL_56;
  v31 = *(_QWORD *)(v23 + 344);
  *(float *)(v30 + 172) = v29;
  if ( v31 == 0 )
    goto LABEL_56;
  v32 = *(_QWORD *)(v23 + 136);
  *(float *)(v31 + 184) = v29;
  if ( v32 == 0 )
    goto LABEL_56;
  v33 = *(_DWORD *)(v32 + 24);
  v20 = (float)(v20 + 10.0) + 14.0;
  v34 = (float)(1.0 - v29) * 14.0;
  v21 = (float)(v21 + -14.0) - v20;
  if ( v33 != 0 )
  {
    a28 = v21;
    v35 = 0;
    v36 = v21 + -10.0;
    v38 = v21 < 560.0 || v33 < 2;
    v39 = v66 - *(float *)(v23 + 304);
    if ( v38 )
      v40 = v21 + -10.0;
    else
      v40 = (float)((float)(v21 + -14.0) + -10.0) * 0.5;
    v22 = v34 + v39;
    v21 = v34 + v39;
    *((float *)&a18 + 1) = (float)(v27 - v66) + -14.0;
    *(float *)&a18 = v34 + v39;
    if ( v38 )
      v41 = v36;
    else
      v41 = (float)(v40 + v40) + 14.0;
    do
    {
      if ( v35 >= *(_DWORD *)(v32 + 24) )
        goto LABEL_57;
      v42 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v38 )
      {
        v49 = 1;
      }
      else
      {
        if ( v42 == 0 )
          goto LABEL_56;
        v49 = *(unsigned __int8 *)(v42 + 56);
      }
      *(float *)&v45 = v20;
      LODWORD(v48) = HIDWORD(a18);
      *(float *)&v47 = a28;
      *(float *)&v46 = v66;
      v50 = v22 + 0.5;
      if ( (v49 | (v21 <= (float)(v22 + 0.5))) != 0 )
        *(float *)&v43 = v20;
      else
        *(float *)&v43 = (float)(v20 + v40) + 14.0;
      if ( v21 <= v50 )
        v51 = v21;
      else
        v51 = v22;
      if ( v21 <= v22 )
        v52 = v22;
      else
        v52 = v21;
      if ( v49 != 0 )
        *(float *)&v44 = v41;
      else
        *(float *)&v44 = v40;
      v53 = v49 == 0 && v21 <= (float)(v22 + 0.5);
      if ( v49 != 0 )
        v54 = v52;
      else
        v54 = v51;
      v55 = GrahamVR_Admin_GrahamVRAdminWindow__DrawCard(v23, v42, v43, v54, v44, 0.0, v45, v46, v47, v48);
      v32 = *(_QWORD *)(v23 + 136);
      ++v35;
      v56 = (float)(v54 + v55) + 14.0;
      if ( v21 > v50 )
        v57 = v21;
      else
        v57 = v56;
      if ( !v53 )
        v22 = v56;
      if ( v49 != 0 )
        v21 = v56;
      else
        v21 = v57;
    }
    while ( v32 != 0 );
    goto LABEL_56;
  }
  if ( *(int *)(v23 + 216) < 1 )
  {
    FavoritesTab = GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(v23);
    v30 = *(_QWORD *)(v23 + 336);
    v62 = (__int64 *)&StringLiteral_No_tools_in_this_tab_yet_;
    if ( (FavoritesTab & 1) != 0 )
      v62 = (__int64 *)&StringLiteral_No_favorites_yet__Use_the_____on_any_card_to_pin_it_here_;
    if ( v30 == 0 )
      goto LABEL_56;
    v31 = *(_QWORD *)(v23 + 344);
  }
  else
  {
    v62 = (__int64 *)&StringLiteral_Nothing_matches_that_search_;
  }
  if ( *(_QWORD *)(v23 + 352) != 0 && v31 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
               v31,
               *v62,
               *(_DWORD *)(v30 + 184),
               v20,
               (float)(v66 + 30.0) + v34,
               v21);
    v64 = *(_QWORD *)(v23 + 336);
    if ( v64 != 0 )
    {
      v65 = *(_QWORD *)(v23 + 344);
      *(_DWORD *)(v64 + 172) = 1065353216;
      if ( v65 != 0 )
      {
        *(_DWORD *)(v65 + 184) = 1065353216;
        return result;
      }
    }
  }
  while ( 1 )
  {
LABEL_56:
    ((void (*)(void))unk_2D83BE0)();
LABEL_57:
    v58 = *(_QWORD *)(v23 + 336);
    if ( v21 <= v22 )
      v59 = v22;
    else
      v59 = v21;
    if ( v58 != 0 )
    {
      v60 = *(_QWORD *)(v23 + 344);
      *(_DWORD *)(v58 + 172) = 1065353216;
      if ( v60 != 0 )
        break;
    }
  }
  *(_DWORD *)(v60 + 184) = 1065353216;
  v61 = (float)(v59 + -14.0) - *(float *)&a18;
  GrahamVR_Admin_GrahamVRAdminDrawList__DisableClip(v60);
  return GrahamVR_Admin_GrahamVRAdminWindow__Scrolling(v23, v20, v66, a28, *((float *)&a18 + 1), v61);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawHandle()
// RVA 0x2FB6C58-0x2FB6E3C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawHandle(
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
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  bool v17; // w20
  bool v18; // w8
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x8
  float v22; // s1
  float v23; // s12
  float v24; // s13
  float v25; // s14
  __int64 v26; // x21
  unsigned int v27; // w0
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  long double v33; // q0
  long double v34; // q1
  long double v35; // q2
  long double v36; // q3
  long double v37; // q4
  long double v38; // q5
  double v39; // d6
  long double v40; // q7
  __int64 v41; // x8
  __int64 v42; // x21
  unsigned int v43; // w0
  __int64 v45; // x0

  v11 = *(_QWORD *)(a1 + 336);
  BYTE4(a10) = 0;
  if ( v11 == 0 )
    goto LABEL_18;
  v17 = GrahamVR_Admin_GrahamVRAdminGui__DragArea(
          v11,
          222978050,
          (_BYTE *)&a10 + 4,
          (float)(*(float *)(a1 + 112) * 0.5) + -95.0,
          *(float *)(a1 + 116) + 2.0,
          190.0,
          30.0);
  v18 = v17 || *(_BYTE *)(a1 + 124) != 0;
  v19 = *(_QWORD *)(a1 + 336);
  *(_BYTE *)(a1 + 123) |= BYTE4(a10);
  *(_BYTE *)(a1 + 124) = v18;
  if ( v19 == 0 )
    goto LABEL_18;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v19, 222978050, 0, v12, v13, v14, v15, v16);
  v21 = *(_QWORD *)(a1 + 336);
  v22 = v20 <= 1.0 ? v20 : 1.0;
  v23 = v20 >= 0.0 ? v22 : 0.0;
  if ( v21 == 0 )
    goto LABEL_18;
  v25 = *(float *)(a1 + 112);
  v24 = *(float *)(a1 + 116);
  v26 = *(_QWORD *)(a1 + 344);
  v27 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v21 + 300), 0.5);
  if ( v26 == 0 )
    goto LABEL_18;
  GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v26, v27, 0, v28, v29, v30, v31, v32);
  v41 = *(_QWORD *)(a1 + 336);
  v42 = *(_QWORD *)(a1 + 344);
  if ( v17 )
  {
    if ( v41 == 0 )
      goto LABEL_18;
    v43 = *(_DWORD *)(v41 + 236);
  }
  else
  {
    if ( v41 == 0 )
      goto LABEL_18;
    v43 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v41 + 320), (float)(v23 * 0.32) + 0.28);
  }
  if ( v42 != 0 )
  {
    *(float *)&v33 = (float)(v25 * 0.5) - (float)((float)((float)(v23 * 40.0) + 110.0) * 0.5);
    *(float *)&v34 = v24 + 14.0;
    *(float *)&v35 = (float)(v23 * 40.0) + 110.0;
    LODWORD(v36) = 7.0;
    LODWORD(v37) = 3.5;
    return GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v42, v43, v33, v34, v35, v36, v37, v38, v39, v40);
  }
LABEL_18:
  v45 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawPopup(v45);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawPopup()
// RVA 0x2FB6E3C-0x2FB6FD4
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawPopup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w9
  float *v10; // x20
  __int64 v11; // x0
  float v12; // s0
  float v13; // s0
  int v14; // w8
  __int64 v15; // x8
  int v16; // w9
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s2
  float v21; // s1
  __int64 v22; // x8
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  __int128 v26; // [xsp+0h] [xbp+0h]

  v8 = *(_DWORD *)(a1 + 240);
  v10 = (float *)(a1 + 260);
  *(_QWORD *)(a1 + 268) = 0;
  *(_QWORD *)(a1 + 260) = 0;
  if ( v8 == 0 )
  {
    *(_QWORD *)(a1 + 284) = 0;
    *(_QWORD *)(a1 + 276) = 0;
    return;
  }
  v11 = *(_QWORD *)(a1 + 336);
  if ( v11 == 0 )
    goto LABEL_30;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v11, 349293172, 0, a4, a5, a6, a7, a8);
  v13 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v12);
  v14 = *(_DWORD *)(a1 + 240);
  if ( v14 > 2 )
  {
    if ( v14 == 3 )
    {
      GrahamVR_Admin_GrahamVRAdminWindow__DrawPillsPopup(a1, v13);
    }
    else if ( v14 == 4 )
    {
      GrahamVR_Admin_GrahamVRAdminWindow__DrawKeyboard(a1, v13);
    }
  }
  else if ( v14 == 1 )
  {
    GrahamVR_Admin_GrahamVRAdminWindow__DrawNoticesPopup(a1, v13);
  }
  else if ( v14 == 2 )
  {
    GrahamVR_Admin_GrahamVRAdminWindow__DrawCardMenu(a1, v13);
  }
  v15 = *(_QWORD *)(a1 + 336);
  if ( v15 == 0 )
    goto LABEL_30;
  v16 = *(_DWORD *)(a1 + 240);
  if ( *(_BYTE *)(v15 + 131) == 0 )
  {
    if ( v16 == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( v16 != 0 )
  {
    v18 = *(float *)(v15 + 120);
    v17 = *(float *)(v15 + 124);
    if ( v18 < *v10
      || v18 >= (float)(*v10 + *(float *)(a1 + 268))
      || (v19 = *(float *)(a1 + 264), v17 < v19)
      || v17 >= (float)(v19 + *(float *)(a1 + 272)) )
    {
      v20 = *(float *)(a1 + 244);
      if ( v18 < v20
        || v18 >= (float)(v20 + *(float *)(a1 + 252))
        || (v21 = *(float *)(a1 + 248), v17 < v21)
        || v17 >= (float)(v21 + *(float *)(a1 + 256)) )
      {
        *(_DWORD *)(a1 + 240) = 0;
        goto LABEL_27;
      }
    }
LABEL_26:
    v26 = *(_OWORD *)v10;
    goto LABEL_28;
  }
LABEL_27:
  v26 = 0u;
LABEL_28:
  v22 = *(_QWORD *)(a1 + 344);
  *(_OWORD *)(a1 + 276) = v26;
  if ( v22 != 0 )
  {
    *(_DWORD *)(v22 + 184) = 1065353216;
    return;
  }
LABEL_30:
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Admin_GrahamVRAdminWindow__Badge(v23, v24, v25);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void Badge(Vector2 center, int value, bool bright)
// RVA 0x2FB6FD4-0x2FB7120
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Badge(_QWORD *a1, int a2, char a3, float a4, float a5)
{
  __int64 v6; // x0
  __int64 v11; // x0
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x9
  __int64 v16; // x0
  long double v17; // q1
  long double v18; // q2
  long double v19; // q3
  long double v20; // q4
  long double v21; // q5
  double v22; // d6
  long double v23; // q7
  __int64 v24; // x0
  __int64 v25; // x8
  long double v26; // q0
  float v27; // s10
  unsigned int *v28; // x8
  float v29; // s9
  float v30; // s11
  __int64 v31; // x6
  __int64 v32; // x7
  double v33; // d0
  double v34; // d1
  __int64 v35; // x9
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s3

  v6 = a1[21];
  if ( v6 == 0 )
    goto LABEL_19;
  v11 = GrahamVR_Admin_GrahamVRAdminText__Clear(v6);
  if ( v11 == 0 )
    goto LABEL_19;
  GrahamVR_Admin_GrahamVRAdminText__Append_4(v11, a2, 0);
  if ( a1[44] == 0 )
    goto LABEL_19;
  v15 = a1[21];
  if ( v15 == 0 )
    goto LABEL_19;
  v16 = a1[43];
  if ( v16 == 0 )
    goto LABEL_19;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
    v16,
    *(_QWORD *)(v15 + 16),
    0,
    *(unsigned int *)(v15 + 24),
    0,
    v12,
    v13,
    v14);
  v25 = a1[42];
  v24 = a1[43];
  *(float *)&v26 = *(float *)&v26 + 10.0;
  if ( *(float *)&v26 >= 18.0 )
    v27 = *(float *)&v26;
  else
    v27 = 18.0;
  if ( (a3 & 1) != 0 )
  {
    if ( v25 == 0 )
      goto LABEL_19;
    v28 = (unsigned int *)(v25 + 232);
  }
  else
  {
    if ( v25 == 0 )
      goto LABEL_19;
    v28 = (unsigned int *)(v25 + 200);
  }
  if ( v24 != 0 )
  {
    *(float *)&v18 = v27;
    LODWORD(v19) = 18.0;
    LODWORD(v20) = 9.0;
    v29 = a5 + -9.0;
    v30 = a4 + (float)(v27 * -0.5);
    *(float *)&v17 = v29;
    *(float *)&v26 = v30;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v24, *v28, v26, v17, v18, v19, v20, v21, v22, v23);
    v35 = a1[21];
    if ( v35 != 0 )
    {
      v36 = a1[42];
      if ( v36 != 0 )
      {
        v37 = a1[43];
        if ( v37 != 0 )
        {
          *(float *)&v34 = v29;
          *(float *)&v33 = v30;
          return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
                   v37,
                   *(_QWORD *)(v35 + 16),
                   0,
                   *(unsigned int *)(v35 + 24),
                   *(unsigned int *)(v36 + 320),
                   0,
                   v31,
                   v32,
                   v33,
                   v34,
                   v27);
        }
      }
    }
  }
LABEL_19:
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(v39, v40, v41, v42, v43, v44);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void TogglePopup(int kind, Rect anchor)
// RVA 0x2FB7120-0x2FB71B8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(
        __int64 result,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v6; // x19
  _DWORD *v8; // x8
  float32x4_t v9; // q4
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  v6 = result;
  v8 = (_DWORD *)(result + 240);
  if ( *(_DWORD *)(result + 240) == a2 )
  {
    v9.n128_u64[0] = __PAIR64__(LODWORD(a4), LODWORD(a3));
    v9.n128_u64[1] = __PAIR64__(LODWORD(a6), LODWORD(a5));
    if ( (vminv_u16(vcltz_s16(vshl_n_s16(vmovn_s32(vceqq_f32(*(float32x4_t *)(result + 244), v9)), 0xFu))) & 1) != 0 )
      goto LABEL_6;
  }
  v10 = *(_QWORD *)(result + 336);
  *(_DWORD *)(v6 + 240) = a2;
  *(float *)(v6 + 244) = a3;
  *(float *)(v6 + 248) = a4;
  *(float *)(v6 + 252) = a5;
  *(float *)(v6 + 256) = a6;
  if ( v10 == 0 )
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__BuildFavorites(v11, v12);
  }
  result = GrahamVR_Admin_GrahamVRAdminGui__AnimSet(v10);
  if ( a2 == 1 )
  {
    v8 = (_DWORD *)(v6 + 96);
LABEL_6:
    *v8 = 0;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void BuildFavorites(List<GrahamVRAdminSection> into)
// RVA 0x2FB71B8-0x2FB73C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__BuildFavorites(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int i; // w21
  __int64 v6; // x0
  __int64 v7; // x22
  unsigned int v8; // w23
  __int64 v9; // x24
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x1
  __int64 v18; // x0

  if ( (unk_6E34AF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    unk_6E34AF2 = 1;
  }
  result = *(_QWORD *)(a1 + 64);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; i < *(_DWORD *)(result + 24); ++i )
  {
    v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v7 = *(_QWORD *)(v6 + 32);
    if ( v7 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(int *)(v7 + 24) >= 1 )
    {
      v8 = 0;
      do
      {
        v9 = *(_QWORD *)(a1 + 80);
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v7,
                v8,
                M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
        if ( v10 == 0 || v9 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                v9,
                *(_QWORD *)(v10 + 16),
                M_Method_System_Collections_Generic_HashSet_string__Contains__)
            & 1) != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v7,
                  v8,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
          if ( v11 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(v11) & 1) != 0 )
          {
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v7,
                    v8,
                    M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
            if ( a2 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                    a2,
                    v12,
                    M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Contains__)
                & 1) == 0 )
            {
              v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v7,
                      v8,
                      M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
              v14 = *(_QWORD *)(a2 + 16);
              v15 = M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__;
              ++*(_DWORD *)(a2 + 28);
              if ( v14 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v16 = *(int *)(a2 + 24);
              v17 = v13;
              if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                  a2,
                  v13,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
              }
              else
              {
                v18 = v14 + 8 * v16;
                *(_DWORD *)(a2 + 24) = v16 + 1;
                *(_QWORD *)(v18 + 32) = v17;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
              }
            }
          }
        }
      }
      while ( (signed int)++v8 < *(_DWORD *)(v7 + 24) );
    }
    result = *(_QWORD *)(a1 + 64);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void SetFilter(int index)
// RVA 0x2FB73C4-0x2FB73DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__SetFilter(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 232) != a2 )
  {
    *(_DWORD *)(result + 232) = a2;
    *(_QWORD *)(result + 304) = 0;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private float DrawCard(GrahamVRAdminSection s, Rect r, Rect area)
// RVA 0x2FB73DC-0x2FB77BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawCard(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        int a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int128 a24,
        int a25)
{
  __int64 v31; // x8
  __int64 v32; // x0
  char v33; // w0
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  char v39; // w21
  float v40; // s0
  float v41; // s15
  float v42; // s0
  __int64 v43; // x0
  float v44; // s11
  float v45; // s12
  float v46; // s0
  float v47; // s8
  __int64 result; // x0
  long double v49; // q0
  long double v50; // q1
  long double v51; // q2
  long double v52; // q3
  long double v53; // q4
  long double v54; // q5
  double v55; // d6
  long double v56; // q7
  float v57; // s13
  float v58; // s15
  __int64 v59; // x8
  __int64 v60; // x9
  __int64 v61; // x0
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  float v67; // s12
  __int64 v68; // x9
  float v69; // s8
  __int64 v70; // x0
  float v71; // s0
  double v72; // d1
  double v73; // d2
  double v74; // d3
  __int64 v75; // x0
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x0
  float v87; // s0
  __int64 v88; // x0
  float v89; // s9
  int v90; // w9
  __int64 v91; // x0
  __int64 v92; // x0
  float v93; // s0
  float v94; // s1
  float v95; // s2
  float v96; // s3
  float v97; // s4
  float v98; // [xsp+8h] [xbp+8h]
  float v99; // [xsp+Ch] [xbp+Ch]
  float v100; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34AF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    unk_6E34AF4 = 1;
  }
  v31 = *(_QWORD *)(a1 + 352);
  a24 = 0u;
  a25 = 0;
  if ( v31 == 0 )
    goto LABEL_38;
  if ( a2 == 0 )
    goto LABEL_38;
  v32 = *(_QWORD *)(a1 + 80);
  if ( v32 == 0 )
    goto LABEL_38;
  v100 = *(float *)(v31 + 732);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
          v32,
          *(_QWORD *)(a2 + 16),
          M_Method_System_Collections_Generic_HashSet_string__Contains__);
  if ( *(_QWORD *)(a1 + 336) == 0 )
    goto LABEL_38;
  v39 = v33;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(
    *(_QWORD *)(a1 + 336),
    *(_DWORD *)(a2 + 88) ^ 0xCA4D000u,
    0,
    v34,
    v35,
    v36,
    v37,
    v38);
  v41 = v40;
  v99 = *(_BYTE *)(a2 + 96) != 0 ? *(float *)(a2 + 92) : 80.0;
  v42 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v40);
  v43 = *(_QWORD *)(a1 + 344);
  if ( v43 == 0 )
    goto LABEL_38;
  v44 = v42;
  v98 = a7;
  v45 = a4 + 26.0;
  v46 = a7;
  v47 = a9;
  result = GrahamVR_Admin_GrahamVRAdminDrawList__SetClip(v43, v46, a8, a9, a10);
  v57 = a10 + a8;
  if ( (float)(a4 + 26.0) > a8 && a4 < v57 )
    result = GrahamVR_Admin_GrahamVRAdminWindow__DrawCardTitle(a1, a2, v39 & 1, a3, a4, a5, 26.0, v41);
  if ( v41 >= 0.01 )
  {
    v58 = v45 + 2.0;
    if ( (float)((float)(v45 + 2.0) + (float)((float)(v100 + v100) + (float)(v99 * v44))) <= a8 || v58 >= v57 )
    {
      v67 = v47;
      v69 = v98;
      if ( *(_BYTE *)(a2 + 96) != 0 )
        goto LABEL_35;
    }
    else
    {
      v59 = *(_QWORD *)(a1 + 352);
      if ( v59 == 0 )
        goto LABEL_38;
      v60 = *(_QWORD *)(a1 + 336);
      if ( v60 == 0 )
        goto LABEL_38;
      v61 = *(_QWORD *)(a1 + 344);
      if ( v61 == 0 )
        goto LABEL_38;
      *(float *)&v50 = v45 + 2.0;
      *(float *)&v51 = a5;
      LODWORD(v53) = *(_DWORD *)(v59 + 720);
      *(float *)&v52 = (float)(v100 + v100) + (float)(v99 * v44);
      *(float *)&v49 = a3;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
        v61,
        *(_DWORD *)(v60 + 304),
        v49,
        v50,
        v51,
        v52,
        v53,
        v54,
        v55,
        v56);
      if ( *(_QWORD *)(a1 + 352) == 0 )
        goto LABEL_38;
      v67 = v47;
      v68 = *(_QWORD *)(a1 + 336);
      v69 = v98;
      if ( v68 == 0 )
        goto LABEL_38;
      v70 = *(_QWORD *)(a1 + 344);
      if ( v70 == 0 )
        goto LABEL_38;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v70, *(_DWORD *)(v68 + 308), 0, v62, v63, v64, v65, v66);
    }
    if ( *(_QWORD *)(a2 + 72) != 0 && *(_BYTE *)(a2 + 97) == 0 )
    {
      *(float *)&v50 = v58;
      *(float *)&v51 = a5;
      *(float *)&v52 = (float)(v100 + v100) + (float)(v99 * v44);
      v71 = GrahamVR_Admin_GrahamVRAdminGui__Inset(a3, *(double *)&v50, *(double *)&v51, *(double *)&v52, 1.0);
      GrahamVR_Admin_GrahamVRAdminGui__Intersect(v71, v72, v73, v74, v69);
      v75 = *(_QWORD *)(a1 + 336);
      if ( v75 == 0 )
        goto LABEL_38;
      GrahamVR_Admin_GrahamVRAdminGui__PushId(v75, *(_DWORD *)(a2 + 88));
      v82 = *(_QWORD *)(a1 + 336);
      if ( v82 == 0 )
        goto LABEL_38;
      GrahamVR_Admin_GrahamVRAdminGui__BeginRegion(v82, 0, v76, v77, v78, v79, v80, v81);
      v83 = *(_QWORD *)(a1 + 336);
      if ( v83 == 0 )
        goto LABEL_38;
      GrahamVR_Admin_GrahamVRAdminGui__Mark(v83, (int32x4_t *)((char *)&a21 + 4));
      v84 = *(_QWORD *)(a2 + 72);
      a24 = *(_OWORD *)((char *)&a21 + 4);
      a25 = HIDWORD(a23);
      if ( v84 == 0 )
        goto LABEL_38;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v84 + 24))(
        *(_QWORD *)(v84 + 64),
        *(_QWORD *)(a1 + 336),
        *(_QWORD *)(v84 + 40));
      v85 = *(_QWORD *)(a1 + 336);
      if ( v85 == 0 )
        goto LABEL_38;
      a19 = a24;
      a20 = a25;
      GrahamVR_Admin_GrahamVRAdminGui__Restore(v85, &a19);
      v86 = *(_QWORD *)(a1 + 336);
      if ( v86 == 0 )
        goto LABEL_38;
      GrahamVR_Admin_GrahamVRAdminGui__EndRegion(v86);
      v88 = *(_QWORD *)(a1 + 336);
      if ( v88 == 0 )
        goto LABEL_38;
      v89 = v87;
      GrahamVR_Admin_GrahamVRAdminGui__PopId(v88);
      v90 = *(_DWORD *)(a1 + 128);
      *(_BYTE *)(a2 + 96) = 1;
      *(_DWORD *)(a2 + 100) = v90;
      *(float *)(a2 + 92) = fmaxf(v89, 8.0);
    }
LABEL_35:
    v91 = *(_QWORD *)(a1 + 344);
    if ( v91 != 0 )
      return GrahamVR_Admin_GrahamVRAdminDrawList__SetClip(v91, v69, a8, v67, a10);
LABEL_38:
    v92 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__Scrolling(v92, v93, v94, v95, v96, v97);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void Scrolling(Rect area, float contentHeight)
// RVA 0x2FB77BC-0x2FB7B74
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Scrolling(
        __int64 result,
        float a2,
        double a3,
        double a4,
        double a5,
        float a6)
{
  __int64 v6; // x20
  float v7; // s12
  __int64 v8; // x19
  float v9; // s6
  float v10; // s5
  float v11; // s7
  float v12; // s6
  float v13; // s5
  float v14; // s9
  float v15; // s11
  float v16; // s10
  float v17; // s3
  float v18; // s8
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x20
  char v29; // w0
  float v30; // s0
  float v31; // s1
  float v32; // s0
  float v33; // s0
  float v34; // s2
  float v35; // s0
  bool v36; // nf
  float v37; // s0
  float v38; // s0
  float v39; // s1
  float v40; // s0
  float v41; // s0
  char v42; // w22
  float v43; // s0
  float v44; // s13
  int v45; // w8
  float v46; // s11
  float v47; // s1
  float v48; // s0
  float v49; // s15
  float v50; // s1
  float v51; // s0
  long double v52; // q0
  long double v53; // q2
  long double v54; // q3
  long double v55; // q4
  long double v56; // q5
  double v57; // d6
  long double v58; // q7
  _DWORD *v59; // x8
  __int64 v60; // x20
  long double v61; // q1
  float v62; // s2
  float v63; // s1
  float v64; // s1
  float v65; // s12
  unsigned int v66; // w0
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x2
  float v70; // s0
  float v71; // s1
  float v72; // s2
  float v73; // s3
  float v74; // s4
  float v75; // [xsp+4Ch] [xbp+4Ch]

  v6 = *(_QWORD *)(result + 336);
  if ( (float)((float)(a6 - *(float *)&a5) + 6.0) >= 0.0 )
    v7 = (float)(a6 - *(float *)&a5) + 6.0;
  else
    v7 = 0.0;
  if ( v6 == 0 )
    goto LABEL_83;
  v8 = result;
  if ( *(_BYTE *)(v6 + 129) != 0 )
  {
    v9 = *(float *)(v6 + 120);
    if ( v9 >= a2 && v9 < (float)(a2 + *(float *)&a4) )
    {
      v10 = *(float *)(v6 + 124);
      if ( v10 >= *(float *)&a3 && v10 < (float)(*(float *)&a3 + *(float *)&a5) )
      {
        if ( *(_BYTE *)(v6 + 168) == 0
          || (v11 = *(float *)(v6 + 152), v9 < v11)
          || v9 >= (float)(v11 + *(float *)(v6 + 160))
          || (v12 = *(float *)(v6 + 156), v10 < v12)
          || v10 >= (float)(v12 + *(float *)(v6 + 164)) )
        {
          if ( v7 > 0.0 )
          {
            v13 = *(float *)(v6 + 132);
            if ( v13 != 0.0 && *(_BYTE *)(v6 + 397) == 0 )
              *(float *)(result + 308) = *(float *)(result + 308)
                                       + (float)((float)(v13 * -620.0) * *(float *)(v6 + 144));
          }
        }
      }
    }
  }
  if ( v7 <= 0.0 )
  {
    *(_QWORD *)(result + 304) = 0;
    return result;
  }
  v14 = *(float *)&a5 + -4.0;
  v15 = (float)(*(float *)&a4 + a2) + -5.0;
  LODWORD(a4) = 5.0;
  v16 = *(float *)&a3 + 2.0;
  v17 = (float)(*(float *)&a5 * (float)(*(float *)&a5 + -4.0)) / fmaxf(a6, 1.0);
  *(float *)&a3 = *(float *)&a3 + 2.0;
  if ( v17 >= 28.0 )
    v18 = v17;
  else
    v18 = 28.0;
  *(float *)&a5 = v14;
  v19 = GrahamVR_Admin_GrahamVRAdminGui__Inset(v15, a3, a4, a5, -6.0);
  GrahamVR_Admin_GrahamVRAdminGui__Hoverable(v6, 96731409, v19, v20, v21, v22);
  v28 = *(_QWORD *)(v8 + 336);
  if ( (v29 & 1) != 0 )
  {
    if ( v28 == 0 )
      goto LABEL_83;
    if ( *(_BYTE *)(v28 + 131) != 0 )
    {
      v30 = *(float *)(v8 + 304);
      v31 = 1.0;
      *(_DWORD *)(v28 + 548) = 96731409;
      v32 = v30 / v7;
      if ( v32 <= 1.0 )
        v31 = v32;
      if ( v32 >= 0.0 )
        v33 = v31;
      else
        v33 = 0.0;
      v34 = *(float *)(v28 + 124);
      v35 = v16 + (float)((float)(v14 - v18) * v33);
      v36 = v34 > (float)(v18 + v35) || v34 < v35;
      if ( v36 )
        v37 = v18 * 0.5;
      else
        v37 = v34 - v35;
      *(float *)(v8 + 312) = v37;
    }
  }
  else if ( v28 == 0 )
  {
    goto LABEL_83;
  }
  v75 = v15;
  if ( *(_DWORD *)(v28 + 548) == 96731409 && *(_BYTE *)(v28 + 130) != 0 )
  {
    if ( *(_BYTE *)(v28 + 128) != 0 )
    {
      v38 = (float)((float)(*(float *)(v28 + 124) - *(float *)(v8 + 312)) - v16) / (float)(v14 - v18);
      v39 = 1.0;
      if ( v38 <= 1.0 )
        v39 = (float)((float)(*(float *)(v28 + 124) - *(float *)(v8 + 312)) - v16) / (float)(v14 - v18);
      if ( v38 >= 0.0 )
        v40 = v39;
      else
        v40 = 0.0;
      v41 = v7 * v40;
      *(float *)(v8 + 308) = v41;
      *(float *)(v8 + 304) = v41;
    }
    v42 = 1;
  }
  else
  {
    v42 = 0;
  }
  v43 = *(float *)(v8 + 308);
  v44 = 0.0;
  v45 = *(unsigned __int8 *)(v28 + 148);
  v46 = *(float *)(v8 + 304);
  if ( v43 <= v7 )
    v47 = *(float *)(v8 + 308);
  else
    v47 = v7;
  v36 = v43 < 0.0;
  v48 = 1.0;
  if ( v36 )
    v49 = 0.0;
  else
    v49 = v47;
  *(float *)(v8 + 308) = v49;
  if ( v45 != 0 )
    v48 = 1.0 - ((float (__fastcall *)(float))expf)(*(float *)(v28 + 144) * -16.0);
  if ( v48 <= 1.0 )
    v50 = v48;
  else
    v50 = 1.0;
  if ( v48 >= 0.0 )
    v51 = v50;
  else
    v51 = 0.0;
  *(float *)(v8 + 304) = v46 + (float)((float)(v49 - v46) * v51);
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v28, 96731409, 0, v23, v24, v25, v26, v27);
  v59 = *(_DWORD **)(v8 + 336);
  v60 = *(_QWORD *)(v8 + 344);
  *(float *)&v61 = *(float *)(v8 + 304) / v7;
  if ( *(float *)&v61 <= 1.0 )
    v62 = *(float *)(v8 + 304) / v7;
  else
    v62 = 1.0;
  if ( *(float *)&v61 >= 0.0 )
    v44 = v62;
  if ( *(float *)&v52 <= 1.0 )
    v63 = *(float *)&v52;
  else
    v63 = 1.0;
  v64 = (float)(v63 + v63) + 3.0;
  if ( *(float *)&v52 >= 0.0 )
    v65 = v64;
  else
    v65 = 3.0;
  if ( (v42 & 1) != 0 )
  {
    if ( v59 == nullptr )
      goto LABEL_83;
    v66 = v59[58];
  }
  else
  {
    if ( v59 == nullptr )
      goto LABEL_83;
    v66 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v59[67], v59[68], *(float *)&v52);
  }
  if ( v60 != 0 )
  {
    *(float *)&v55 = v65 * 0.5;
    *(float *)&v54 = v18;
    *(float *)&v52 = (float)(v75 + 5.0) - v65;
    *(float *)&v61 = v16 + (float)((float)(v14 - v18) * v44);
    *(float *)&v53 = v65;
    return GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v60, v66, v52, v61, v53, v54, v55, v56, v57, v58);
  }
LABEL_83:
  v67 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawCardTitle(v67, v68, v69, v70, v71, v72, v73, v74);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawCardTitle(GrahamVRAdminSection s, Rect title, bool favorite, float open)
// RVA 0x2FB7B74-0x2FB80A0
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawCardTitle(
        __int64 a1,
        __int64 a2,
        char a3,
        long double a4,
        float a5,
        long double a6,
        long double a7,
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
        __int64 a24)
{
  float v24; // s11
  float v25; // s10
  float v27; // s13
  __int64 v31; // x8
  __int64 v32; // x0
  int v33; // w22
  float v34; // s12
  float v35; // s14
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  char v41; // w8
  __int64 v42; // x0
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  float v48; // s0
  __int64 v49; // x0
  float v50; // s10
  float v51; // s12
  float v52; // s0
  __int64 v53; // x8
  float v54; // s14
  __int64 v55; // x23
  __int64 v56; // x22
  unsigned int v57; // w0
  float v58; // s13
  __int64 v59; // x3
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  float v64; // s13
  __int64 v65; // x8
  __int64 v66; // x22
  __int64 v67; // x21
  __int64 v68; // x7
  __int64 v69; // x0
  long double v70; // q0
  long double v71; // q1
  long double v72; // q2
  long double v73; // q3
  long double v74; // q4
  long double v75; // q5
  double v76; // d6
  long double v77; // q7
  __int64 v78; // x8
  __int64 v79; // x0
  float v80; // s11
  float v81; // s14
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 v84; // x0
  char v85; // w8
  __int64 v86; // x8
  __int64 v87; // x21
  float v88; // s0
  __int64 v89; // x3
  __int64 v90; // x4
  __int64 v91; // x5
  __int64 v92; // x6
  __int64 v93; // x7
  unsigned int v94; // w22
  __int64 v95; // x7
  __int64 v96; // x0
  _BOOL8 v97; // x4
  __int64 v98; // x7
  __int64 v99; // x0
  __int64 v100; // x0

  v24 = *(float *)&a7;
  v25 = *(float *)&a6;
  v27 = *(float *)&a4;
  if ( (unk_6E34AF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34AF5 = 1;
  }
  v31 = *(_QWORD *)(a1 + 352);
  BYTE4(a24) = 0;
  LOBYTE(a24) = 0;
  BYTE4(a14) = 0;
  if ( v31 == 0 )
    goto LABEL_49;
  if ( a2 == 0 )
    goto LABEL_49;
  v32 = *(_QWORD *)(a1 + 336);
  if ( v32 == 0 )
    goto LABEL_49;
  *(float *)&a7 = v24;
  v33 = *(_DWORD *)(a2 + 88);
  v34 = *(float *)(v31 + 660);
  *(float *)&a14 = v25 + v27;
  v35 = (float)((float)(v25 + v27) + -74.0) - v27;
  *(float *)&a4 = v27;
  *(float *)&a6 = v35;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(v32, v33 ^ 0x71u, (_BYTE *)&a24 + 4, &a24, a4, a5, a6, a7) & 1) != 0 )
  {
    v41 = *(_BYTE *)(a2 + 97);
    *(_BYTE *)(a1 + 122) = 1;
    *(_BYTE *)(a2 + 97) = v41 ^ 1;
  }
  v42 = *(_QWORD *)(a1 + 336);
  if ( v42 == 0 )
    goto LABEL_49;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v42, v33 ^ 0x71u, 0, v36, v37, v38, v39, v40);
  v49 = *(_QWORD *)(a1 + 344);
  if ( v49 == 0 )
    goto LABEL_49;
  v50 = v48;
  v51 = v34 + 0.5;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_1(v49, *(_QWORD *)(a2 + 24), 0, v43, v44, v45, v46, v47);
  v53 = *(_QWORD *)(a1 + 336);
  v54 = v52 >= (float)(v35 + -40.0) ? v35 + -40.0 : v52;
  if ( v53 == 0 )
    goto LABEL_49;
  v55 = *(_QWORD *)(a1 + 344);
  v56 = *(_QWORD *)(a2 + 24);
  v57 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v53 + 184), *(_DWORD *)(v53 + 180), v50);
  if ( v55 == 0 )
    goto LABEL_49;
  v58 = v27 + 4.0;
  GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(v55, v56, v57, v58, a5, v54 + 2.0);
  v64 = v58 + (float)(v54 + 8.0);
  if ( (a3 & 1) != 0 )
  {
    v65 = *(_QWORD *)(a1 + 336);
    if ( v65 == 0 )
      goto LABEL_49;
    v66 = *(_QWORD *)(a1 + 344);
    v67 = *(unsigned int *)(v65 + 236);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminIcons__Star(v66, v67, 0, v59, v60, v61, v62, v63);
    v64 = v64 + 16.0;
  }
  if ( (*(int *)(a1 + 216) > 0 || (GrahamVR_Admin_GrahamVRAdminWindow__get_FavoritesTab(a1) & 1) != 0)
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 32), 0) & 1) == 0 )
  {
    v69 = *(_QWORD *)(a1 + 344);
    if ( v69 == 0 )
      goto LABEL_49;
    *(double *)&v70 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v69, *(_QWORD *)(a2 + 32), v51 + -1.5);
    v78 = *(_QWORD *)(a1 + 336);
    if ( v78 == 0 )
      goto LABEL_49;
    v79 = *(_QWORD *)(a1 + 344);
    if ( v79 == 0 )
      goto LABEL_49;
    LODWORD(v74) = 6.0;
    *(float *)&v71 = v24 * 0.5;
    v80 = *(float *)&v70 + 14.0;
    *(float *)&v70 = v64;
    *(float *)&v72 = v80;
    v81 = (float)(a5 + *(float *)&v71) + -9.0;
    LODWORD(v73) = 18.0;
    *(float *)&v71 = v81;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v79, *(_DWORD *)(v78 + 192), v70, v71, v72, v73, v74, v75, v76, v77);
    v82 = *(_QWORD *)(a1 + 336);
    if ( v82 == 0 )
      goto LABEL_49;
    v83 = *(_QWORD *)(a1 + 344);
    if ( v83 == 0 )
      goto LABEL_49;
    GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(v83, *(_QWORD *)(a2 + 32), *(_DWORD *)(v82 + 184), v64, v81, v80);
  }
  v84 = *(_QWORD *)(a1 + 336);
  if ( v84 == 0 )
    goto LABEL_49;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IconButton(
          v84,
          *(_DWORD *)(a2 + 88) ^ 0x72u,
          0,
          0,
          0,
          (__int64)&a14 + 4,
          0,
          v68)
      & 1) != 0 )
  {
    v85 = *(_BYTE *)(a2 + 97);
    *(_BYTE *)(a1 + 122) = 1;
    *(_BYTE *)(a2 + 97) = v85 ^ 1;
  }
  v86 = *(_QWORD *)(a1 + 336);
  if ( v86 == 0 )
    goto LABEL_49;
  v87 = *(_QWORD *)(a1 + 344);
  if ( BYTE4(a14) != 0 )
    v88 = 1.0;
  else
    v88 = v50;
  v94 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v86 + 252), *(_DWORD *)(v86 + 180), v88);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminIcons__Chevron(v87, v94, 0, v89, v90, v91, v92, v93);
  v96 = *(_QWORD *)(a1 + 336);
  v97 = *(_DWORD *)(a1 + 240) == 2 && (unsigned __int64)(*(_QWORD *)(a1 + 296) == a2);
  if ( v96 == 0 )
    goto LABEL_49;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IconButton(
          v96,
          *(_DWORD *)(a2 + 88) ^ 0x73u,
          18,
          0,
          v97,
          (__int64)&a14 + 4,
          0,
          v95)
      & 1) != 0 )
  {
    *(_QWORD *)(a1 + 296) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, a2);
    GrahamVR_Admin_GrahamVRAdminWindow__TogglePopup(
      a1,
      2,
      (float)((float)(*(float *)&a14 + -12.0) + -12.0) + -26.0,
      a5 + 1.0,
      24.0,
      24.0);
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 40), 0) & 1) == 0 )
  {
    v99 = *(_QWORD *)(a1 + 336);
    if ( v99 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminGui__IconButton(
        v99,
        *(_DWORD *)(a2 + 88) ^ 0x74u,
        17,
        0,
        0,
        (__int64)&a14 + 4,
        0,
        v98);
      if ( *(_QWORD *)(a1 + 336) != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminGui__Tooltip();
        return;
      }
    }
LABEL_49:
    v100 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminWindow__ToggleCollapse(v100);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void ToggleCollapse(GrahamVRAdminSection s)
// RVA 0x2FB80A0-0x2FB80C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__ToggleCollapse(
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
  char v10; // w8
  __int64 v11; // x0
  float v12; // s0

  if ( a2 != 0 )
  {
    v10 = *(_BYTE *)(a2 + 97);
    *(_BYTE *)(result + 122) = 1;
    *(_BYTE *)(a2 + 97) = v10 ^ 1;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWindow__DrawNoticesPopup(v11, v12);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawNoticesPopup(float open)
// RVA 0x2FB80C4-0x2FB86D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawNoticesPopup(
        __int64 a1,
        long double a2,
        double a3,
        double a4,
        long double a5,
        long double a6)
{
  int v6; // s8
  __int64 v8; // x8
  int v9; // w21
  int v10; // w20
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  float v15; // s0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x8
  __int64 v19; // x0
  float v20; // s9
  float v21; // s10
  float v22; // s8
  __int64 v23; // x8
  float v24; // s11
  __int64 v25; // x8
  int v26; // w2
  int v27; // w9
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 result; // x0
  float v31; // s1
  int v32; // w23
  float v33; // s8
  float v34; // s14
  float v35; // s15
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x8
  float v44; // w1
  float v45; // w22
  unsigned int *v46; // x8
  __int64 v47; // x8
  __int64 v48; // x0
  float v49; // s11
  __int64 v50; // x22
  unsigned int v51; // w8
  int v52; // w1
  __int64 appended; // x0
  __int16 v54; // w1
  __int64 v55; // x22
  unsigned int v56; // w8
  int v57; // w1
  unsigned int v58; // w8
  int v59; // w1
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  __int64 v63; // x8
  __int64 v64; // x0
  float v65; // s0
  __int64 v66; // x8
  __int64 v67; // x0
  float v68; // s11
  long double v69; // q0
  long double v70; // q1
  long double v71; // q2
  long double v72; // q3
  long double v73; // q4
  long double v74; // q5
  long double v75; // q6
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x10
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x0
  float v83; // s0

  v6 = LODWORD(a2);
  if ( (unk_6E34AF7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__get_Item__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Notifications);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Nothing_yet_);
    unk_6E34AF7 = 1;
  }
  v8 = *(_QWORD *)(a1 + 88);
  if ( v8 == 0 )
    goto LABEL_84;
  v9 = *(_DWORD *)(v8 + 24);
  LODWORD(a6) = v6;
  v10 = v9 >= 7 ? 7 : *(_DWORD *)(v8 + 24);
  DWORD1(a5) = 1090519040;
  *(float32x2_t *)&a2 = vadd_f32(
                          vadd_f32(*(float32x2_t *)(a1 + 252), *(float32x2_t *)(a1 + 244)),
                          (float32x2_t)0x41000000C3A50000LL);
  *(float *)&a5 = v9 != 0 ? (float)((float)((float)v10 * 34.0) + 48.0) + 8.0 : 96.0;
  GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(a1, a2, *((float *)&a2 + 1), 330.0, a5, a6);
  v18 = *(_QWORD *)(a1 + 336);
  if ( v18 == 0 )
    goto LABEL_84;
  if ( *(_QWORD *)(a1 + 352) == 0 )
    goto LABEL_84;
  v19 = *(_QWORD *)(a1 + 344);
  if ( v19 == 0 )
    goto LABEL_84;
  v20 = v15;
  v21 = v16;
  v22 = v17;
  GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
    v19,
    StringLiteral_Notifications,
    *(unsigned int *)(v18 + 180),
    0,
    v11,
    v12,
    v13,
    v14);
  v23 = *(_QWORD *)(a1 + 88);
  if ( v23 == 0 )
    goto LABEL_84;
  v24 = v22 + v20;
  if ( *(int *)(v23 + 24) >= 1
    && (GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(
          a1,
          StringLiteral_Clear,
          0,
          251711573,
          1,
          v24 + -70.0,
          v21 + 10.0,
          58.0,
          26.0)
      & 1) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 88);
    if ( v25 == 0 )
    {
LABEL_84:
      v82 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminWindow__DrawCardMenu(v82, v83);
    }
    v26 = *(_DWORD *)(v25 + 24);
    v27 = *(_DWORD *)(v25 + 28) + 1;
    *(_DWORD *)(v25 + 24) = 0;
    *(_DWORD *)(v25 + 28) = v27;
    if ( v26 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v25 + 16), 0);
  }
  v28 = *(_QWORD *)(a1 + 336);
  if ( v28 == 0 )
    goto LABEL_84;
  v29 = *(_QWORD *)(a1 + 344);
  if ( v29 == 0 )
    goto LABEL_84;
  result = GrahamVR_Admin_GrahamVRAdminDrawList__Rect_0(
             v29,
             *(_DWORD *)(v28 + 256),
             v20 + 12.0,
             v21 + 44.0,
             v24 + -12.0,
             v21 + 45.0);
  if ( v9 == 0 )
  {
    v80 = *(_QWORD *)(a1 + 336);
    if ( v80 != 0 && *(_QWORD *)(a1 + 352) != 0 )
    {
      v81 = *(_QWORD *)(a1 + 344);
      if ( v81 != 0 )
        return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
                 v81,
                 StringLiteral_Nothing_yet_,
                 *(_DWORD *)(v80 + 184),
                 v20,
                 v21 + 50.0,
                 v22);
    }
    goto LABEL_84;
  }
  if ( v9 >= 1 )
  {
    v31 = v22 + -16.0;
    v32 = 0;
    v33 = v21 + 50.0;
    v34 = v31 + -30.0;
    v35 = v31 + (float)(v20 + 8.0);
    while ( *(_QWORD *)(a1 + 88) != 0 )
    {
      v41 = ((__int64 (*)(void))System_Collections_Generic_List_GrahamAdminNotice___get_Item)();
      v43 = *(_QWORD *)(a1 + 336);
      v42 = *(_QWORD *)(a1 + 344);
      v45 = v44;
      if ( v32 != 0 )
      {
        if ( v43 == 0 )
          goto LABEL_84;
        v46 = (unsigned int *)(v43 + 188);
        if ( v42 == 0 )
          goto LABEL_84;
      }
      else
      {
        if ( v43 == 0 )
          goto LABEL_84;
        v46 = (unsigned int *)(v43 + 232);
        if ( v42 == 0 )
          goto LABEL_84;
      }
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v42, *v46, 0, v36, v37, v38, v39, v40);
      v47 = *(_QWORD *)(a1 + 336);
      if ( v47 == 0 )
        break;
      v48 = *(_QWORD *)(a1 + 168);
      v49 = (float)(*(float *)(v47 + 140) - v45) >= 0.0 ? *(float *)(v47 + 140) - v45 : 0.0;
      if ( v48 == 0 )
        break;
      GrahamVR_Admin_GrahamVRAdminText__Clear(v48);
      if ( v49 >= 60.0 )
      {
        v55 = *(_QWORD *)(a1 + 168);
        if ( v49 >= 3600.0 )
        {
          if ( unk_6E346A3 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E346A3 = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v55 == 0 )
            goto LABEL_84;
          v58 = vcvtms_s32_f32(v49 / 3600.0);
          v59 = floorf(v49 / 3600.0) == INFINITY ? 0x80000000 : v58;
          appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v55, v59, 0);
          if ( appended == 0 )
            goto LABEL_84;
          v54 = 104;
        }
        else
        {
          if ( unk_6E346A3 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E346A3 = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( v55 == 0 )
            goto LABEL_84;
          v56 = vcvtms_s32_f32(v49 / 60.0);
          v57 = floorf(v49 / 60.0) == INFINITY ? 0x80000000 : v56;
          appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v55, v57, 0);
          if ( appended == 0 )
            goto LABEL_84;
          v54 = 109;
        }
      }
      else
      {
        v50 = *(_QWORD *)(a1 + 168);
        if ( unk_6E346A3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A3 = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v50 == 0 )
          goto LABEL_84;
        v51 = vcvtms_s32_f32(v49);
        v52 = floorf(v49) == INFINITY ? 0x80000000 : v51;
        appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v50, v52, 0);
        if ( appended == 0 )
          goto LABEL_84;
        v54 = 115;
      }
      GrahamVR_Admin_GrahamVRAdminText__Append_2(appended, v54);
      v63 = *(_QWORD *)(a1 + 168);
      if ( v63 == 0 )
        goto LABEL_84;
      if ( *(_QWORD *)(a1 + 352) == 0 )
        goto LABEL_84;
      v64 = *(_QWORD *)(a1 + 344);
      if ( v64 == 0 )
        goto LABEL_84;
      GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
        v64,
        *(_QWORD *)(v63 + 16),
        0,
        *(unsigned int *)(v63 + 24),
        0,
        v60,
        v61,
        v62);
      v66 = *(_QWORD *)(a1 + 336);
      if ( v66 == 0 )
        goto LABEL_84;
      if ( *(_QWORD *)(a1 + 352) == 0 )
        goto LABEL_84;
      v67 = *(_QWORD *)(a1 + 344);
      if ( v67 == 0 )
        goto LABEL_84;
      v68 = v65 + 4.0;
      GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
        v67,
        v41,
        *(_DWORD *)(v66 + 180),
        (float)(v20 + 8.0) + 22.0,
        v33,
        v34 - (float)(v65 + 4.0));
      v76 = *(_QWORD *)(a1 + 168);
      if ( v76 == 0 )
        goto LABEL_84;
      v77 = *(_QWORD *)(a1 + 336);
      if ( v77 == 0 )
        goto LABEL_84;
      v78 = *(_QWORD *)(a1 + 352);
      if ( v78 == 0 )
        goto LABEL_84;
      v79 = *(_QWORD *)(a1 + 344);
      if ( v79 == 0 )
        goto LABEL_84;
      *(_QWORD *)&v72 = 0x4200000042000000LL;
      *(float *)&v70 = v33;
      *(float *)&v71 = v68;
      LODWORD(v74) = 1.0;
      LODWORD(v73) = *(_DWORD *)(v78 + 660);
      *(float *)&v69 = (float)(v35 - v68) + -4.0;
      result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect(
                 v79,
                 *(_QWORD *)(v76 + 16),
                 0,
                 *(unsigned int *)(v76 + 24),
                 *(_DWORD *)(v77 + 188),
                 v69,
                 v70,
                 v71,
                 v72,
                 v73,
                 v74,
                 v75);
      --v32;
      v33 = v33 + 34.0;
      if ( -v10 == v32 )
        return result;
    }
    goto LABEL_84;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawCardMenu(float open)
// RVA 0x2FB86D0-0x2FB89F8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawCardMenu(
        __int64 result,
        long double a2,
        double a3,
        double a4,
        long double a5,
        long double a6)
{
  int v6; // s8
  __int64 v7; // x19
  __int64 v8; // x22
  __int64 v9; // x8
  float v10; // s0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x0
  float v14; // s9
  float v15; // s8
  float v16; // s11
  char v17; // w0
  float v18; // s10
  float v19; // s9
  _QWORD *v20; // x8
  char v21; // w20
  float v22; // s8
  __int64 v23; // x0
  _QWORD *v24; // x8
  float v25; // s10
  char v26; // w8
  unsigned int v27; // w20
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  bool v31; // zf
  bool v32; // w8

  v6 = LODWORD(a2);
  v7 = result;
  if ( (unk_6E34AF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Remove_from_favorites);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Collapse_the_others);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Expand);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Collapse);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Add_to_favorites);
    unk_6E34AF8 = 1;
  }
  v8 = *(_QWORD *)(v7 + 296);
  if ( v8 == 0 )
    goto LABEL_34;
  v9 = *(_QWORD *)(v7 + 352);
  if ( v9 == 0 )
    goto LABEL_32;
  LODWORD(a6) = v6;
  *(float *)&a2 = (float)(*(float *)(v9 + 744) + 10.0) + 14.0;
  if ( (float)((float)(*(float *)(v7 + 252) + *(float *)(v7 + 244)) + -220.0) >= *(float *)&a2 )
    *(float *)&a2 = (float)(*(float *)(v7 + 252) + *(float *)(v7 + 244)) + -220.0;
  LODWORD(a5) = 1121452032;
  GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(
    v7,
    a2,
    (float)(*(float *)(v7 + 256) + *(float *)(v7 + 248)) + 6.0,
    220.0,
    a5,
    a6);
  v13 = *(_QWORD *)(v7 + 80);
  if ( v13 == 0 )
    goto LABEL_32;
  v14 = v10;
  v15 = v11;
  v16 = v12;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
          v13,
          *(_QWORD *)(v8 + 16),
          M_Method_System_Collections_Generic_HashSet_string__Contains__);
  v18 = v15 + 6.0;
  v19 = v14 + 6.0;
  if ( (v17 & 1) != 0 )
    v20 = &StringLiteral_Remove_from_favorites;
  else
    v20 = &StringLiteral_Add_to_favorites;
  v21 = v17;
  v22 = v16 + -12.0;
  if ( (GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(v7, *v20, 12, 251711489, v17 & 1, v19, v18, v16 + -12.0, 32.0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(v7 + 80);
    if ( (v21 & 1) != 0 )
    {
      if ( v23 == 0 )
        goto LABEL_32;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Remove)(
        v23,
        *(_QWORD *)(v8 + 16),
        M_Method_System_Collections_Generic_HashSet_string__Remove__);
    }
    else
    {
      if ( v23 == 0 )
        goto LABEL_32;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
        v23,
        *(_QWORD *)(v8 + 16),
        M_Method_System_Collections_Generic_HashSet_string__Add__);
    }
    *(_DWORD *)(v7 + 240) = 0;
    *(_BYTE *)(v7 + 121) = 1;
  }
  v24 = &StringLiteral_Collapse;
  v25 = v18 + 32.0;
  if ( *(_BYTE *)(v8 + 97) != 0 )
    v24 = &StringLiteral_Expand;
  if ( (GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(v7, *v24, 19, 251711490, 0, v19, v25, v22, 32.0) & 1) != 0 )
  {
    v26 = *(_BYTE *)(v8 + 97);
    *(_DWORD *)(v7 + 240) = 0;
    *(_BYTE *)(v7 + 122) = 1;
    *(_BYTE *)(v8 + 97) = v26 ^ 1;
  }
  result = GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(
             v7,
             StringLiteral_Collapse_the_others,
             22,
             251711491,
             0,
             v19,
             v25 + 32.0,
             v22,
             32.0);
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(v7 + 136);
    if ( result != 0 )
    {
      v27 = 0;
      while ( (signed int)v27 < *(_DWORD *)(result + 24) )
      {
        v28 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_QWORD *)(v7 + 136) != 0 )
        {
          v29 = v28;
          v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  *(_QWORD *)(v7 + 136),
                  v27,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
          if ( v29 != 0 )
          {
            v31 = v30 == v8;
            result = *(_QWORD *)(v7 + 136);
            ++v27;
            v32 = !v31;
            *(_BYTE *)(v29 + 97) = v32;
            if ( result != 0 )
              continue;
          }
        }
        goto LABEL_32;
      }
      goto LABEL_33;
    }
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    *(_BYTE *)(v7 + 122) = 1;
LABEL_34:
    *(_DWORD *)(v7 + 240) = 0;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawPillsPopup(float open)
// RVA 0x2FB89F8-0x2FB8B90
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawPillsPopup(
        __int64 result,
        long double a2,
        double a3,
        double a4,
        long double a5,
        long double a6)
{
  int v6; // s8
  __int64 v7; // x19
  __int64 v8; // x8
  int v9; // w21
  int v10; // w20
  float v11; // s0
  float v12; // s8
  float v13; // s1
  float v14; // s11
  int v15; // w23
  int v16; // w24
  float v17; // s2
  float v18; // s9
  __int64 v19; // x0
  int v20; // w20
  __int64 v21; // x0
  __int64 v22; // x0
  float v23; // s0

  v6 = LODWORD(a2);
  v7 = result;
  if ( (unk_6E34AF9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    unk_6E34AF9 = 1;
  }
  v8 = *(_QWORD *)(v7 + 144);
  if ( v8 != 0 )
  {
    v9 = *(_DWORD *)(v7 + 236);
    v10 = *(_DWORD *)(v8 + 24);
    if ( v10 - v9 <= 0 )
    {
      *(_DWORD *)(v7 + 240) = 0;
      return result;
    }
    *(float *)&a2 = (float)(*(float *)(v7 + 112) + -14.0) + -230.0;
    if ( *(float *)(v7 + 244) < *(float *)&a2 )
      LODWORD(a2) = *(_DWORD *)(v7 + 244);
    LODWORD(a6) = v6;
    *(float *)&a5 = (float)((float)(v10 - v9) * 32.0) + 12.0;
    GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(
      v7,
      a2,
      (float)(*(float *)(v7 + 256) + *(float *)(v7 + 248)) + 6.0,
      230.0,
      a5,
      a6);
    v12 = v11 + 6.0;
    v14 = v13 + 6.0;
    v15 = 0;
    v16 = v9 - v10;
    v18 = v17 + -12.0;
    while ( 1 )
    {
      v19 = *(_QWORD *)(v7 + 144);
      if ( v19 == 0 )
        break;
      v20 = v9 + v15;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v19,
              (unsigned int)(v9 + v15),
              M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
      if ( v21 == 0 )
        break;
      result = GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(
                 v7,
                 *(_QWORD *)(v21 + 24),
                 0,
                 (v9 + v15 + 100) ^ 0xF00D000u,
                 v20 == *(_DWORD *)(v7 + 232),
                 v12,
                 v14 + (float)((float)v15 * 32.0),
                 v18,
                 32.0);
      if ( (result & 1) != 0 )
      {
        if ( v20 != *(_DWORD *)(v7 + 232) )
        {
          *(_DWORD *)(v7 + 232) = v20;
          *(_QWORD *)(v7 + 304) = 0;
        }
        *(_DWORD *)(v7 + 240) = 0;
      }
      ++v15;
      if ( v16 + v15 == 0 )
        return result;
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawKeyboard(v22, v23);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawKeyboard(float open)
// RVA 0x2FB8B90-0x2FB8F60
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawKeyboard(
        __int64 a1,
        long double a2,
        double a3,
        double a4,
        long double a5,
        long double a6)
{
  int v6; // s8
  __int64 v8; // x0
  float v9; // s0
  float v10; // s1
  __int64 v11; // x8
  float v12; // s9
  int v13; // w26
  int v14; // w27
  float v15; // s12
  float v16; // s8
  __int64 v17; // x8
  __int64 v18; // x20
  float v19; // s0
  float v20; // s10
  float v21; // s11
  unsigned int v22; // w21
  __int64 v23; // x29
  __int64 v24; // x2
  unsigned __int16 v25; // w0
  int v26; // w8
  bool v27; // vf
  int v28; // w8
  float v29; // s9
  float v30; // s10
  float v31; // s8
  __int64 result; // x0
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  long double v37; // q3
  long double v38; // q4

  v6 = LODWORD(a2);
  if ( (unk_6E34AFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Done);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_space);
    unk_6E34AFA = 1;
  }
  LODWORD(a6) = v6;
  LODWORD(a5) = 1129709568;
  LODWORD(a2) = *(_DWORD *)(a1 + 244);
  v8 = GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(
         a1,
         a2,
         (float)(*(float *)(a1 + 256) + *(float *)(a1 + 248)) + 8.0,
         409.0,
         a5,
         a6);
  v11 = *(_QWORD *)(a1 + 352);
  if ( v11 != 0 )
  {
    v12 = *(float *)(v11 + 656);
    v13 = 0;
    v14 = 0;
    v15 = v10 + 12.0;
    v16 = v9 + 12.0;
    while ( 1 )
    {
      v8 = M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v8 = M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo;
      }
      v17 = **(_QWORD **)(v8 + 184);
      if ( v17 == 0 )
        break;
      if ( v14 >= *(_DWORD *)(v17 + 24) )
      {
        v29 = v12 + -1.0;
        v30 = v15 + 156.0;
        if ( (GrahamVR_Admin_GrahamVRAdminWindow__Key(
                a1,
                233573602,
                0,
                StringLiteral_Clear,
                0,
                v16,
                v15 + 156.0,
                74.8,
                34.0,
                v29)
            & 1) != 0
          && *(int *)(a1 + 216) >= 1 )
        {
          *(_DWORD *)(a1 + 216) = 0;
          GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(a1);
        }
        v31 = (float)(v16 + 74.8) + 5.0;
        if ( (GrahamVR_Admin_GrahamVRAdminWindow__Key(
                a1,
                233573603,
                0,
                StringLiteral_space,
                0,
                v31,
                v30,
                218.6,
                34.0,
                v29)
            & 1) != 0 )
          GrahamVR_Admin_GrahamVRAdminWindow__Type(a1, 0x20u);
        result = GrahamVR_Admin_GrahamVRAdminWindow__Key(
                   a1,
                   233573604,
                   0,
                   StringLiteral_Done,
                   1,
                   (float)(v31 + 218.6) + 5.0,
                   v30,
                   81.6,
                   34.0,
                   v29);
        if ( (result & 1) != 0 )
          *(_DWORD *)(a1 + 240) = 0;
        return result;
      }
      if ( *(_DWORD *)(v8 + 228) == 0 )
      {
        v8 = ((__int64 (*)(void))unk_2D83AB4)();
        v17 = **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 184LL);
        if ( v17 == 0 )
          break;
      }
      if ( (unsigned int)v14 >= *(_DWORD *)(v17 + 24) )
        goto LABEL_38;
      v18 = *(_QWORD *)(v17 + 8LL * v14 + 32);
      if ( v18 == 0 )
        break;
      v19 = 34.0;
      if ( v14 != 3 )
        v19 = 0.0;
      if ( v14 == 2 )
        v19 = 17.0;
      v20 = v15 + (float)((float)v14 * 39.0);
      v21 = v16 + v19;
      if ( *(int *)(v18 + 16) >= 1 )
      {
        v22 = 0;
        do
        {
          v23 = *(_QWORD *)(a1 + 160);
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v18, v22, 0);
          if ( v23 == 0 )
            goto LABEL_37;
          if ( *(_DWORD *)(v23 + 24) == 0 )
            goto LABEL_38;
          v24 = *(_QWORD *)(a1 + 160);
          *(_WORD *)(v23 + 32) = v8;
          if ( (GrahamVR_Admin_GrahamVRAdminWindow__Key(
                  a1,
                  (v13 + v22) ^ 0xDEC0DE0,
                  v24,
                  0,
                  0,
                  v21,
                  v20,
                  34.0,
                  34.0,
                  v12)
              & 1) != 0 )
          {
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v18, v22, 0);
            GrahamVR_Admin_GrahamVRAdminWindow__Type(a1, v25);
          }
          ++v22;
          v21 = v21 + 39.0;
        }
        while ( (signed int)v22 < *(_DWORD *)(v18 + 16) );
      }
      if ( v14 == 2
        && (GrahamVR_Admin_GrahamVRAdminWindow__Key(a1, 233573601, 0, StringLiteral___48, 0, v21, v20, 51.0, 34.0, v12)
          & 1) != 0 )
      {
        v26 = *(_DWORD *)(a1 + 216);
        v27 = __OFSUB__(v26, 1);
        v28 = v26 - 1;
        if ( v28 < 0 == v27 )
        {
          *(_DWORD *)(a1 + 216) = v28;
          GrahamVR_Admin_GrahamVRAdminWindow__SearchChanged(a1);
        }
      }
      ++v14;
      v13 += 64;
    }
  }
LABEL_37:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
LABEL_38:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
  return GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(v33, v34, v35, v36, v37, v38);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private Rect BeginPopupPanel(Rect r, float open)
// RVA 0x2FB8F60-0x2FB9084
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__BeginPopupPanel(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v7; // x0
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x8
  float v20; // s11
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  long double v24; // q3
  long double v25; // q4
  long double v26; // q5
  double v27; // d6
  long double v28; // q7
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // s3

  *(float *)(a1 + 260) = a2;
  *(float *)(a1 + 264) = a3;
  v7 = *(_QWORD *)(a1 + 344);
  *(float *)(a1 + 268) = a4;
  *(float *)(a1 + 272) = a5;
  if ( v7 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminDrawList__DisableClip(v7);
    v18 = *(_QWORD *)(a1 + 344);
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(a1 + 336);
      *(float *)(v18 + 184) = a6;
      if ( v19 != 0 )
      {
        v20 = a3 + (float)((float)(1.0 - a6) * -8.0);
        GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v18, *(_DWORD *)(v19 + 300), 0, v13, v14, v15, v16, v17);
        v29 = *(_QWORD *)(a1 + 336);
        if ( v29 != 0 )
        {
          v30 = *(_QWORD *)(a1 + 344);
          if ( v30 != 0 )
          {
            *(float *)&v21 = a2;
            *(float *)&v22 = v20;
            *(float *)&v23 = a4;
            *(float *)&v24 = a5;
            LODWORD(v25) = 12.0;
            GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
              v30,
              *(_DWORD *)(v29 + 280),
              v21,
              v22,
              v23,
              v24,
              v25,
              v26,
              v27,
              v28);
            v36 = *(_QWORD *)(a1 + 336);
            if ( v36 != 0 )
            {
              v37 = *(_QWORD *)(a1 + 344);
              if ( v37 != 0 )
                return GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
                         v37,
                         *(_DWORD *)(v36 + 260),
                         0,
                         v31,
                         v32,
                         v33,
                         v34,
                         v35);
            }
          }
        }
      }
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(v39, v40, v41, v42, v43, v44, v45, v46, v47);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private bool PopupRow(Rect row, string text, GrahamAdminIcon icon, int id, bool accent)
// RVA 0x2FB9084-0x2FB92C0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__PopupRow(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        long double a6,
        float a7,
        long double a8,
        long double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v14; // s8
  float v15; // s10
  float v17; // s11
  __int64 v23; // x0
  char v24; // w0
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  char v30; // w22
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  float v35; // s0
  float v36; // s13
  __int64 v37; // x8
  __int64 v38; // x24
  unsigned int v39; // w0
  long double v40; // q0
  long double v41; // q1
  long double v42; // q2
  long double v43; // q3
  long double v44; // q4
  long double v45; // q5
  double v46; // d6
  long double v47; // q7
  float v48; // s12
  unsigned int *v49; // x8
  __int64 v50; // x24
  unsigned int v51; // w25
  __int64 v52; // x0
  __int64 v53; // x8
  unsigned int *v54; // x8
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x2
  __int64 v59; // x3
  __int64 v60; // x4
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s3
  float v65; // s4

  v14 = LODWORD(a9);
  v15 = *(float *)&a8;
  v17 = *(float *)&a6;
  if ( (unk_6E34AF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34AF6 = 1;
  }
  v23 = a1[42];
  BYTE4(a14) = 0;
  LOBYTE(a14) = 0;
  if ( v23 == 0 )
    goto LABEL_26;
  *(float *)&a6 = v17;
  *(float *)&a8 = v15;
  LODWORD(a9) = v14;
  v24 = GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(v23, a4, (_BYTE *)&a14 + 4, &a14, a6, a7, a8, a9);
  if ( a1[42] == 0 )
    goto LABEL_26;
  v30 = v24;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1[42], a4, 0, v25, v26, v27, v28, v29);
  v36 = v35;
  if ( v35 > 0.01 )
  {
    v37 = a1[42];
    if ( v37 == 0 )
      goto LABEL_26;
    v38 = a1[43];
    v39 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v37 + 228), v35);
    if ( v38 == 0 )
      goto LABEL_26;
    *(float *)&v40 = v17;
    *(float *)&v41 = a7;
    *(float *)&v42 = v15;
    LODWORD(v43) = v14;
    LODWORD(v44) = 7.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v38, v39, v40, v41, v42, v43, v44, v45, v46, v47);
  }
  v48 = v17 + 10.0;
  if ( a3 != 0 )
  {
    v49 = (unsigned int *)a1[42];
    v50 = a1[43];
    if ( (a5 & 1) != 0 )
    {
      if ( v49 == nullptr )
        goto LABEL_26;
      v51 = v49[59];
    }
    else
    {
      if ( v49 == nullptr )
        goto LABEL_26;
      v51 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v49[63], v49[45], v36);
    }
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminIcons__Draw(v50, a3, v51, 0, v31, v32, v33, v34);
    v48 = v48 + 22.0;
  }
  v53 = a1[42];
  v52 = a1[43];
  if ( (a5 & 1) != 0 )
  {
    if ( v53 == 0 )
      goto LABEL_26;
    v54 = (unsigned int *)(v53 + 236);
  }
  else
  {
    if ( v53 == 0 )
      goto LABEL_26;
    v54 = (unsigned int *)(v53 + 180);
  }
  if ( a1[44] != 0 && v52 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(v52, a2, *v54, v48, a7, (float)((float)(v15 + v17) - v48) + -8.0);
    return v30 & 1;
  }
LABEL_26:
  v56 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__Key(v56, v57, v58, v59, v60, v61, v62, v63, v64, v65);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private bool Key(Rect r, int id, char[] glyph, string label, float size, bool accent = False)
// RVA 0x2FB92C0-0x2FB9694
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Key(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        long double a6,
        float a7,
        long double a8,
        long double a9,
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
        __int64 a22)
{
  int v22; // s9
  float v23; // s10
  float v25; // s12
  __int64 v31; // x0
  char v32; // w0
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  char v38; // w19
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  float v44; // s0
  __int64 v45; // x0
  float v46; // s13
  float v47; // s0
  float v48; // s14
  double v49; // d3
  double v50; // d1
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  float v55; // s10
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s11
  float v60; // s3
  float v61; // s12
  unsigned int *v62; // x8
  __int64 v63; // x24
  __int64 v64; // x6
  __int64 v65; // x7
  double v66; // d0
  double v67; // d1
  __int64 v68; // x8
  __int64 v69; // x0
  unsigned int v70; // w0
  __int64 v71; // x8
  unsigned int v72; // w0
  long double v73; // q0
  long double v74; // q1
  long double v75; // q2
  long double v76; // q3
  long double v77; // q4
  long double v78; // q5
  double v79; // d6
  long double v80; // q7
  __int64 v81; // x8
  __int64 v82; // x24
  unsigned int v83; // w0
  __int64 v84; // x3
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  char v89; // w0
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  __int64 v95; // x23
  __int64 v96; // x8
  __int64 v97; // x21
  float v98; // s11
  long double v99; // q0
  long double v100; // q1
  long double v101; // q2
  long double v102; // q3
  long double v103; // q4
  long double v104; // q5
  double v105; // d6
  long double v106; // q7
  __int64 v107; // x8
  __int64 v108; // x0
  __int64 v109; // x8
  unsigned int *v110; // x8
  float v112; // s0
  float v113; // s1
  long double v114; // q2
  long double v115; // q3
  long double v116; // q4

  v22 = LODWORD(a9);
  v23 = *(float *)&a8;
  v25 = *(float *)&a6;
  if ( (unk_6E34AFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    unk_6E34AFB = 1;
  }
  v31 = *(_QWORD *)(a1 + 336);
  BYTE4(a22) = 0;
  LOBYTE(a22) = 0;
  if ( v31 == 0 )
    goto LABEL_34;
  *(float *)&a6 = v25;
  *(float *)&a8 = v23;
  LODWORD(a9) = v22;
  v32 = GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(v31, a2, (_BYTE *)&a22 + 4, &a22, a6, a7, a8, a9);
  if ( *(_QWORD *)(a1 + 336) == 0 )
    goto LABEL_34;
  v38 = v32;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(*(_QWORD *)(a1 + 336), a2, 0, v33, v34, v35, v36, v37);
  v45 = *(_QWORD *)(a1 + 336);
  if ( v45 == 0 )
    goto LABEL_34;
  v46 = v44;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v45, a2 ^ 0x55AA0000, 0, v39, v40, v41, v42, v43);
  v48 = v47;
  LODWORD(v49) = v22;
  *(float *)&v50 = a7;
  v55 = GrahamVR_Admin_GrahamVRAdminGui__Scale(v25, v50, v23, v49, (float)(v47 * -0.06) + 1.0);
  v57 = v56;
  v59 = v58;
  v61 = v60;
  v62 = *(unsigned int **)(a1 + 336);
  v63 = *(_QWORD *)(a1 + 344);
  if ( (a5 & 1) != 0 )
  {
    if ( v62 == nullptr || v63 == 0 )
      goto LABEL_34;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(*(_QWORD *)(a1 + 344), v62[60], v62[58], 0, v51, v52, v53, v54);
    if ( a3 != 0 )
      goto LABEL_10;
  }
  else
  {
    if ( v62 == nullptr )
      goto LABEL_34;
    v70 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v62[48], v62[49], v46);
    v71 = *(_QWORD *)(a1 + 336);
    if ( v71 == 0 )
      goto LABEL_34;
    v72 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v70, *(_DWORD *)(v71 + 216), v48);
    if ( v63 == 0 )
      goto LABEL_34;
    *(float *)&v73 = v55;
    *(float *)&v74 = v57;
    *(float *)&v75 = v59;
    *(float *)&v76 = v61;
    LODWORD(v77) = 8.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v63, v72, v73, v74, v75, v76, v77, v78, v79, v80);
    v81 = *(_QWORD *)(a1 + 336);
    if ( v81 == 0 )
      goto LABEL_34;
    v82 = *(_QWORD *)(a1 + 344);
    v83 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v81 + 204), *(_DWORD *)(v81 + 260), v46);
    if ( v82 == 0 )
      goto LABEL_34;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v82, v83, 0, v84, v85, v86, v87, v88);
    if ( a3 != 0 )
    {
LABEL_10:
      v68 = *(_QWORD *)(a1 + 336);
      if ( v68 != 0 )
      {
        v69 = *(_QWORD *)(a1 + 344);
        if ( v69 != 0 )
        {
          *(float *)&v66 = v55;
          *(float *)&v67 = v57;
          GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
            v69,
            a3,
            0,
            1,
            *(unsigned int *)(v68 + 180),
            0,
            v64,
            v65,
            v66,
            v67,
            v59);
          return v38 & 1;
        }
      }
      goto LABEL_34;
    }
  }
  v89 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a4, StringLiteral___48, 0);
  v95 = *(_QWORD *)(a1 + 344);
  if ( (v89 & 1) != 0 )
  {
    v96 = *(_QWORD *)(a1 + 336);
    if ( v96 != 0 )
    {
      v97 = *(unsigned int *)(v96 + 180);
      v98 = v55 + (float)(v59 * 0.5);
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminIcons__Chevron(v95, v97, 0, v90, v91, v92, v93, v94);
      v107 = *(_QWORD *)(a1 + 336);
      if ( v107 != 0 )
      {
        v108 = *(_QWORD *)(a1 + 344);
        if ( v108 != 0 )
        {
          *(float *)&v102 = (float)(v57 + (float)(v61 * 0.5)) + 0.0;
          LODWORD(v103) = 1070386381;
          *(float *)&v99 = v98 + -3.0;
          *(float *)&v101 = v98 + 8.0;
          *(float *)&v100 = *(float *)&v102;
          GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(
            v108,
            *(_DWORD *)(v107 + 180),
            v99,
            v100,
            v101,
            v102,
            v103,
            v104,
            v105,
            v106);
          return v38 & 1;
        }
      }
    }
  }
  else
  {
    v109 = *(_QWORD *)(a1 + 336);
    if ( (a5 & 1) != 0 )
    {
      if ( v109 == 0 )
        goto LABEL_34;
      v110 = (unsigned int *)(v109 + 320);
    }
    else
    {
      if ( v109 == 0 )
        goto LABEL_34;
      v110 = (unsigned int *)(v109 + 180);
    }
    if ( v95 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(*(_QWORD *)(a1 + 344), a4, *v110, v55, v57, v59);
      return v38 & 1;
    }
  }
LABEL_34:
  v112 = ((float (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWindow__DrawCursor(v112, v113, v114, v115, v116);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void DrawCursor(Vector2 tip, float press, float ripple, float alpha)
// RVA 0x2FB9694-0x2FB9908
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawCursor(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  _QWORD *v9; // x19
  __int64 v10; // x0
  __int64 i; // x22
  __int64 v12; // x0
  __int64 v13; // x8
  unsigned __int64 v14; // x23
  __int64 v15; // x20
  __int64 v16; // x21
  float v17; // s0
  __int64 v18; // x8
  __int64 v19; // x20
  unsigned int v20; // w0
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  unsigned int v26; // w0
  __int64 v27; // x8
  unsigned int v28; // w20
  int v29; // w0
  unsigned int v30; // w21
  __int64 v31; // x0
  __int64 v32; // x1
  float v33; // s0

  v9 = (_QWORD *)result;
  if ( (unk_6E34AFC & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo);
    unk_6E34AFC = 1;
  }
  if ( a6 > 0.01 )
  {
    v10 = v9[43];
    if ( v10 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__DisableClip(v10);
      for ( i = 4; ; ++i )
      {
        v12 = M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v12 = M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
        if ( v13 == 0 )
          break;
        v14 = i - 4;
        v15 = v9[22];
        if ( i - 4 >= *(int *)(v13 + 24) )
        {
          v16 = v9[23];
          if ( *(_DWORD *)(v12 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Admin_GrahamVRAdminWindow__Offset(v15, v16, 1.35);
          if ( a5 >= 0.0 && a5 < 1.0 )
          {
            v17 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(a5);
            v18 = v9[42];
            if ( v18 == 0 )
              break;
            v19 = v9[43];
            v20 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(v18 + 236), (float)(1.0 - v17) * a6);
            if ( v19 == 0 )
              break;
            GrahamVR_Admin_GrahamVRAdminDrawList__Ring(v19, v20, 0, v21, v22, v23, v24, v25);
          }
          v26 = GrahamVR_Admin_GrahamVRAdminGui__Fade(-436207616, a6);
          v27 = v9[42];
          if ( v27 == 0 )
            break;
          v28 = v26;
          v29 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(v27 + 320), *(_DWORD *)(v27 + 236), a4 * 0.6);
          v30 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v29, a6);
          GrahamVR_Admin_GrahamVRAdminWindow__DrawArrow(v9, v9[23], v28);
          return GrahamVR_Admin_GrahamVRAdminWindow__DrawArrow(v9, v9[22], v30);
        }
        if ( *(_DWORD *)(v12 + 228) == 0 )
        {
          v12 = ((__int64 (*)(void))unk_2D83AB4)();
          v13 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 184LL) + 8LL);
          if ( v13 == 0 )
            break;
        }
        if ( v14 >= *(unsigned int *)(v13 + 24) )
          goto LABEL_27;
        if ( v15 == 0 )
          break;
        if ( v14 >= *(unsigned int *)(v15 + 24) )
          goto LABEL_27;
        *(float32x2_t *)(v15 + 8 * i) = vadd_f32(
                                          (float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)),
                                          vmul_n_f32(
                                            *(float32x2_t *)(v13 + 8 * i),
                                            (float)((float)(a4 * -0.12) + 1.0) * 1.05));
      }
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
    return GrahamVR_Admin_GrahamVRAdminWindow__Offset(v31, v32, v33);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private static void Offset(Vector2[] src, Vector2[] dst, float amount)
// RVA 0x2FB9908-0x2FB9C68
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWindow__Offset(__int64 result, __int64 a2, long double a3)
{
  __int64 v3; // x23
  __int64 v4; // x19
  __int64 v5; // x24
  __int64 v7; // x10
  __int64 v8; // x11
  unsigned int v9; // w12
  float32x2_t v10; // d2
  int32x2_t v11; // d1
  bool v12; // cc
  float v13; // s0
  unsigned __int64 v14; // x8
  float *v15; // x26
  float *v16; // x27
  int v17; // w9
  __int64 v18; // x10
  unsigned __int64 v19; // x25
  unsigned int v20; // w8
  __int64 v21; // x9
  __int64 v22; // x8
  float v23; // s12
  float v24; // s13
  float v25; // s9
  float v26; // s10
  float v27; // s8
  float v28; // s11
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s14
  float v33; // s15
  float *v34; // x8
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s10
  float v39; // s9
  float *v40; // x8
  float v41; // s11
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s1
  __int64 v46; // x8
  float v47; // s2
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  float v51; // [xsp+Ch] [xbp+Ch]
  float v52; // [xsp+18h] [xbp+18h]

  v52 = *(float *)&a3;
  if ( result == 0 )
  {
LABEL_50:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminWindow__DrawArrow(v48, v49, v50);
  }
  v3 = *(_QWORD *)(result + 24);
  v4 = result;
  if ( (int)v3 >= 1 )
  {
    *(_QWORD *)&a3 = 0;
    v5 = (unsigned int)*(_QWORD *)(result + 24);
    v7 = 0;
    while ( 1 )
    {
      v8 = v7 + 1;
      v9 = (unsigned int)*(_QWORD *)(result + 24) - 1LL == v7 ? 0 : v7 + 1;
      if ( v9 >= (unsigned int)v3 )
        break;
      v10.n64_u64[0] = *(unsigned __int64 *)(result + 32 + 8 * v7++);
      v11.n64_u64[0] = vmul_f32(v10, vrev64_s32(*(int32x2_t *)(result + 8LL * (int)v9 + 32))).n64_u64[0];
      *(float *)&a3 = *(float *)&a3 + vsub_f32(v11, vdup_lane_s32(v11, 1)).n64_f32[0];
      if ( v5 == v8 )
      {
        v12 = *(float *)&a3 <= 0.0;
        v13 = 1.0;
        if ( !v12 )
          v13 = -1.0;
        v51 = v13;
        v14 = 0;
        v15 = (float *)(result + 36);
        v16 = (float *)(a2 + 36);
        LODWORD(a3) = 1051931443;
        while ( 1 )
        {
          v17 = ((int)v3 - 1 + (int)v14) % (int)v3;
          v18 = *(_QWORD *)(v4 + 24);
          if ( v17 >= (unsigned int)v18 || v14 >= (unsigned int)*(_QWORD *)(v4 + 24) )
            goto LABEL_49;
          v19 = v14 + 1;
          v20 = v14 + 1 == v5 ? 0 : v14 + 1;
          if ( v20 >= (unsigned int)v18 )
            goto LABEL_49;
          v21 = v4 + 8LL * v17;
          v22 = v4 + 8LL * (int)v20;
          v23 = *(v15 - 1);
          v24 = *v15;
          v25 = *(float *)(v21 + 32);
          v26 = *(float *)(v21 + 36);
          v27 = *(float *)(v22 + 32);
          v28 = *(float *)(v22 + 36);
          if ( unk_6E345ED == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E345ED = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v29 = v23 - v25;
          v30 = v24 - v26;
          v31 = sqrtf((float)(v29 * v29) + (float)(v30 * v30));
          if ( v31 <= 0.00001 )
          {
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v34 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
            v32 = *v34;
            v33 = v34[1];
          }
          else
          {
            v32 = v29 / v31;
            v33 = v30 / v31;
          }
          if ( unk_6E345ED == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E345ED = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v35 = v27 - v23;
          v36 = v28 - v24;
          v37 = sqrtf((float)(v35 * v35) + (float)(v36 * v36));
          if ( v37 <= 0.00001 )
          {
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v40 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
            v38 = *v40;
            v39 = v40[1];
          }
          else
          {
            v38 = v35 / v37;
            v39 = v36 / v37;
          }
          if ( unk_6E345ED == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E345ED = 1;
          }
          result = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            result = ((__int64 (*)(void))unk_2D83AB4)();
          v41 = -(float)(v32 * v51);
          v42 = (float)(v51 * v33) + (float)(v51 * v39);
          v43 = v41 - (float)(v51 * v38);
          v44 = sqrtf((float)(v43 * v43) + (float)(v42 * v42));
          if ( v44 <= 0.00001 )
          {
            if ( byte_6E343DF[2] == 0 )
            {
              result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v46 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
            LODWORD(a3) = *(_DWORD *)v46;
            v45 = *(float *)(v46 + 4);
          }
          else
          {
            *(float *)&a3 = v42 / v44;
            v45 = v43 / v44;
          }
          if ( a2 == 0 )
            goto LABEL_50;
          if ( v19 - 1 >= *(unsigned int *)(a2 + 24) )
            goto LABEL_49;
          v14 = v19;
          v15 += 2;
          v47 = v52 / fmaxf((float)((float)(v51 * v33) * *(float *)&a3) + (float)(v41 * v45), 0.35);
          *(float *)&a3 = v23 + (float)(*(float *)&a3 * v47);
          *(v16 - 1) = *(float *)&a3;
          *v16 = v24 + (float)(v45 * v47);
          v16 += 2;
          if ( v19 == v5 )
            return result;
        }
      }
    }
LABEL_49:
    result = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(a3);
    goto LABEL_50;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private void DrawArrow(Vector2[] p, Color32 color)
// RVA 0x2FB9C68-0x2FB9DEC
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow__DrawArrow(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  if ( a2 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(a2 + 24) <= 2u )
    goto LABEL_13;
  v5 = *(_QWORD *)(a1 + 344);
  if ( v5 == 0 )
    goto LABEL_14;
  GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
    v5,
    a3,
    1,
    1,
    0,
    *(float *)(a2 + 32),
    *(float *)(a2 + 36),
    *(float *)(a2 + 40),
    *(float *)(a2 + 44),
    *(float *)(a2 + 48),
    *(float *)(a2 + 52));
  if ( *(_DWORD *)(a2 + 24) < 6u )
    goto LABEL_13;
  v7 = *(_QWORD *)(a1 + 344);
  if ( v7 == 0 )
    goto LABEL_14;
  GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
    v7,
    a3,
    0,
    0,
    0,
    *(float *)(a2 + 32),
    *(float *)(a2 + 36),
    *(float *)(a2 + 48),
    *(float *)(a2 + 52),
    *(float *)(a2 + 72),
    *(float *)(a2 + 76));
  if ( *(_DWORD *)(a2 + 24) <= 6u )
    goto LABEL_13;
  v8 = *(_QWORD *)(a1 + 344);
  if ( v8 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
      v8,
      a3,
      0,
      1,
      1,
      *(float *)(a2 + 32),
      *(float *)(a2 + 36),
      *(float *)(a2 + 72),
      *(float *)(a2 + 76),
      *(float *)(a2 + 80),
      *(float *)(a2 + 84));
    if ( *(_DWORD *)(a2 + 24) <= 4u )
      goto LABEL_13;
    v9 = *(_QWORD *)(a1 + 344);
    if ( v9 == 0 )
      goto LABEL_14;
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
      v9,
      a3,
      1,
      1,
      0,
      *(float *)(a2 + 48),
      *(float *)(a2 + 52),
      *(float *)(a2 + 56),
      *(float *)(a2 + 60),
      *(float *)(a2 + 64),
      *(float *)(a2 + 68));
    if ( *(_DWORD *)(a2 + 24) < 6u )
    {
LABEL_13:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_14;
    }
    v10 = *(_QWORD *)(a1 + 344);
    if ( v10 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
        v10,
        a3,
        0,
        1,
        0,
        *(float *)(a2 + 48),
        *(float *)(a2 + 52),
        *(float *)(a2 + 64),
        *(float *)(a2 + 68),
        *(float *)(a2 + 72),
        *(float *)(a2 + 76));
      return;
    }
  }
LABEL_14:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Admin_GrahamVRAdminWindow___ctor(v11, v12);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: public void .ctor()
// RVA 0x2FB9DEC-0x2FBA17C
void __fastcall GrahamVR_Admin_GrahamVRAdminWindow___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (unk_6E34AFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamAdminNotice__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamAdminTabInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v__2_0_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_VR);
    unk_6E34AFD = 1;
  }
  *(_QWORD *)(a1 + 16) = StringLiteral_Tubby_VR;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  *(_QWORD *)(a1 + 32) = StringLiteral_v__2_0_0;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = StringLiteral_Player;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = M_System_Collections_Generic_List_GrahamAdminTabInfo__TypeInfo;
  *(_OWORD *)(a1 + 48) = unk_11333D0;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamAdminTabInfo___ctor__);
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_HashSet_string___ctor__);
  *(_QWORD *)(a1 + 80) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamAdminNotice__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_GrahamAdminNotice____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_GrahamAdminNotice___ctor__);
  *(_QWORD *)(a1 + 88) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v5);
  v6 = M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo;
  *(_DWORD *)(a1 + 104) = 40;
  *(_DWORD *)(a1 + 116) = 1142292480;
  *(_QWORD *)(a1 + 108) = 0x446600003F800000LL;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 136) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 144) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v8);
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 32);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  *(_QWORD *)(a1 + 160) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 1);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 160);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v9, 0x80u);
  *(_QWORD *)(a1 + 168) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v9);
  *(_QWORD *)(a1 + 176) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 7);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 7);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  *(_QWORD *)(a1 + 200) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
  *(_QWORD *)(a1 + 224) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  *(_DWORD *)(a1 + 232) = -1;
  *(_QWORD *)(a1 + 320) = 0xFFFFFFFEFFFFFFFFLL;
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.GrahamVRAdminWindow :: private static void .cctor()
// RVA 0x2FBA17C-0x2FBA384
__int64 GrahamVR_Admin_GrahamVRAdminWindow___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x19
  unsigned int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E34AFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_asdfghjkl);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1234567890);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_qwertyuiop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_zxcvbnm_);
    unk_6E34AFE = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 != 0 )
  {
    v2 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0
      || (*(_QWORD *)(v0 + 32) = StringLiteral_1234567890,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v0 + 32),
          (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0)
      || (*(_QWORD *)(v2 + 40) = StringLiteral_qwertyuiop,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 40),
          *(_DWORD *)(v2 + 24) <= 2u)
      || (*(_QWORD *)(v2 + 48) = StringLiteral_asdfghjkl,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 48),
          (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0) )
    {
LABEL_17:
      v0 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v0, v1);
      goto LABEL_18;
    }
    *(_QWORD *)(v2 + 56) = StringLiteral_zxcvbnm_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
    **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 184LL) = v2;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 184LL),
      v2);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 7);
    if ( v0 != 0 )
    {
      v3 = *(_DWORD *)(v0 + 24);
      v1 = v0;
      if ( v3 != 0 )
      {
        *(_QWORD *)(v0 + 32) = 0;
        if ( v3 != 1 )
        {
          *(_QWORD *)(v0 + 40) = 0x4188000000000000LL;
          if ( v3 > 2 )
          {
            *(_QWORD *)(v0 + 48) = 0x4154CCCD40833333LL;
            if ( v3 != 3 )
            {
              *(_QWORD *)(v0 + 56) = 0x419CCCCD40DCCCCDLL;
              if ( v3 > 4 )
              {
                *(_QWORD *)(v0 + 64) = 0x419400004114CCCDLL;
                if ( v3 != 5 )
                {
                  *(_QWORD *)(v0 + 72) = 0x4146666640D00000LL;
                  if ( v3 > 6 )
                  {
                    *(_QWORD *)(v0 + 80) = 0x4146666641433333LL;
                    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo + 184LL) + 8LL) = v0;
                    JUMPOUT(0x2D838E4);
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_17;
    }
  }
LABEL_18:
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_GrahamVRAdminWireLibrary__Find(v4);
}


