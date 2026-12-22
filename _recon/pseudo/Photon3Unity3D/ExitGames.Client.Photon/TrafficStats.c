// ===== ExitGames.Client.Photon.TrafficStats :: internal void CountReliableOpCommand(int size)
// RVA 0x562CBB8-0x562CBD4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand(__int64 result, int a2)
{
  int v2; // w9

  v2 = *(_DWORD *)(result + 20) + 1;
  *(_DWORD *)(result + 44) += a2;
  *(_DWORD *)(result + 20) = v2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void CountUnreliableOpCommand(int size)
// RVA 0x562CBD4-0x562CBF0
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand(__int64 result, int a2)
{
  int v2; // w9

  v2 = *(_DWORD *)(result + 24) + 1;
  *(_DWORD *)(result + 48) += a2;
  *(_DWORD *)(result + 24) = v2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void CountControlCommand(int size)
// RVA 0x56377CC-0x56377E8
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__CountControlCommand(__int64 result, int a2)
{
  int v2; // w9

  v2 = *(_DWORD *)(result + 32) + 1;
  *(_DWORD *)(result + 56) += a2;
  *(_DWORD *)(result + 32) = v2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_PackageHeaderSize()
// RVA 0x5639234-0x563923C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_PackageHeaderSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_PackageHeaderSize(int value)
// RVA 0x563923C-0x5639244
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_PackageHeaderSize(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_ReliableCommandCount()
// RVA 0x5639244-0x563924C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_ReliableCommandCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_ReliableCommandCount(int value)
// RVA 0x563924C-0x5639254
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_ReliableCommandCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_UnreliableCommandCount()
// RVA 0x5639254-0x563925C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_UnreliableCommandCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_UnreliableCommandCount(int value)
// RVA 0x563925C-0x5639264
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_UnreliableCommandCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_FragmentCommandCount()
// RVA 0x5639264-0x563926C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_FragmentCommandCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_FragmentCommandCount(int value)
// RVA 0x563926C-0x5639274
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_FragmentCommandCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_ControlCommandCount()
// RVA 0x5639274-0x563927C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_ControlCommandCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_ControlCommandCount(int value)
// RVA 0x563927C-0x5639284
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_ControlCommandCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TotalPacketCount()
// RVA 0x5639284-0x563928C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TotalPacketCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_TotalPacketCount(int value)
// RVA 0x563928C-0x5639294
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_TotalPacketCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TotalCommandsInPackets()
// RVA 0x5639294-0x563929C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TotalCommandsInPackets(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_TotalCommandsInPackets(int value)
// RVA 0x563929C-0x56392A4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_TotalCommandsInPackets(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_ReliableCommandBytes()
// RVA 0x56392A4-0x56392AC
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_ReliableCommandBytes(__int64 a1)
{
  return *(unsigned int *)(a1 + 44);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_ReliableCommandBytes(int value)
// RVA 0x56392AC-0x56392B4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_ReliableCommandBytes(__int64 result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_UnreliableCommandBytes()
// RVA 0x56392B4-0x56392BC
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_UnreliableCommandBytes(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_UnreliableCommandBytes(int value)
// RVA 0x56392BC-0x56392C4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_UnreliableCommandBytes(__int64 result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_FragmentCommandBytes()
// RVA 0x56392C4-0x56392CC
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_FragmentCommandBytes(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_FragmentCommandBytes(int value)
// RVA 0x56392CC-0x56392D4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_FragmentCommandBytes(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_ControlCommandBytes()
// RVA 0x56392D4-0x56392DC
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_ControlCommandBytes(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void set_ControlCommandBytes(int value)
// RVA 0x56392DC-0x56392E4
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_ControlCommandBytes(__int64 result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void .ctor(int packageHeaderSize)
// RVA 0x56392E4-0x563930C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TotalCommandCount()
// RVA 0x563930C-0x563931C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TotalCommandCount(__int64 a1)
{
  return (unsigned int)vaddvq_s32(*(int32x4_t *)(a1 + 20));
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TotalCommandBytes()
// RVA 0x563931C-0x563932C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TotalCommandBytes(__int64 a1)
{
  return (unsigned int)vaddvq_s32(*(int32x4_t *)(a1 + 44));
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TotalPacketBytes()
// RVA 0x563932C-0x5639348
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TotalPacketBytes(__int64 a1)
{
  return (unsigned int)(vaddvq_s32(*(int32x4_t *)(a1 + 44)) + *(_DWORD *)(a1 + 16) * *(_DWORD *)(a1 + 36));
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TimestampOfLastAck()
// RVA 0x5639348-0x5639350
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TimestampOfLastAck(__int64 a1)
{
  return *(unsigned int *)(a1 + 60);
}


// ===== ExitGames.Client.Photon.TrafficStats :: public void set_TimestampOfLastAck(int value)
// RVA 0x5639350-0x5639358
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_TimestampOfLastAck(__int64 result, int a2)
{
  *(_DWORD *)(result + 60) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public int get_TimestampOfLastReliableCommand()
// RVA 0x5639358-0x5639360
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__get_TimestampOfLastReliableCommand(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== ExitGames.Client.Photon.TrafficStats :: public void set_TimestampOfLastReliableCommand(int value)
// RVA 0x5639360-0x5639368
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__set_TimestampOfLastReliableCommand(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: internal void CountFragmentOpCommand(int size)
// RVA 0x5639368-0x5639384
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__CountFragmentOpCommand(__int64 result, int a2)
{
  int v2; // w9

  v2 = *(_DWORD *)(result + 28) + 1;
  *(_DWORD *)(result + 52) += a2;
  *(_DWORD *)(result + 28) = v2;
  return result;
}


// ===== ExitGames.Client.Photon.TrafficStats :: public override string ToString()
// RVA 0x5639384-0x563956C
__int64 __fastcall ExitGames_Client_Photon_TrafficStats__ToString(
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
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F688 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TotalPacketBytes___0__TotalCommandBytes___1__TotalPacketCoun);
    unk_6E3F688 = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a12) = vaddvq_s32(*(int32x4_t *)(a1 + 44)) + *(_DWORD *)(a1 + 16) * *(_DWORD *)(a1 + 36);
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  if ( v13 == 0 )
    goto LABEL_19;
  v15 = v14;
  if ( v14 == 0
    || (v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v15);
      LODWORD(a12) = vaddvq_s32(*(int32x4_t *)(a1 + 44));
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
      v18 = v17;
      if ( v17 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v16 == 0 )
          goto LABEL_18;
      }
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v18);
        HIDWORD(a10) = *(_DWORD *)(a1 + 36);
        v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v20 = v19;
        if ( v19 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v16 == 0 )
            goto LABEL_18;
        }
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v20);
          LODWORD(a10) = *(_DWORD *)(a1 + 40);
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v22 = v21;
          if ( v21 != 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
            if ( v16 == 0 )
              goto LABEL_18;
          }
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = v22;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v22);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral_TotalPacketBytes___0__TotalCommandBytes___1__TotalPacketCoun,
                     v13,
                     0);
          }
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_18:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
LABEL_19:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return ExitGames_Client_Photon_Version___cctor(v25);
}


