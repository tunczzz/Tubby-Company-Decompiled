// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public void .ctor(Type ttype, WrappedType wrappedType)
// RVA 0x563960C-0x5639648
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper___ctor(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // x21
  __int64 result; // x0

  v5 = a1;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(v5 + 24) = a2;
  v5 += 24;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
  *(_DWORD *)(v5 - 8) = a3;
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(bool value)
// RVA 0x5639648-0x5639650
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit(__int64 a1)
{
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap_0(a1, 0);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(byte value)
// RVA 0x5639650-0x5639658
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_0(__int64 a1)
{
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__Wrap(a1, 0);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(float value)
// RVA 0x5639658-0x56396A8
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_1()
{
  if ( (unk_6E3F68A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_float___);
    unk_6E3F68A = 1;
  }
  JUMPOUT(0x36307E0);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(double value)
// RVA 0x56396A8-0x56396F8
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_2()
{
  if ( (unk_6E3F68B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_double___);
    unk_6E3F68B = 1;
  }
  JUMPOUT(0x363052C);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(short value)
// RVA 0x56396F8-0x5639740
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_3()
{
  if ( (unk_6E3F68C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_short___);
    unk_6E3F68C = 1;
  }
  JUMPOUT(0x36305B0);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(int value)
// RVA 0x5639740-0x5639788
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_4()
{
  if ( (unk_6E3F68D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_int___);
    unk_6E3F68D = 1;
  }
  JUMPOUT(0x3630634);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(long value)
// RVA 0x5639788-0x56397D0
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_5()
{
  if ( (unk_6E3F68E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_long___);
    unk_6E3F68E = 1;
  }
  JUMPOUT(0x36306B8);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static bool op_Implicit(StructWrapper wrapper)
// RVA 0x56397D0-0x5639860
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_6(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F68F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo);
    unk_6E3F68F = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo )
    {
      JUMPOUT(0x41DD898);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_7(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static byte op_Implicit(StructWrapper wrapper)
// RVA 0x5639860-0x56398F0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_7(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F690 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
    unk_6E3F690 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo )
    {
      JUMPOUT(0x41DDE54);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_8(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static float op_Implicit(StructWrapper wrapper)
// RVA 0x56398F0-0x5639980
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_8(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F691 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_float__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_float__TypeInfo);
    unk_6E3F691 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_float__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_float__TypeInfo )
    {
      JUMPOUT(0x41E0400);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_9(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static double op_Implicit(StructWrapper wrapper)
// RVA 0x5639980-0x5639A10
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_9(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F692 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_double__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_double__TypeInfo);
    unk_6E3F692 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_double__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_double__TypeInfo )
    {
      JUMPOUT(0x41DE3AC);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_10(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static short op_Implicit(StructWrapper wrapper)
// RVA 0x5639A10-0x5639AA0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_10(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F693 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_short__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_short__TypeInfo);
    unk_6E3F693 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_short__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_short__TypeInfo )
    {
      JUMPOUT(0x41DE914);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_11(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static int op_Implicit(StructWrapper wrapper)
// RVA 0x5639AA0-0x5639B30
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_11(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F694 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_int__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_int__TypeInfo);
    unk_6E3F694 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_int__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_int__TypeInfo )
    {
      JUMPOUT(0x41DEE6C);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_12(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static long op_Implicit(StructWrapper wrapper)
// RVA 0x5639B30-0x5639BC0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_12(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F695 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_long__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_long__TypeInfo);
    unk_6E3F695 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_long__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_long__TypeInfo )
    {
      JUMPOUT(0x41DF3C0);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_13(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(Vector2 value)
// RVA 0x5639BC0-0x5639C18
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_13()
{
  if ( (unk_6E3F696 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_Vector2___);
    unk_6E3F696 = 1;
  }
  JUMPOUT(0x3630864);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(Vector3 value)
// RVA 0x5639C18-0x5639C80
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_14()
{
  if ( (unk_6E3F697 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_Vector3___);
    unk_6E3F697 = 1;
  }
  JUMPOUT(0x36308F0);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static StructWrapper op_Implicit(Quaternion value)
// RVA 0x5639C80-0x5639CF0
void ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_15()
{
  if ( (unk_6E3F698 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapperUtility_Wrap_Quaternion___);
    unk_6E3F698 = 1;
  }
  JUMPOUT(0x363073C);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static Vector2 op_Implicit(StructWrapper wrapper)
// RVA 0x5639CF0-0x5639D80
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_16(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F699 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector2__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector2__TypeInfo);
    unk_6E3F699 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector2__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector2__TypeInfo )
    {
      JUMPOUT(0x41E0960);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_17(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static Vector3 op_Implicit(StructWrapper wrapper)
// RVA 0x5639D80-0x5639E10
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_17(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F69A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector3__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector3__TypeInfo);
    unk_6E3F69A = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector3__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Vector3__TypeInfo )
    {
      JUMPOUT(0x41E0EC8);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_18(v3);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapper :: public static Quaternion op_Implicit(StructWrapper wrapper)
// RVA 0x5639E10-0x5639EA0
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapper__op_Implicit_18(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0

  if ( (unk_6E3F69B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_Quaternion__Unwrap__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Quaternion__TypeInfo);
    unk_6E3F69B = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Quaternion__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v2
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) == M_ExitGames_Client_Photon_StructWrapping_StructWrapper_Quaternion__TypeInfo )
    {
      JUMPOUT(0x41DFE50);
    }
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(v3);
}


