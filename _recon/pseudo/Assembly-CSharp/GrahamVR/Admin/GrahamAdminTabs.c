// ===== GrahamVR.Admin.GrahamAdminTabs :: internal static int GroupOf(string tab)
// RVA 0x2FB0400-0x2FB061C
__int64 __fastcall GrahamVR_Admin_GrahamAdminTabs__GroupOf(__int64 a1)
{
  unsigned int v2; // w0
  _QWORD *v3; // x8
  _QWORD *v4; // x8
  _QWORD *v5; // x8

  if ( (unk_6E34AD9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Movement);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Style);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Fun);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Favorites);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Players);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_World);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34AD9 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(a1, 0);
  if ( v2 > 0x3391C15E )
  {
    if ( v2 > 0x5467EC76 )
    {
      if ( v2 == -580850381 )
      {
        v3 = &StringLiteral_World;
        goto LABEL_28;
      }
      if ( v2 == -494956680 )
      {
        v4 = &StringLiteral_Movement;
        goto LABEL_25;
      }
      if ( v2 != 2083279802 )
        return 2;
      v5 = &StringLiteral_Favorites;
    }
    else
    {
      if ( v2 != 1258653480 )
      {
        if ( v2 != 1416096886 )
          return 2;
        v4 = &StringLiteral_Style;
        goto LABEL_25;
      }
      v5 = &StringLiteral_Settings;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, *v5, 0) & 1) != 0 )
      return 3;
    return 2;
  }
  if ( v2 > 0x18DD36A9 )
  {
    if ( v2 != 477166624 )
    {
      if ( v2 != 865190238 )
        return 2;
      v3 = &StringLiteral_Visuals;
      goto LABEL_28;
    }
    v4 = &StringLiteral_Player;
LABEL_25:
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, *v4, 0) & 1) != 0 )
      return 0;
    return 2;
  }
  if ( v2 == 191238142 )
  {
    v4 = &StringLiteral_Fun;
    goto LABEL_25;
  }
  if ( v2 != 417150633 )
    return 2;
  v3 = &StringLiteral_Players;
LABEL_28:
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, *v3, 0) & 1) != 0 )
    return 1;
  return 2;
}


// ===== GrahamVR.Admin.GrahamAdminTabs :: private static void .cctor()
// RVA 0x2FB2B60-0x2FB2DE4
__int64 GrahamVR_Admin_GrahamAdminTabs___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E34ADA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Movement);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Style);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34ADA = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Player;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_Movement;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_Style;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_Fun;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            if ( *(_DWORD *)(v1 + 24) > 4u )
            {
              *(_QWORD *)(v1 + 64) = StringLiteral_World;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
              if ( *(_DWORD *)(v1 + 24) > 5u )
              {
                *(_QWORD *)(v1 + 72) = StringLiteral_Players;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72);
                if ( *(_DWORD *)(v1 + 24) > 6u )
                {
                  *(_QWORD *)(v1 + 80) = StringLiteral_Visuals;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80);
                  if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v1 + 88) = StringLiteral_Network;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 88);
                    if ( *(_DWORD *)(v1 + 24) > 8u )
                    {
                      *(_QWORD *)(v1 + 96) = StringLiteral_Debug;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 96);
                      if ( *(_DWORD *)(v1 + 24) > 9u )
                      {
                        *(_QWORD *)(v1 + 104) = StringLiteral_Experimental;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 104);
                        **(_QWORD **)(M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo + 184LL) = v1;
                        JUMPOUT(0x2D838E4);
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
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(v2);
}


