// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public int get_Levels()
// RVA 0x2FE28AC-0x2FE28F4
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E34C72 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Count__);
    unk_6E34C72 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 24);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRFrostbitePassSeason__LevelForXp(v4);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public int LevelForXp(int xp)
// RVA 0x2FE28F4-0x2FE2940
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason__LevelForXp(__int64 a1, int a2)
{
  int v3; // w20
  int Levels; // w0
  unsigned int v5; // w8
  int v6; // w9

  if ( *(int *)(a1 + 40) <= 1 )
    v3 = 1;
  else
    v3 = *(_DWORD *)(a1 + 40);
  Levels = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(a1);
  v5 = a2 / v3;
  if ( Levels <= 1 )
    v6 = 1;
  else
    v6 = Levels;
  if ( (int)(v5 + 1) < v6 )
    v6 = v5 + 1;
  if ( v5 > 0x7FFFFFFE )
    return 1;
  else
    return (unsigned int)v6;
}


// ===== GrahamVRFrostbitePassSeason.Reward :: public bool get_HasReward()
// RVA 0x2FE2CF0-0x2FE2D24
bool __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason_Reward__get_HasReward(__int64 a1)
{
  return (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) == 0
      || *(_DWORD *)(a1 + 40) > 0;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public int get_Pages()
// RVA 0x2FE2DB4-0x2FE2E60
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w19
  float v4; // s0
  int v5; // w8
  float v6; // s0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  char v11; // w3

  if ( (unk_6E34C73 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Count__);
    unk_6E34C73 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = (float)v3 / 7.0;
    v5 = vcvtps_s32_f32(v4);
    v6 = ceilf(v4);
    if ( v5 <= 1 )
      v5 = 1;
    if ( v6 == INFINITY )
      return 1;
    else
      return (unsigned int)v5;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass__Tab(v8, v9, v10, v11);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public DateTime get_EndsUtc()
// RVA 0x2FE3B54-0x2FE3C38
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason__get_EndsUtc(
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
  __int64 v11; // x19
  __int64 v12; // x20

  if ( (unk_6E34C74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    unk_6E34C74 = 1;
  }
  v11 = *(_QWORD *)(a1 + 32);
  a9 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, _QWORD))System_DateTime__TryParse_0)(
          v11,
          v12,
          80,
          &a10,
          0)
      & 1) != 0 )
    return a10;
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a9 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
  return ((__int64 (__fastcall *)(__int64 *, _QWORD, double))System_DateTime__AddDays)(&a9, 0, 30.0);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public string ToTitleDataJson()
// RVA 0x2FE4C34-0x2FE5058
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason__ToTitleDataJson(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // w21
  __int64 v5; // x22

  if ( (unk_6E34C75 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_______6);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______xpPerLevel___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______rewards_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______playXpSeconds___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______ends____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______playXp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______levelCost___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_false);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral________premium___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____gold___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_true);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____item____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______season___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______premiumItem____);
    unk_6E34C75 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v2, 0);
  if ( v2 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v2,
         StringLiteral______season___,
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
         v3,
         *(unsigned int *)(a1 + 24),
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         StringLiteral______ends____,
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         *(_QWORD *)(a1 + 32),
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v3, 34, 0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         StringLiteral______xpPerLevel___,
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
         v3,
         *(unsigned int *)(a1 + 40),
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         StringLiteral______levelCost___,
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
         v3,
         *(unsigned int *)(a1 + 44),
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         StringLiteral______premiumItem____,
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
         v3,
         *(_QWORD *)(a1 + 64),
         0);
  if ( v3 == 0 )
    goto LABEL_34;
  v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v3, 34, 0);
  if ( v3 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
               v3,
               StringLiteral______playXp___,
               0)) != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
               v3,
               *(unsigned int *)(a1 + 48),
               0)) != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
               v3,
               StringLiteral______playXpSeconds___,
               0)) != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
               v3,
               *(unsigned int *)(a1 + 52),
               0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
          v3,
          StringLiteral______rewards_____,
          0),
        (v3 = *(_QWORD *)(a1 + 72)) != 0) )
  {
    v4 = 0;
    while ( v4 < *(_DWORD *)(v3 + 24) )
    {
      v5 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
             v2,
             StringLiteral________premium___,
             0);
      if ( v5 != 0 && v3 != 0 )
      {
        v3 = ((__int64 (*)(void))System_Text_StringBuilder__Append_1)();
        if ( v3 != 0 )
        {
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                 v3,
                 StringLiteral____item____,
                 0);
          if ( v3 != 0 )
          {
            v3 = ((__int64 (*)(void))System_Text_StringBuilder__Append_1)();
            if ( v3 != 0 )
            {
              v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v3, 34, 0);
              if ( v3 != 0 )
              {
                v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                       v3,
                       StringLiteral____gold___,
                       0);
                if ( v3 != 0 )
                {
                  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_6)(
                         v3,
                         *(unsigned int *)(v5 + 40),
                         0);
                  if ( v3 != 0 )
                  {
                    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                           v3,
                           StringLiteral____10,
                           0);
                    if ( *(_QWORD *)(a1 + 72) != 0 && v3 != 0 )
                    {
                      ++v4;
                      ((void (*)(void))System_Text_StringBuilder__Append_1)();
                      v3 = *(_QWORD *)(a1 + 72);
                      if ( v3 != 0 )
                        continue;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_34;
    }
  }
  else
  {
LABEL_34:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v3);
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v2, StringLiteral_______6, 0);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 360LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 368LL));
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassSeason :: public void .ctor()
// RVA 0x2FE5058-0x2FE5168
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20

  if ( (unk_6E34C76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FROSTBITEPASS_S1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_frostbite_pass_s1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2027_05_13T00_00_00Z);
    unk_6E34C76 = 1;
  }
  v2 = StringLiteral_2027_05_13T00_00_00Z;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 56) = StringLiteral_frostbite_pass_s1;
  *(_OWORD *)(a1 + 40) = unk_11342E0;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = StringLiteral_FROSTBITEPASS_S1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward___ctor__);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  JUMPOUT(0x62F4A60);
}


// ===== GrahamVRFrostbitePassSeason.Reward :: public void .ctor()
// RVA 0x2FE5168-0x2FE51D0
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassSeason_Reward___ctor(__int64 a1)
{
  if ( (unk_6E34C77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34C77 = 1;
  }
  *(_QWORD *)(a1 + 24) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_QWORD *)(a1 + 32) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x5238978);
}


