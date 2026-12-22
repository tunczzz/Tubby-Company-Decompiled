// ===== POpusCodec.OpusEncoder :: public static void DataCallbackStatic(IntPtr handle, IntPtr p, int count)
// RVA 0x56C4E24-0x56C4EE0
__int64 __fastcall POpusCodec_OpusEncoder__DataCallbackStatic(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x0

  if ( (unk_6E3FBB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_OpusEncoder_TypeInfo);
    unk_6E3FBB2 = 1;
  }
  v13 = M_POpusCodec_OpusEncoder_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_POpusCodec_OpusEncoder_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_POpusCodec_OpusEncoder_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 16LL);
  if ( v14 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_IntPtr__object___TryGetValue)(
               v14,
               a1,
               &a10,
               M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__TryGetValue__);
    if ( (result & 1) == 0 )
      return result;
    if ( a10 != 0 )
      return POpusCodec_OpusEncoder__dataCallback(a10, a2, a3);
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return POpusCodec_OpusEncoder__get_InputSamplingRate(v16);
}


// ===== POpusCodec.OpusEncoder :: public SamplingRate get_InputSamplingRate()
// RVA 0x56C4EE0-0x56C4EE8
__int64 __fastcall POpusCodec_OpusEncoder__get_InputSamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== POpusCodec.OpusEncoder :: public Channels get_InputChannels()
// RVA 0x56C4EE8-0x56C4EF0
__int64 __fastcall POpusCodec_OpusEncoder__get_InputChannels(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== POpusCodec.OpusEncoder :: public void set_EncoderDelay(Delay value)
// RVA 0x56C4EF0-0x56C5004
__int64 __fastcall POpusCodec_OpusEncoder__set_EncoderDelay(
        _DWORD *a1,
        int a2,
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
  __int64 v14; // x0
  int v15; // w21
  __int64 v16; // x20
  __int64 v17; // x1
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 result; // x0

  a12 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E3FBB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Decimal_TypeInfo);
    unk_6E3FBB0 = 1;
  }
  v14 = M_System_Decimal_TypeInfo;
  v15 = a1[7];
  a1[12] = a2;
  if ( *(_DWORD *)(v14 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Decimal__op_Implicit_4)((unsigned int)(v15 / 1000), 0);
  v18 = v17;
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Decimal__op_Implicit_4)((unsigned int)a1[12], 0);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Decimal__op_Multiply)(
          v16,
          v18,
          v19,
          v20,
          0);
  v23 = v22;
  a10 = 0;
  a11 = 0;
  ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Decimal___ctor)(&a10, 2, 0);
  v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Decimal__op_Division)(
          v21,
          v23,
          a10,
          a11,
          0);
  result = ((__int64 (__fastcall *)(__int64))System_Decimal__op_Explicit_1)(v24);
  a1[6] = result;
  return result;
}


// ===== POpusCodec.OpusEncoder :: public Delay get_EncoderDelay()
// RVA 0x56C5004-0x56C500C
__int64 __fastcall POpusCodec_OpusEncoder__get_EncoderDelay(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== POpusCodec.OpusEncoder :: public int get_FrameSizePerChannel()
// RVA 0x56C500C-0x56C5014
__int64 __fastcall POpusCodec_OpusEncoder__get_FrameSizePerChannel(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== POpusCodec.OpusEncoder :: public int get_Bitrate()
// RVA 0x56C5014-0x56C5020
__int64 __fastcall POpusCodec_OpusEncoder__get_Bitrate(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4003);
}


// ===== POpusCodec.OpusEncoder :: public void set_Bitrate(int value)
// RVA 0x56C51B0-0x56C51C0
__int64 __fastcall POpusCodec_OpusEncoder__set_Bitrate(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4002, a2);
}


// ===== POpusCodec.OpusEncoder :: public Bandwidth get_MaxBandwidth()
// RVA 0x56C53A0-0x56C53AC
__int64 __fastcall POpusCodec_OpusEncoder__get_MaxBandwidth(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4005);
}


// ===== POpusCodec.OpusEncoder :: public void set_MaxBandwidth(Bandwidth value)
// RVA 0x56C53AC-0x56C53BC
__int64 __fastcall POpusCodec_OpusEncoder__set_MaxBandwidth(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4004, a2);
}


// ===== POpusCodec.OpusEncoder :: public Complexity get_Complexity()
// RVA 0x56C53BC-0x56C53C8
__int64 __fastcall POpusCodec_OpusEncoder__get_Complexity(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4011);
}


// ===== POpusCodec.OpusEncoder :: public void set_Complexity(Complexity value)
// RVA 0x56C53C8-0x56C53D8
__int64 __fastcall POpusCodec_OpusEncoder__set_Complexity(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4010, a2);
}


// ===== POpusCodec.OpusEncoder :: public int get_ExpectedPacketLossPercentage()
// RVA 0x56C53D8-0x56C53E4
__int64 __fastcall POpusCodec_OpusEncoder__get_ExpectedPacketLossPercentage(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4015);
}


// ===== POpusCodec.OpusEncoder :: public void set_ExpectedPacketLossPercentage(int value)
// RVA 0x56C53E4-0x56C53F4
__int64 __fastcall POpusCodec_OpusEncoder__set_ExpectedPacketLossPercentage(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4014, a2);
}


// ===== POpusCodec.OpusEncoder :: public SignalHint get_SignalHint()
// RVA 0x56C53F4-0x56C5400
__int64 __fastcall POpusCodec_OpusEncoder__get_SignalHint(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4025);
}


// ===== POpusCodec.OpusEncoder :: public void set_SignalHint(SignalHint value)
// RVA 0x56C5400-0x56C5410
__int64 __fastcall POpusCodec_OpusEncoder__set_SignalHint(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4024, a2);
}


// ===== POpusCodec.OpusEncoder :: public ForceChannels get_ForceChannels()
// RVA 0x56C5410-0x56C541C
__int64 __fastcall POpusCodec_OpusEncoder__get_ForceChannels(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4023);
}


// ===== POpusCodec.OpusEncoder :: public void set_ForceChannels(ForceChannels value)
// RVA 0x56C541C-0x56C542C
__int64 __fastcall POpusCodec_OpusEncoder__set_ForceChannels(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4022, a2);
}


// ===== POpusCodec.OpusEncoder :: public bool get_UseInbandFEC()
// RVA 0x56C542C-0x56C544C
bool __fastcall POpusCodec_OpusEncoder__get_UseInbandFEC(__int64 a1)
{
  return (unsigned int)POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4013) == 1;
}


// ===== POpusCodec.OpusEncoder :: public void set_UseInbandFEC(bool value)
// RVA 0x56C544C-0x56C545C
__int64 __fastcall POpusCodec_OpusEncoder__set_UseInbandFEC(__int64 a1, char a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4012, a2 & 1);
}


// ===== POpusCodec.OpusEncoder :: public int get_PacketLossPercentage()
// RVA 0x56C545C-0x56C5468
__int64 __fastcall POpusCodec_OpusEncoder__get_PacketLossPercentage(__int64 a1)
{
  return POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4015);
}


// ===== POpusCodec.OpusEncoder :: public void set_PacketLossPercentage(int value)
// RVA 0x56C5468-0x56C5478
__int64 __fastcall POpusCodec_OpusEncoder__set_PacketLossPercentage(__int64 a1, unsigned int a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4014, a2);
}


// ===== POpusCodec.OpusEncoder :: public bool get_UseUnconstrainedVBR()
// RVA 0x56C5478-0x56C5498
bool __fastcall POpusCodec_OpusEncoder__get_UseUnconstrainedVBR(__int64 a1)
{
  return (unsigned int)POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4021) == 0;
}


// ===== POpusCodec.OpusEncoder :: public void set_UseUnconstrainedVBR(bool value)
// RVA 0x56C5498-0x56C54AC
__int64 __fastcall POpusCodec_OpusEncoder__set_UseUnconstrainedVBR(__int64 a1, char a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4020, (a2 & 1) == 0);
}


// ===== POpusCodec.OpusEncoder :: public bool get_DtxEnabled()
// RVA 0x56C54AC-0x56C54CC
bool __fastcall POpusCodec_OpusEncoder__get_DtxEnabled(__int64 a1)
{
  return (unsigned int)POpusCodec_Wrapper__get_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4017) == 1;
}


// ===== POpusCodec.OpusEncoder :: public void set_DtxEnabled(bool value)
// RVA 0x56C54CC-0x56C54DC
__int64 __fastcall POpusCodec_OpusEncoder__set_DtxEnabled(__int64 a1, char a2)
{
  return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4016, a2 & 1);
}


// ===== POpusCodec.OpusEncoder :: public void .ctor(SamplingRate inputSamplingRateHz, Channels numChannels, int bitrate, OpusApplicationType applicationType, Delay encoderDelay)
// RVA 0x56C54DC-0x56C591C
__int64 __fastcall POpusCodec_OpusEncoder___ctor(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12)
{
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x20
  void *v37; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x19
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x1
  __int64 v59; // x2

  if ( (unk_6E3FBB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_OpusEncoder_TypeInfo);
    unk_6E3FBB1 = 1;
  }
  v18 = M_byte___TypeInfo;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 32) = 2;
  *(_QWORD *)(a1 + 24) = 0xBB80000003C0LL;
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v18, 4000);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_DWORD *)(a1 + 48) = 40;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 <= 15999 )
  {
    if ( a2 == 8000 )
      goto LABEL_10;
    v19 = 12000;
  }
  else
  {
    if ( a2 == 16000 || a2 == 24000 )
      goto LABEL_10;
    v19 = 48000;
  }
  if ( a2 != v19 )
  {
    v50 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_Enums_SamplingRate_TypeInfo);
    a12 = a2;
    a10 = v50;
    a11 = -1;
    v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v52 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_use_one_of_the_pre_defined_sampling_rates_);
    v53 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___39);
    v34 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v52, v51, v53, 0);
    v54 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v54);
    v37 = &StringLiteral_inputSamplingRateHz;
    goto LABEL_29;
  }
LABEL_10:
  if ( a3 - 1 >= 2 )
  {
    v38 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v38);
    v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_numChannels);
    v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_be_Mono_or_Stereo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_ArgumentOutOfRangeException___ctor_1)(
      v39,
      v40,
      v41,
      0);
LABEL_26:
    v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_OpusEncoder__ctor__);
    ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v39, v44);
LABEL_27:
    v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_Enums_OpusApplicationType_TypeInfo);
    a12 = a5;
    a10 = v45;
    a11 = -1;
    v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_use_one_of_the_pre_defined_application_types__);
    v48 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___39);
    v34 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v47, v46, v48, 0);
    v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v49);
    v37 = &StringLiteral_applicationType;
    goto LABEL_29;
  }
  if ( a5 - 2048 >= 2 && a5 != 2051 )
    goto LABEL_27;
  if ( a6 <= 0x28 && ((1LL << a6) & 0x10000100420LL) != 0 || a6 == 80 || a6 == 120 )
  {
    *(_DWORD *)(a1 + 28) = a2;
    *(_DWORD *)(a1 + 32) = a3;
    v20 = POpusCodec_Wrapper__opus_encoder_create((unsigned int)a2, a3, a5);
    v21 = M_POpusCodec_OpusEncoder_TypeInfo;
    *(_QWORD *)(a1 + 16) = v20;
    if ( *(_DWORD *)(v21 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_POpusCodec_OpusEncoder_TypeInfo;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 16LL);
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_IntPtr__object___set_Item)(
        v22,
        *(_QWORD *)(a1 + 16),
        a1,
        M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__set_Item__);
      if ( *(_QWORD *)(a1 + 16) != 0 )
      {
        POpusCodec_OpusEncoder__set_EncoderDelay(a1, a6, v23, v24, v25, v26, v27, v28);
        POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4002, a4);
        POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4012, 1);
        return POpusCodec_Wrapper__set_opus_encoder_ctl(*(_QWORD *)(a1 + 16), 4014, 30);
      }
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
    }
    v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_OpusException_TypeInfo);
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v42);
    v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Memory_was_not_allocated_for_the_encoder);
    POpusCodec_OpusException___ctor(v39, 4294967289LL, v43);
    goto LABEL_26;
  }
  v30 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_POpusCodec_Enums_Delay_TypeInfo);
  a12 = a6;
  a10 = v30;
  a11 = -1;
  v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Must_use_one_of_the_pre_defined_delay_values__);
  v33 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___39);
  v34 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v32, v31, v33, 0);
  v35 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentOutOfRangeException_TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v35);
  v37 = &StringLiteral_encoderDelay;
LABEL_29:
  v55 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v37);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_ArgumentOutOfRangeException___ctor_1)(
    v36,
    v55,
    v34,
    0);
  v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_POpusCodec_OpusEncoder__ctor__);
  v57 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v36, v56);
  return POpusCodec_Wrapper__opus_encoder_create(v57, v58, v59);
}


// ===== POpusCodec.OpusEncoder :: private void dataCallback(IntPtr p, int count)
// RVA 0x56C5D5C-0x56C5E88
__int64 __fastcall POpusCodec_OpusEncoder__dataCallback(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x22
  __int64 *v14; // x23
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0

  v12 = result;
  if ( (unk_6E3FBB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E3FBB3 = 1;
  }
  if ( *(_QWORD *)(v12 + 64) != 0 )
  {
    v14 = (__int64 *)(v12 + 56);
    v13 = *(_QWORD *)(v12 + 56);
    if ( v13 == 0 || *(_DWORD *)(v13 + 24) < (signed int)a3 )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a3);
      *v14 = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 56, v15);
      v13 = *v14;
    }
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__Copy_0)(
      a2,
      v13,
      0,
      a3,
      0);
    v16 = *(_QWORD *)(v12 + 56);
    v17 = *(_QWORD *)(v12 + 64);
    a9 = 0;
    a10 = 0;
    v18 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
            &a9,
            v16,
            0,
            a3,
            M_Method_System_ArraySegment_byte___ctor___0);
    if ( v17 != 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(v17 + 24))(
               *(_QWORD *)(v17 + 64),
               a9,
               a10,
               0,
               *(_QWORD *)(v17 + 40));
    }
    else
    {
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
      return POpusCodec_OpusEncoder__Encode(v19);
    }
  }
  return result;
}


// ===== POpusCodec.OpusEncoder :: public void Encode(float[] pcmSamples)
// RVA 0x56C5E88-0x56C5F30
__int64 __fastcall POpusCodec_OpusEncoder__Encode(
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
  __int64 result; // x0
  __int64 v13; // x1
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3

  if ( (unk_6E3FBB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    unk_6E3FBB4 = 1;
  }
  result = POpusCodec_Wrapper__opus_encode_1(*(_QWORD *)(a1 + 16), a2, *(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 40));
  if ( (int)result >= 2 )
  {
    v13 = *(_QWORD *)(a1 + 40);
    v14 = *(_QWORD *)(a1 + 64);
    a9 = 0;
    a10 = 0;
    v15 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
            &a9,
            v13,
            0,
            (unsigned int)result,
            M_Method_System_ArraySegment_byte___ctor___0);
    if ( v14 != 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(v14 + 24))(
               *(_QWORD *)(v14 + 64),
               a9,
               a10,
               0,
               *(_QWORD *)(v14 + 40));
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return POpusCodec_Wrapper__opus_encode_1(v16, v17, v18, v19);
    }
  }
  return result;
}


// ===== POpusCodec.OpusEncoder :: public void Encode(short[] pcmSamples)
// RVA 0x56C6114-0x56C61BC
__int64 __fastcall POpusCodec_OpusEncoder__Encode_0(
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
  __int64 result; // x0
  __int64 v13; // x1
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3

  if ( (unk_6E3FBB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    unk_6E3FBB5 = 1;
  }
  result = POpusCodec_Wrapper__opus_encode_0(*(_QWORD *)(a1 + 16), a2, *(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 40));
  if ( (int)result >= 2 )
  {
    v13 = *(_QWORD *)(a1 + 40);
    v14 = *(_QWORD *)(a1 + 64);
    a9 = 0;
    a10 = 0;
    v15 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
            &a9,
            v13,
            0,
            (unsigned int)result,
            M_Method_System_ArraySegment_byte___ctor___0);
    if ( v14 != 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(v14 + 24))(
               *(_QWORD *)(v14 + 64),
               a9,
               a10,
               0,
               *(_QWORD *)(v14 + 40));
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return POpusCodec_Wrapper__opus_encode_0(v16, v17, v18, v19);
    }
  }
  return result;
}


// ===== POpusCodec.OpusEncoder :: public void Dispose()
// RVA 0x56C63A0-0x56C6438
__int64 __fastcall POpusCodec_OpusEncoder__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = result;
  if ( (unk_6E3FBB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__Remove__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_OpusEncoder_TypeInfo);
    unk_6E3FBB6 = 1;
  }
  if ( *(_QWORD *)(v1 + 16) != 0 )
  {
    v2 = M_POpusCodec_OpusEncoder_TypeInfo;
    if ( *(_DWORD *)(M_POpusCodec_OpusEncoder_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_POpusCodec_OpusEncoder_TypeInfo;
    }
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_IntPtr__object___Remove)(
        v3,
        *(_QWORD *)(v1 + 16),
        M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__Remove__);
      result = POpusCodec_Wrapper__opus_encoder_destroy(*(_QWORD *)(v1 + 16));
      *(_QWORD *)(v1 + 16) = 0;
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return POpusCodec_Wrapper__opus_encoder_destroy(v4);
    }
  }
  return result;
}


// ===== POpusCodec.OpusEncoder :: private static void .cctor()
// RVA 0x56C6490-0x56C659C
__int64 __fastcall POpusCodec_OpusEncoder___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0

  if ( (unk_6E3FBB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_POpusCodec_OpusEncoder_TypeInfo);
    unk_6E3FBB7 = 1;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, 0);
  a9 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_ArraySegment_byte____ctor)(
    &a9,
    v9,
    M_Method_System_ArraySegment_byte___ctor__);
  *(_OWORD *)*(_QWORD *)(M_POpusCodec_OpusEncoder_TypeInfo + 184LL) = a9;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(M_POpusCodec_OpusEncoder_TypeInfo + 184LL), 0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_IntPtr__object____ctor)(
    v10,
    M_Method_System_Collections_Generic_Dictionary_IntPtr__OpusEncoder___ctor__);
  v11 = *(_QWORD *)(M_POpusCodec_OpusEncoder_TypeInfo + 184LL);
  *(_QWORD *)(v11 + 16) = v10;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, v10);
}


