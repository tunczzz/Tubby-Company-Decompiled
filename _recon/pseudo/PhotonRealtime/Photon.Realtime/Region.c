// ===== Photon.Realtime.Region :: public string get_Code()
// RVA 0x5666310-0x5666318
__int64 __fastcall Photon_Realtime_Region__get_Code(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.Region :: private void set_Code(string value)
// RVA 0x5666318-0x5666320
void __fastcall Photon_Realtime_Region__set_Code(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Region :: public string get_Cluster()
// RVA 0x5666320-0x5666328
__int64 __fastcall Photon_Realtime_Region__get_Cluster(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Realtime.Region :: private void set_Cluster(string value)
// RVA 0x5666328-0x5666330
void __fastcall Photon_Realtime_Region__set_Cluster(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Region :: public string get_HostAndPort()
// RVA 0x5666330-0x5666338
__int64 __fastcall Photon_Realtime_Region__get_HostAndPort(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.Region :: protected internal void set_HostAndPort(string value)
// RVA 0x5666338-0x5666340
void __fastcall Photon_Realtime_Region__set_HostAndPort(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.Region :: public int get_Ping()
// RVA 0x5666340-0x5666348
__int64 __fastcall Photon_Realtime_Region__get_Ping(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Realtime.Region :: public void set_Ping(int value)
// RVA 0x5666348-0x5666350
__int64 __fastcall Photon_Realtime_Region__set_Ping(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== Photon.Realtime.Region :: public bool get_WasPinged()
// RVA 0x5666350-0x5666364
bool __fastcall Photon_Realtime_Region__get_WasPinged(__int64 a1)
{
  return *(_DWORD *)(a1 + 40) != 0x7FFFFFFF;
}


// ===== Photon.Realtime.Region :: public void .ctor(string code, string address)
// RVA 0x5666364-0x56663B0
__int64 __fastcall Photon_Realtime_Region___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  Photon_Realtime_Region__SetCodeAndCluster(v5, a2);
  *(_QWORD *)(v5 + 32) = a3;
  v5 += 32;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a3);
  *(_DWORD *)(v5 + 8) = 0x7FFFFFFF;
  return result;
}


// ===== Photon.Realtime.Region :: private void SetCodeAndCluster(string codeAsString)
// RVA 0x56663B0-0x56664B4
__int64 __fastcall Photon_Realtime_Region__SetCodeAndCluster(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  int v6; // w0
  int v7; // w21
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x0

  if ( (unk_6E3F7D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F7D9 = 1;
  }
  if ( a2 == 0 )
  {
    *(_QWORD *)(a1 + 16) = StringLiteral_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
    v9 = StringLiteral_;
    goto LABEL_11;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLower)(a2, 0);
  if ( v4 != 0 )
  {
    v5 = v4;
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__IndexOf)(v4, 47, 0);
    if ( v6 <= 0 )
    {
      if ( a1 != 0 )
      {
        *(_QWORD *)(a1 + 16) = v5;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v5);
        v9 = StringLiteral_;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = v6;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(
             v5,
             0,
             (unsigned int)v6,
             0);
      if ( a1 != 0 )
      {
        *(_QWORD *)(a1 + 16) = v8;
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Substring_0)(
               v5,
               (unsigned int)(v7 + 1),
               (unsigned int)(*(_DWORD *)(v5 + 16) + ~v7),
               0);
LABEL_11:
        *(_QWORD *)(a1 + 24) = v9;
        JUMPOUT(0x2D838E4);
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_Region___ctor_0(v10);
}


// ===== Photon.Realtime.Region :: public void .ctor(string code, int ping)
// RVA 0x56664B4-0x56664EC
__int64 __fastcall Photon_Realtime_Region___ctor_0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  result = Photon_Realtime_Region__SetCodeAndCluster(a1, a2);
  *(_DWORD *)(a1 + 40) = a3;
  return result;
}


// ===== Photon.Realtime.Region :: public override string ToString()
// RVA 0x56664EC-0x56664F4
__int64 __fastcall Photon_Realtime_Region__ToString(__int64 a1)
{
  return Photon_Realtime_Region__ToString_0(a1, 0);
}


// ===== Photon.Realtime.Region :: public string ToString(bool compact = False)
// RVA 0x56664F4-0x56665F8
__int64 __fastcall Photon_Realtime_Region__ToString_0(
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
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F7DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__5);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___2_____1_ms);
    unk_6E3F7DA = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 24), 0) & 1) == 0 )
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
            v12,
            StringLiteral___45,
            *(_QWORD *)(a1 + 24),
            0);
  if ( (a2 & 1) != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a1 + 40);
    v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
             StringLiteral__0___1__5,
             v12,
             v13,
             0);
  }
  else
  {
    LODWORD(a10) = *(_DWORD *)(a1 + 40);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, _QWORD))System_String__Format_1)(
             StringLiteral__0___2_____1_ms,
             v12,
             v15,
             *(_QWORD *)(a1 + 32),
             0);
  }
}


