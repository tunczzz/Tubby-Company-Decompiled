// ===== GrahamVR.Networking.GrahamVRCosmeticsData :: public string Get(string slotName)
// RVA 0x30CC408-0x30CC73C
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticsData__Get(__int64 a1, __int64 a2)
{
  char v4; // w8
  __int64 result; // x0
  __int64 v6; // x20
  unsigned int v7; // w0
  char v8; // w8
  __int64 v9; // x8
  char v10; // w8
  char v11; // w8
  char v12; // w8
  char v13; // w8
  char v14; // w8
  char v15; // w8
  char v16; // w8
  char v17; // w8
  __int64 v18; // x0

  if ( (unk_6E35208 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_righthand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_skin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_nametag);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_eye);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_face);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lefthand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_character);
    unk_6E35208 = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  result = 0;
  if ( (v4 & 1) == 0 )
  {
    if ( a2 == 0 || (result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0)) == 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Networking_GrahamVRCosmeticToggle__Start(v18);
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(result, 0);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(v6, 0);
    if ( v7 > 0x32694BC3 )
    {
      if ( v7 > 0x56860B40 )
      {
        switch ( v7 )
        {
          case 0x8B3AA710:
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v6,
                    StringLiteral_character,
                    0);
            result = 0;
            if ( (v17 & 1) == 0 )
              return result;
            v9 = a1 + 80;
            return *(_QWORD *)v9;
          case 0x8BA8ED1A:
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v6,
                    StringLiteral_eye,
                    0);
            result = 0;
            if ( (v16 & 1) == 0 )
              return result;
            v9 = a1 + 56;
            return *(_QWORD *)v9;
          case 0xDBAA7975:
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v6,
                    StringLiteral_body,
                    0);
            result = 0;
            if ( (v12 & 1) == 0 )
              return result;
            v9 = a1 + 32;
            return *(_QWORD *)v9;
          default:
            break;
        }
      }
      else
      {
        if ( v7 == 862676408 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v6, StringLiteral_skin, 0);
          result = 0;
          if ( (v14 & 1) == 0 )
            return result;
          v9 = a1 + 64;
          return *(_QWORD *)v9;
        }
        if ( v7 == 1451625280 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v6,
                  StringLiteral_righthand,
                  0);
          result = 0;
          if ( (v10 & 1) == 0 )
            return result;
          v9 = a1 + 48;
          return *(_QWORD *)v9;
        }
      }
    }
    else if ( v7 > 0x16224B01 )
    {
      if ( v7 == 794255222 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v6,
                StringLiteral_nametag,
                0);
        result = 0;
        if ( (v15 & 1) == 0 )
          return result;
        v9 = a1 + 72;
        return *(_QWORD *)v9;
      }
      if ( v7 == 845761475 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v6, StringLiteral_head, 0);
        result = 0;
        if ( (v11 & 1) == 0 )
          return result;
        v9 = a1 + 16;
        return *(_QWORD *)v9;
      }
    }
    else
    {
      if ( v7 == 292255708 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v6, StringLiteral_face, 0);
        result = 0;
        if ( (v13 & 1) == 0 )
          return result;
        v9 = a1 + 24;
        return *(_QWORD *)v9;
      }
      if ( v7 == 371346177 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               v6,
               StringLiteral_lefthand,
               0);
        result = 0;
        if ( (v8 & 1) == 0 )
          return result;
        v9 = a1 + 40;
        return *(_QWORD *)v9;
      }
    }
    return 0;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRCosmeticsData :: public void Set(CosmeticType type, string value)
// RVA 0x30CD3E8-0x30CD4D8
_QWORD *__fastcall GrahamVR_Networking_GrahamVRCosmeticsData__Set(_QWORD *result, int a2, __int64 a3)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x20

  if ( a2 > 4 )
  {
    if ( a2 <= 6 )
    {
      if ( a2 == 5 )
        v4 = result + 6;
      else
        v4 = result + 7;
LABEL_22:
      *v4 = a3;
      JUMPOUT(0x2D838E4);
    }
    switch ( a2 )
    {
      case 7:
        v4 = result + 8;
        goto LABEL_22;
      case 8:
        v4 = result + 9;
        goto LABEL_22;
      case 9:
        v4 = result + 10;
        goto LABEL_22;
      default:
        break;
    }
  }
  else
  {
    if ( a2 > 1 )
    {
      if ( a2 == 2 )
      {
        v4 = result + 4;
      }
      else if ( a2 == 3 )
      {
        result[5] = a3;
        v5 = result + 5;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(result + 5, a3);
        v4 = v5 + 1;
      }
      else
      {
        v4 = result + 5;
      }
      goto LABEL_22;
    }
    if ( a2 == 0 )
    {
      v4 = result + 2;
      goto LABEL_22;
    }
    if ( a2 == 1 )
    {
      v4 = result + 3;
      goto LABEL_22;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRCosmeticsData :: public void .ctor()
// RVA 0x30CD4D8-0x30CD4E0
void GrahamVR_Networking_GrahamVRCosmeticsData___ctor()
{
  JUMPOUT(0x5238978);
}


