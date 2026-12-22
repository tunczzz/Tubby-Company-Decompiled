// ===== Liv.NGFX.NI :: public static extern IntPtr GetPluginEventFunction()
// RVA 0x4E147E8-0x4E1484C
__int64 __fastcall Liv_NGFX_NI__GetPluginEventFunction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (*v14)(void); // x0

  v14 = *(__int64 (**)(void))&byte_6E38B37[593];
  if ( *(_QWORD *)&byte_6E38B37[593] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "GetPluginEventFunction";
    a12 = 22;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[593] = v14;
  }
  return v14();
}


// ===== Liv.NGFX.NI :: public static extern uint AllocResource(IntPtr resource_ctx)
// RVA 0x4E1484C-0x4E148C8
__int64 __fastcall Liv_NGFX_NI__AllocResource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[601];
  if ( *(_QWORD *)&byte_6E38B37[601] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "AllocResource";
    a12 = 13;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[601] = v15;
  }
  return v15(a1);
}


// ===== Liv.NGFX.NI :: public static extern void SetGlobalLogLevel(LogLevel level, bool enableGLMessages)
// RVA 0x4E148C8-0x4E1494C
__int64 __fastcall Liv_NGFX_NI__SetGlobalLogLevel(
        unsigned int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(_QWORD, _QWORD))&byte_6E38B37[609];
  if ( *(_QWORD *)&byte_6E38B37[609] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "SetGlobalLogLevel";
    a12 = 17;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(_QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[609] = v16;
  }
  return v16(a1, a2 & 1);
}


// ===== Liv.NGFX.NI :: public static extern IntPtr ngfx_create_context()
// RVA 0x4E1494C-0x4E149B0
__int64 __fastcall Liv_NGFX_NI__ngfx_create_context(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (*v14)(void); // x0

  v14 = *(__int64 (**)(void))&byte_6E38B37[617];
  if ( *(_QWORD *)&byte_6E38B37[617] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "ngfx_create_context";
    a12 = 19;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[617] = v14;
  }
  return v14();
}


// ===== Liv.NGFX.NI :: public static extern void ngfx_destroy_context(IntPtr ctx)
// RVA 0x4E149B0-0x4E14A2C
__int64 __fastcall Liv_NGFX_NI__ngfx_destroy_context(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[625];
  if ( *(_QWORD *)&byte_6E38B37[625] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "ngfx_destroy_context";
    a12 = 20;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[625] = v15;
  }
  return v15(a1);
}


// ===== Liv.NGFX.NI :: public static extern int ngfx_get_graphics_api()
// RVA 0x4E14A2C-0x4E14A90
__int64 __fastcall Liv_NGFX_NI__ngfx_get_graphics_api(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (*v14)(void); // x0

  v14 = *(__int64 (**)(void))&byte_6E38B37[633];
  if ( *(_QWORD *)&byte_6E38B37[633] == 0 )
  {
    a9 = "ngfx_rs";
    a10 = 7;
    a11 = "ngfx_get_graphics_api";
    a12 = 21;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[633] = v14;
  }
  return v14();
}


// ===== Liv.NGFX.NI :: public void .ctor()
// RVA 0x4E14A90-0x4E14A98
void Liv_NGFX_NI___ctor()
{
  JUMPOUT(0x5238978);
}


