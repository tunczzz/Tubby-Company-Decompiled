// ===== Liv.NGFX.Context :: public void .ctor()
// RVA 0x4E15544-0x4E15574
__int64 __fastcall Liv_NGFX_Context___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  *(_QWORD *)(a1 + 16) = 0;
  v2 = ((__int64 (*)(void))System_Object___ctor)();
  result = Liv_NGFX_NI__ngfx_create_context(v2);
  *(_QWORD *)(a1 + 16) = result;
  *(_BYTE *)(a1 + 24) = result != 0;
  return result;
}


// ===== Liv.NGFX.Context :: protected override void Finalize()
// RVA 0x4E15574-0x4E15610
__int64 __fastcall Liv_NGFX_Context__Finalize(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) != 0 )
  {
    Liv_NGFX_NI__ngfx_destroy_context(*(_QWORD *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)(a1 + 24) = 0;
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(a1, 0);
}


// ===== Liv.NGFX.Context :: public void Dispose()
// RVA 0x4E15610-0x4E15638
__int64 __fastcall Liv_NGFX_Context__Dispose(__int64 result)
{
  __int64 v1; // x19

  if ( *(_BYTE *)(result + 24) != 0 )
  {
    v1 = result;
    result = Liv_NGFX_NI__ngfx_destroy_context(*(_QWORD *)(result + 16));
    *(_QWORD *)(v1 + 16) = 0;
    *(_BYTE *)(v1 + 24) = 0;
  }
  return result;
}


// ===== Liv.NGFX.Context :: public IntPtr get_ptr()
// RVA 0x4E15638-0x4E15640
__int64 __fastcall Liv_NGFX_Context__get_ptr(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.NGFX.Context :: public bool get_valid()
// RVA 0x4E15640-0x4E15648
__int64 __fastcall Liv_NGFX_Context__get_valid(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== Liv.NGFX.Context :: public static IntPtr op_Implicit(Context c)
// RVA 0x4E15648-0x4E1565C
__int64 __fastcall Liv_NGFX_Context__op_Implicit(
        __int64 a1,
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
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  if ( a1 != 0 )
    return *(_QWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_ILckAudioSource_AudioDataCallbackDelegate___ctor(v11, v12, v13);
}


