// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public void .ctor(IntPtr ctx, int count, GraphicsBuffer.Target target)   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x3DCAF8C-0x3DCB2A4
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 *a14)
{
  __int64 v19; // x9
  __int64 v20; // x24
  __int64 v21; // x24
  unsigned int v22; // w24
  __int64 v23; // x26
  __int64 *v24; // x25
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x27
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  unsigned int v35; // w25
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 *v40; // x1
  __int64 v41; // x0
  void (__fastcall *v42)(__int64, __int64 *, __int64, __int128 **, __int128 *); // x9
  __int64 v43; // x22
  __int64 v44; // x1
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 PluginEventFunction; // x23
  __int64 v52; // x8
  __int64 v53; // x9
  unsigned int v54; // w20
  __int64 v55; // x0
  __int64 result; // x0
  __int64 v57; // x0

  if ( (unk_6E35E7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GraphicsBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NativeGraphicsBuffer_);
    unk_6E35E7C = 1;
  }
  *(_QWORD *)(a1 + 40) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v19 = *(_QWORD *)(a5 + 32);
  *(_QWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 192) + 8LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v20, 0);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v21, 0);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GraphicsBuffer_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_GraphicsBuffer___ctor)(v23, a4, a3, v22, 0);
  *(_QWORD *)(a1 + 16) = v23;
  v24 = (__int64 *)(a1 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v23);
  if ( *(_QWORD *)(a1 + 16) == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GraphicsBuffer__GetNativeBufferPtr)(*(_QWORD *)(a1 + 16), 0);
  *(_DWORD *)(a1 + 24) = Liv_NGFX_NI__AllocResource(*(_QWORD *)(a1 + 40), 0, v25, v26, v27, v28, v29, v30);
  v31 = *(_QWORD *)(a1 + 16);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_UInt32__ToString)(a1 + 24, 0);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_NativeGraphicsBuffer_,
          v32,
          0);
  if ( v31 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GraphicsBuffer__set_name)(v31, v33, 0);
  v34 = *v24;
  if ( *v24 == 0 )
    goto LABEL_19;
  v35 = *(_DWORD *)(a1 + 24);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__GetNativeBufferPtr)(v34, 0);
  v37 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
  a11 = 0u;
  a12 = 0u;
  Liv_NGFX_NativeGraphicsBuffer_BufferCreateInfo___Il2CppFullySharedGenericType____ctor(
    &a11,
    a2,
    v35,
    v36,
    a3,
    v22,
    a4,
    *(_QWORD *)(v37 + 24));
  v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
    v38 = ((__int64 (*)(void))unk_2DBCA18)();
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v38);
  v40 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 40LL);
  v41 = *v40;
  a9 = a11;
  a10 = a12;
  v42 = (void (__fastcall *)(__int64, __int64 *, __int64, __int128 **, __int128 *))v40[2];
  a14 = &a9;
  v42(v41, v40, v39, &a14, &a9);
  v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v43, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(0, v44, v45, v46, v47, v48, v49, v50);
  v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 48LL);
  if ( (*(_WORD *)(v52 + 309) & 1) == 0 )
    v52 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 48LL));
  if ( v39 != 0
    && (v53 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL),
        v54 = **(_DWORD **)(v52 + 184),
        v55 = (**(__int64 (__fastcall ***)(__int64))(v53 + 56))(v39),
        v43 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v43,
      PluginEventFunction,
      v54,
      v55,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v43, 0);
    *(_BYTE *)(a1 + 32) = 1;
  }
  else
  {
LABEL_19:
    v57 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType____ctor_0(v57);
  }
  return result;
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public void .ctor(IntPtr ctx, int count, IntPtr nativeBuffer, GraphicsBuffer.Target target)   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x3DCB2A4-0x3DCB4FC
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType____ctor_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 *a14)
{
  __int64 v20; // x9
  __int64 v21; // x25
  __int64 v22; // x25
  unsigned int v23; // w25
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  unsigned int v30; // w0
  __int64 v31; // x8
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 *v35; // x1
  __int64 v36; // x0
  void (__fastcall *v37)(__int64, __int64 *, __int64, __int128 **, __int128 *); // x9
  __int64 v38; // x22
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 PluginEventFunction; // x23
  __int64 v47; // x8
  __int64 v48; // x9
  unsigned int v49; // w20
  __int64 v50; // x0
  __int64 result; // x0
  __int64 v52; // x0

  if ( (unk_6E35E7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    unk_6E35E7D = 1;
  }
  *(_QWORD *)(a1 + 40) = 0;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v20 = *(_QWORD *)(a6 + 32);
  *(_QWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 192) + 8LL);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21, 0);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v22, 0);
  v30 = Liv_NGFX_NI__AllocResource(*(_QWORD *)(a1 + 40), 0, v24, v25, v26, v27, v28, v29);
  v31 = *(_QWORD *)(a6 + 32);
  *(_DWORD *)(a1 + 24) = v30;
  v32 = *(_QWORD *)(v31 + 192);
  a11 = 0u;
  a12 = 0u;
  Liv_NGFX_NativeGraphicsBuffer_BufferCreateInfo___Il2CppFullySharedGenericType____ctor(
    &a11,
    a2,
    v30,
    a4,
    a3,
    v23,
    a5,
    *(_QWORD *)(v32 + 24));
  v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v33 + 309) & 1) == 0 )
    v33 = ((__int64 (*)(void))unk_2DBCA18)();
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
  v35 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 40LL);
  v36 = *v35;
  a9 = a11;
  a10 = a12;
  v37 = (void (__fastcall *)(__int64, __int64 *, __int64, __int128 **, __int128 *))v35[2];
  a14 = &a9;
  v37(v36, v35, v34, &a14, &a9);
  v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v38, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(0, v39, v40, v41, v42, v43, v44, v45);
  v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 48LL);
  if ( (*(_WORD *)(v47 + 309) & 1) == 0 )
    v47 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL) + 48LL));
  if ( v34 != 0
    && (v48 = *(_QWORD *)(*(_QWORD *)(a6 + 32) + 192LL),
        v49 = **(_DWORD **)(v47 + 184),
        v50 = (**(__int64 (__fastcall ***)(__int64))(v48 + 56))(v34),
        v38 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v38,
      PluginEventFunction,
      v49,
      v50,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v38, 0);
    *(_BYTE *)(a1 + 32) = 1;
  }
  else
  {
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType____ctor_1(v52);
  }
  return result;
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public void .ctor(IntPtr ctx, GraphicsBuffer buffer, GraphicsBuffer.Target target)   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x3DCB4FC-0x3DCB758
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType____ctor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 *a14)
{
  __int64 PluginEventFunction; // x0
  unsigned int v20; // w23
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x8
  unsigned int v28; // w24
  __int64 v29; // x25
  unsigned int v30; // w0
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 *v34; // x1
  __int64 v35; // x0
  void (__fastcall *v36)(__int64, __int64 *, __int64, __int128 **, __int128 *); // x9
  __int64 v37; // x22
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x23
  __int64 v46; // x8
  __int64 v47; // x9
  unsigned int v48; // w20
  __int64 result; // x0
  __int64 v50; // x0

  if ( (unk_6E35E7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    unk_6E35E7E = 1;
  }
  *(_QWORD *)(a1 + 40) = 0;
  PluginEventFunction = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 40) = a2;
  if ( a3 == 0 )
    goto LABEL_15;
  *(_DWORD *)(a1 + 28) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__get_count)(a3, 0);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__get_stride)(a3, 0);
  *(_QWORD *)(a1 + 16) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a3);
  PluginEventFunction = *(_QWORD *)(a1 + 16);
  if ( PluginEventFunction == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__GetNativeBufferPtr)(PluginEventFunction, 0);
  PluginEventFunction = Liv_NGFX_NI__AllocResource(*(_QWORD *)(a1 + 40), 0, v21, v22, v23, v24, v25, v26);
  v27 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = PluginEventFunction;
  if ( v27 == 0 )
    goto LABEL_15;
  v28 = PluginEventFunction;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__GetNativeBufferPtr)(v27, 0);
  v30 = (**(__int64 (__fastcall ***)(__int64))(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 64LL))(a1);
  v31 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
  a11 = 0u;
  a12 = 0u;
  Liv_NGFX_NativeGraphicsBuffer_BufferCreateInfo___Il2CppFullySharedGenericType____ctor(
    &a11,
    a2,
    v28,
    v29,
    v30,
    v20,
    a4,
    *(_QWORD *)(v31 + 24));
  v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v32 + 309) & 1) == 0 )
    v32 = ((__int64 (*)(void))unk_2DBCA18)();
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v32);
  v34 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 40LL);
  v35 = *v34;
  a9 = a11;
  a10 = a12;
  v36 = (void (__fastcall *)(__int64, __int64 *, __int64, __int128 **, __int128 *))v34[2];
  a14 = &a9;
  v36(v35, v34, v33, &a14, &a9);
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v37, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(0, v38, v39, v40, v41, v42, v43, v44);
  v45 = PluginEventFunction;
  v46 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 48LL);
  if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
  {
    PluginEventFunction = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32)
                                                                                              + 192LL)
                                                                                  + 48LL));
    v46 = PluginEventFunction;
  }
  if ( v33 != 0
    && (v47 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL),
        v48 = **(_DWORD **)(v46 + 184),
        PluginEventFunction = (**(__int64 (__fastcall ***)(__int64))(v47 + 56))(v33),
        v37 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v37,
      v45,
      v48,
      PluginEventFunction,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v37, 0);
    *(_BYTE *)(a1 + 32) = 1;
  }
  else
  {
LABEL_15:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(PluginEventFunction);
    return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___Finalize(v50);
  }
  return result;
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: protected override void Finalize()   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.Finalize]
// RVA 0x3DCB758-0x3DCB76C
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___Finalize(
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
  __int64 v10; // x0

  if ( a1 != 0 )
    JUMPOUT(0x52468B4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___BufferCopy(v10);
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public void BufferCopy(NativeGraphicsBuffer<T> dst, uint size)   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.BufferCopy]
// RVA 0x3DCB76C-0x3DCB93C
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___BufferCopy(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10,
        __int128 a11,
        int a12,
        __int128 *a13)
{
  __int64 v17; // x8
  __int64 v18; // x2
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 *v22; // x1
  __int64 v23; // x0
  void (__fastcall *v24)(__int64, __int64 *, __int64, __int128 **, __int128 *); // x9
  __int64 v25; // x20
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 PluginEventFunction; // x22
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x8
  unsigned int v37; // w19
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (unk_6E35E7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    unk_6E35E7F = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  v17 = *(_QWORD *)(a4 + 32);
  a11 = 0u;
  v18 = *(unsigned int *)(a1 + 24);
  v19 = *(_QWORD *)(v17 + 192);
  a12 = 0;
  Liv_NGFX_NativeGraphicsBuffer_BufferCopyInfo___Il2CppFullySharedGenericType____ctor(
    &a11,
    *(_QWORD *)(a1 + 40),
    v18,
    *(unsigned int *)(a2 + 24),
    a3,
    *(_QWORD *)(v19 + 80));
  v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 88LL);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (*)(void))unk_2DBCA18)();
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  v22 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 96LL);
  v23 = *v22;
  a10 = a12;
  v24 = (void (__fastcall *)(__int64, __int64 *, __int64, __int128 **, __int128 *))v22[2];
  a9 = a11;
  a13 = &a9;
  v24(v23, v22, v21, &a13, &a9);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v25, 0);
  PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(0, v26, v27, v28, v29, v30, v31, v32);
  v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v34 + 309) & 1) == 0 )
    v34 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL));
  if ( *(_DWORD *)(v34 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v34);
  v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 104LL);
  if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
    v35 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v21 != 0
    && (v36 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL),
        v37 = **(_DWORD **)(v35 + 184),
        v38 = (**(__int64 (__fastcall ***)(__int64))(v36 + 112))(v21),
        v25 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v25,
      PluginEventFunction,
      v37,
      v38,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v25, 0);
  }
  else
  {
LABEL_17:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___op_Implicit(v40);
  }
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public static GraphicsBuffer op_Implicit(NativeGraphicsBuffer<T> o)   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.op_Implicit]
// RVA 0x3DCB93C-0x3DCB950
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___op_Implicit(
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
  return Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___get_id(v11);
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public uint get_id()   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.get_id]
// RVA 0x3DCB950-0x3DCB958
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___get_id(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public int get_count()   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.get_count]
// RVA 0x3DCB958-0x3DCB960
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___get_count(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public GraphicsBuffer get_buffer()   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.get_buffer]
// RVA 0x3DCB960-0x3DCB968
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___get_buffer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.NGFX.NativeGraphicsBuffer<T> :: public void Dispose()   [NativeGraphicsBuffer<__Il2CppFullySharedGenericType>.Dispose]
// RVA 0x3DCB968-0x3DCBB0C
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer___Il2CppFullySharedGenericType___Dispose(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10)
{
  __int64 v10; // x19
  __int64 v11; // x1
  int v12; // w2
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 PluginEventFunction; // x0
  __int64 v23; // x8
  __int64 v24; // x22
  unsigned int v25; // w23
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // t1

  v10 = result;
  if ( (unk_6E35E80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Graphics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_Handle_ResourceDestroyInfo__TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
    unk_6E35E80 = 1;
  }
  if ( *(_BYTE *)(v10 + 32) != 0 )
  {
    v11 = *(_QWORD *)(v10 + 40);
    v12 = *(_DWORD *)(v10 + 24);
    a10 = 0;
    a9 = 0;
    Liv_NGFX_ResourceDestroyInfo___ctor((__int64)&a9, v11, v12);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NGFX_Handle_ResourceDestroyInfo__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Liv_NGFX_Handle_ResourceDestroyInfo____ctor)(
      v13,
      a9,
      a10,
      M_Method_Liv_NGFX_Handle_ResourceDestroyInfo___ctor__);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Rendering_CommandBuffer_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rendering_CommandBuffer___ctor)(v14, 0);
    PluginEventFunction = Liv_NGFX_NI__GetPluginEventFunction(0, v15, v16, v17, v18, v19, v20, v21);
    v23 = M_Liv_NGFX_ResourceDestroyInfo_TypeInfo;
    v24 = PluginEventFunction;
    if ( *(_DWORD *)(M_Liv_NGFX_ResourceDestroyInfo_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_NGFX_ResourceDestroyInfo_TypeInfo);
      v23 = M_Liv_NGFX_ResourceDestroyInfo_TypeInfo;
    }
    if ( v13 == 0 )
      goto LABEL_13;
    v25 = **(_DWORD **)(v23 + 184);
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_NGFX_Handle_ResourceDestroyInfo___ptr)(
            v13,
            M_Method_Liv_NGFX_Handle_ResourceDestroyInfo__ptr__);
    if ( v14 == 0 )
      goto LABEL_13;
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Rendering_CommandBuffer__IssuePluginEventAndData)(
      v14,
      v24,
      v25,
      v26,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Graphics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Graphics__ExecuteCommandBuffer)(v14, 0);
    v29 = *(_QWORD *)(v10 + 16);
    v28 = v10 + 16;
    v27 = v29;
    *(_BYTE *)(v28 + 16) = 0;
    if ( v29 == 0 )
    {
LABEL_13:
      ((void (*)(void))unk_2D83BE0)();
      JUMPOUT(0x3DCBB0C);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GraphicsBuffer__Dispose)(v27, 0);
    *(_QWORD *)v28 = 0;
    return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v28, 0);
  }
  return result;
}


// ===== NativeGraphicsBuffer.BufferCopyInfo<T> :: public void .ctor(IntPtr ctx, uint src, uint dst, uint size)   [NativeGraphicsBuffer.BufferCopyInfo<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x44E25DC-0x44E25EC
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer_BufferCopyInfo___Il2CppFullySharedGenericType____ctor(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  *(_QWORD *)result = a2;
  *(_DWORD *)(result + 8) = a3;
  *(_DWORD *)(result + 12) = a4;
  *(_DWORD *)(result + 16) = a5;
  return result;
}


// ===== NativeGraphicsBuffer.BufferCopyInfo<T> :: private static void .cctor()   [NativeGraphicsBuffer.BufferCopyInfo<__Il2CppFullySharedGenericType>..cctor]
// RVA 0x44E25EC-0x44E2630
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer_BufferCopyInfo___Il2CppFullySharedGenericType____cctor(__int64 a1)
{
  __int64 v1; // x0
  __int64 result; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v1 + 309) & 1) == 0 )
    v1 = ((__int64 (*)(void))unk_2DBCA18)();
  result = *(_QWORD *)(*(_QWORD *)(v1 + 192) + 8LL);
  if ( (*(_WORD *)(result + 309) & 1) == 0 )
    result = ((__int64 (*)(void))unk_2DBCA18)();
  **(_DWORD **)(result + 184) = 1;
  return result;
}


// ===== NativeGraphicsBuffer.BufferCreateInfo<T> :: public void .ctor(IntPtr ctx, uint id, IntPtr handle, int count, int stride, GraphicsBuffer.Target target)   [NativeGraphicsBuffer.BufferCreateInfo<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x44E2630-0x44E2640
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer_BufferCreateInfo___Il2CppFullySharedGenericType____ctor(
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


// ===== NativeGraphicsBuffer.BufferCreateInfo<T> :: public uint id()   [NativeGraphicsBuffer.BufferCreateInfo<__Il2CppFullySharedGenericType>.id]
// RVA 0x44E2640-0x44E2648
__int64 __fastcall Liv_NGFX_NativeGraphicsBuffer_BufferCreateInfo___Il2CppFullySharedGenericType___id(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


