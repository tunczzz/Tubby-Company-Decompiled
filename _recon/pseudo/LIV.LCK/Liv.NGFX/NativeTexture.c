// ===== Liv.NGFX.NativeTexture :: public void .ctor(IntPtr ctx, int width, int height, NativeTexture.Format format)
// RVA 0x4E14AF0-0x4E14D1C
__int64 __fastcall Liv_NGFX_NativeTexture___ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int64 a11,
        unsigned __int64 a12)
{
  __int64 v17; // x0
  unsigned int v18; // w24
  __int64 v19; // x25
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  unsigned int v27; // w0
  __int64 v28; // x8
  unsigned int v29; // w25
  __int64 v30; // x26
  __int64 v31; // x24
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 PluginEventFunction; // x0
  __int64 v42; // x8
  __int64 v43; // x21
  unsigned int v44; // w22
  __int64 v45; // x0
  __int64 result; // x0
  __int64 v47; // x0
  __int64 v48; // x1

  if ( (byte_6E38B37[642] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo);
    byte_6E38B37[642] = 1;
  }
  *(_QWORD *)(a1 + 32) = 0;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 32) = a2;
  v18 = Liv_NGFX_NativeTexture__FormatToUnity(v17, a5);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
    v19,
    a3,
    a4,
    v18,
    0,
    0);
  *(_QWORD *)(a1 + 16) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v19);
  v27 = Liv_NGFX_NI__AllocResource(*(_QWORD *)(a1 + 32), v20, v21, v22, v23, v24, v25, v26);
  v28 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = v27;
  if ( v28 == 0 )
    goto LABEL_11;
  v29 = v27;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Texture__GetNativeTexturePtr)(v28, 0);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo__TypeInfo);
  a9 = a2;
  a10 = v30;
  a11 = __PAIR64__(a4, a3);
  a12 = __PAIR64__(v29, a5);
  ((void (__fastcall *)(__int64, __int64 *, _QWORD))Liv_NGFX_Handle_NativeTexture_TextureCreateInfo____ctor)(
    v31,
    &a9,
    M_Method_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo___ctor__);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v32, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(v33, v34, v35, v36, v37, v38, v39, v40);
  v42 = M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo;
  v43 = PluginEventFunction;
  if ( *(_DWORD *)(M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo);
    v42 = M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo;
  }
  if ( v31 != 0
    && (v44 = **(_DWORD **)(v42 + 184),
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_NativeTexture_TextureCreateInfo___ptr)(
                v31,
                M_Method_Liv_NGFX_Handle_NativeTexture_TextureCreateInfo__ptr__),
        v32 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v32,
      v43,
      v44,
      v45,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v32, 0);
    *(_BYTE *)(a1 + 28) = 1;
  }
  else
  {
LABEL_11:
    v47 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeTexture__FormatToUnity(v47, v48);
  }
  return result;
}


// ===== Liv.NGFX.NativeTexture :: public TextureFormat FormatToUnity(NativeTexture.Format fmt)
// RVA 0x4E14D1C-0x4E14D70
__int64 __fastcall Liv_NGFX_NativeTexture__FormatToUnity(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0

  if ( a2 == 0 )
    return 4;
  if ( a2 == 1 )
    return 9;
  *(&a9 - 2) = v10;
  *(&a9 - 1) = v9;
  v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v13, 0);
  v14 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_NGFX_NativeTexture_FormatToUnity__);
  v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v13, v14);
  return Liv_NGFX_NativeTexture_TextureCreateInfo___ctor(v15);
}


// ===== NativeTexture.TextureCreateInfo :: public void .ctor(IntPtr ctx, uint id, IntPtr handle, int width, int height, NativeTexture.Format format)
// RVA 0x4E14D70-0x4E14D80
__int64 __fastcall Liv_NGFX_NativeTexture_TextureCreateInfo___ctor(
        __int64 result,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  *(_QWORD *)result = a2;
  *(_QWORD *)(result + 8) = a4;
  *(_DWORD *)(result + 16) = a5;
  *(_DWORD *)(result + 20) = a6;
  *(_DWORD *)(result + 24) = a7;
  *(_DWORD *)(result + 28) = a3;
  return result;
}


// ===== Liv.NGFX.NativeTexture :: protected override void Finalize()
// RVA 0x4E14D80-0x4E14D88
void Liv_NGFX_NativeTexture__Finalize()
{
  JUMPOUT(0x52468B4);
}


// ===== Liv.NGFX.NativeTexture :: public static Texture2D op_Implicit(NativeTexture o)
// RVA 0x4E14D88-0x4E14D9C
__int64 __fastcall Liv_NGFX_NativeTexture__op_Implicit(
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
  return Liv_NGFX_NativeTexture__get_id(v11);
}


// ===== Liv.NGFX.NativeTexture :: public uint get_id()
// RVA 0x4E14D9C-0x4E14DA4
__int64 __fastcall Liv_NGFX_NativeTexture__get_id(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Liv.NGFX.NativeTexture :: public Texture2D get_texture()
// RVA 0x4E14DA4-0x4E14DAC
__int64 __fastcall Liv_NGFX_NativeTexture__get_texture(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.NGFX.NativeTexture :: public void Dispose()
// RVA 0x4E14DAC-0x4E14F38
__int64 __fastcall Liv_NGFX_NativeTexture__Dispose(__int64 result)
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
  if ( (byte_6E38B37[643] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_ResourceDestroyInfo__TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
    byte_6E38B37[643] = 1;
  }
  if ( *(_BYTE *)(v1 + 28) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    v3 = *(unsigned int *)(v1 + 24);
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
    if ( v4 != 0 )
    {
      v17 = **(_DWORD **)(v15 + 184);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_ResourceDestroyInfo___ptr)(
              v4,
              M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
          v5,
          v16,
          v17,
          v18,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v5, 0);
        *(_QWORD *)(v1 + 16) = 0;
        *(_BYTE *)(v1 + 28) = 0;
        JUMPOUT(0x2D838E4);
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeTexture_TextureCreateInfo__id(v19);
  }
  return result;
}


// ===== NativeTexture.TextureCreateInfo :: public uint id()
// RVA 0x4E14F38-0x4E14F40
__int64 __fastcall Liv_NGFX_NativeTexture_TextureCreateInfo__id(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== NativeTexture.TextureCreateInfo :: private static void .cctor()
// RVA 0x4E14F40-0x4E14F8C
__int64 Liv_NGFX_NativeTexture_TextureCreateInfo___cctor()
{
  __int64 result; // x0

  if ( (byte_6E38B37[644] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo);
    byte_6E38B37[644] = 1;
  }
  **(_DWORD **)(M_Liv_NGFX_NativeTexture_TextureCreateInfo_TypeInfo + 184LL) = 2;
  return result;
}


