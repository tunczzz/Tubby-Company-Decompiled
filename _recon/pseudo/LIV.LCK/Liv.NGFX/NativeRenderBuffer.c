// ===== Liv.NGFX.NativeRenderBuffer :: public void .ctor(IntPtr ctx, RenderBuffer rb, int width, int height, int mips, GraphicsFormat format)
// RVA 0x4E14F8C-0x4E1516C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_NGFX_NativeRenderBuffer___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int64 a14,
        unsigned __int64 a15,
        int a16)
{
  __int128 v22; // q0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  int v30; // w26
  __int64 v31; // x27
  __int64 v32; // x25
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 PluginEventFunction; // x21
  __int64 v43; // x8
  unsigned int v44; // w22
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x0

  a10 = a3;
  a11 = a4;
  if ( (byte_6E38B37[645] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo);
    byte_6E38B37[645] = 1;
  }
  *(_QWORD *)(a1 + 48) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v22 = *(_OWORD *)&a10;
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 36) = a7;
  *(_OWORD *)(a1 + 16) = v22;
  v30 = Liv_NGFX_NI__AllocResource(a2, v23, v24, v25, v26, v27, v28, v29);
  *(_DWORD *)(a1 + 32) = v30;
  v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_RenderBuffer__GetNativeRenderBufferPtr)(&a10, 0);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__TypeInfo);
  a12 = a2;
  a13 = v31;
  a14 = __PAIR64__(a6, a5);
  a15 = __PAIR64__(a8, a7);
  a16 = v30;
  ((void (__fastcall *)(__int64, __int64 *, _QWORD))Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo____ctor)(
    v32,
    &a12,
    M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ctor__);
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v33, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(v34, v35, v36, v37, v38, v39, v40, v41);
  v43 = M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo;
  if ( *(_DWORD *)(M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo);
    v43 = M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo;
  }
  if ( v32 != 0
    && (v44 = **(_DWORD **)(v43 + 184),
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ptr)(
                v32,
                M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__ptr__),
        v33 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v33,
      PluginEventFunction,
      v44,
      v45,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v33, 0);
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo___ctor(v47);
  }
  return result;
}


// ===== NativeRenderBuffer.RenderBufferCreateInfo :: public void .ctor(IntPtr ctx, uint id, IntPtr handle, int width, int height, int mips, GraphicsFormat format)
// RVA 0x4E1516C-0x4E15180
__int64 __fastcall Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo___ctor(
        __int64 result,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  *(_QWORD *)result = a2;
  *(_QWORD *)(result + 8) = a4;
  *(_DWORD *)(result + 16) = a5;
  *(_DWORD *)(result + 20) = a6;
  *(_DWORD *)(result + 24) = a7;
  *(_DWORD *)(result + 28) = a8;
  *(_DWORD *)(result + 32) = a3;
  return result;
}


// ===== Liv.NGFX.NativeRenderBuffer :: public void .ctor(IntPtr ctx, RenderBuffer rb, IntPtr texturePtr, int width, int height, int mips, GraphicsFormat format)
// RVA 0x4E15180-0x4E15350
__int64 __fastcall Liv_NGFX_NativeRenderBuffer___ctor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        unsigned __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16,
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
        unsigned int a27)
{
  unsigned int v27; // w27
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  int v43; // w26
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x25
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 PluginEventFunction; // x21
  __int64 v57; // x8
  unsigned int v58; // w22
  __int64 v59; // x0
  __int64 result; // x0
  __int64 v61; // x0

  v27 = a27;
  if ( (byte_6E38B37[646] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo);
    byte_6E38B37[646] = 1;
  }
  *(_QWORD *)(a1 + 48) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 36) = a8;
  v43 = Liv_NGFX_NI__AllocResource(a2, v36, v37, v38, v39, v40, v41, v42);
  v44 = M_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__TypeInfo;
  *(_DWORD *)(a1 + 32) = v43;
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v44);
  a10 = a2;
  a11 = a5;
  a12 = __PAIR64__(a7, a6);
  v46 = v45;
  a13 = __PAIR64__(v27, a8);
  a14 = v43;
  ((void (__fastcall *)(__int64, __int64 *, _QWORD))Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo____ctor)(
    v45,
    &a10,
    M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ctor__);
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v47, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(v48, v49, v50, v51, v52, v53, v54, v55);
  v57 = M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo;
  if ( *(_DWORD *)(M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo);
    v57 = M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo;
  }
  if ( v46 != 0
    && (v58 = **(_DWORD **)(v57 + 184),
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo___ptr)(
                v46,
                M_Method_Liv_NGFX_Handle_NativeRenderBuffer_RenderBufferCreateInfo__ptr__),
        v47 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v47,
      PluginEventFunction,
      v58,
      v59,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v47, 0);
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    v61 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeRenderBuffer__Finalize(v61);
  }
  return result;
}


// ===== Liv.NGFX.NativeRenderBuffer :: protected override void Finalize()
// RVA 0x4E15350-0x4E15358
void Liv_NGFX_NativeRenderBuffer__Finalize()
{
  JUMPOUT(0x52468B4);
}


// ===== Liv.NGFX.NativeRenderBuffer :: public static RenderBuffer op_Implicit(NativeRenderBuffer o)
// RVA 0x4E15358-0x4E15370
__int64 __fastcall Liv_NGFX_NativeRenderBuffer__op_Implicit(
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

  if ( a1 != 0 )
    return *(_QWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_NGFX_NativeRenderBuffer__get_id(v11);
}


// ===== Liv.NGFX.NativeRenderBuffer :: public uint get_id()
// RVA 0x4E15370-0x4E15378
__int64 __fastcall Liv_NGFX_NativeRenderBuffer__get_id(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Liv.NGFX.NativeRenderBuffer :: public RenderBuffer get_buffer()
// RVA 0x4E15378-0x4E15384
__int64 __fastcall Liv_NGFX_NativeRenderBuffer__get_buffer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.NGFX.NativeRenderBuffer :: public void Dispose()
// RVA 0x4E15384-0x4E154F0
__int64 __fastcall Liv_NGFX_NativeRenderBuffer__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 PluginEventFunction; // x0
  __int64 v15; // x8
  __int64 v16; // x22
  unsigned int v17; // w23
  __int64 v18; // x0
  __int64 v19; // x0

  v1 = result;
  if ( (byte_6E38B37[647] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_ResourceDestroyInfo__TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
    byte_6E38B37[647] = 1;
  }
  if ( *(_BYTE *)(v1 + 40) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 48);
    v3 = *(unsigned int *)(v1 + 32);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_ResourceDestroyInfo__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))Liv_NGFX_Handle_ResourceDestroyInfo____ctor)(
      v4,
      v2,
      v3,
      M_Method_Liv_NGFX_Handle_ResourceDestroyInfo___ctor__);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v5, 0);
    PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(v6, v7, v8, v9, v10, v11, v12, v13);
    v15 = M_Liv_NGFX_ResourceDestroyInfo_TypeInfo;
    v16 = PluginEventFunction;
    if ( *(_DWORD *)(M_Liv_NGFX_ResourceDestroyInfo_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
      v15 = M_Liv_NGFX_ResourceDestroyInfo_TypeInfo;
    }
    if ( v4 != 0
      && (v17 = **(_DWORD **)(v15 + 184),
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_ResourceDestroyInfo___ptr)(
                  v4,
                  M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__),
          v5 != 0) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
        v5,
        v16,
        v17,
        v18,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v5, 0);
      *(_BYTE *)(v1 + 40) = 0;
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo__id(v19);
    }
  }
  return result;
}


// ===== NativeRenderBuffer.RenderBufferCreateInfo :: public uint id()
// RVA 0x4E154F0-0x4E154F8
__int64 __fastcall Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo__id(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== NativeRenderBuffer.RenderBufferCreateInfo :: private static void .cctor()
// RVA 0x4E154F8-0x4E15544
__int64 Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo___cctor()
{
  __int64 result; // x0

  if ( (byte_6E38B37[648] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo);
    byte_6E38B37[648] = 1;
  }
  **(_DWORD **)(M_Liv_NGFX_NativeRenderBuffer_RenderBufferCreateInfo_TypeInfo + 184LL) = 3;
  return result;
}


