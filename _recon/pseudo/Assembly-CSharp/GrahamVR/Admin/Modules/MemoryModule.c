// ===== GrahamVR.Admin.Modules.MemoryModule :: public override string get_Tab()
// RVA 0x2FBC7B0-0x2FBC7F0
__int64 GrahamVR_Admin_Modules_MemoryModule__get_Tab()
{
  if ( (unk_6E34B0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34B0E = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.MemoryModule :: public override string get_Name()
// RVA 0x2FBC7F0-0x2FBC830
__int64 GrahamVR_Admin_Modules_MemoryModule__get_Name()
{
  if ( (unk_6E34B0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Memory);
    unk_6E34B0F = 1;
  }
  return StringLiteral_Memory;
}


// ===== GrahamVR.Admin.Modules.MemoryModule :: public override int get_Order()
// RVA 0x2FBC830-0x2FBC838
__int64 GrahamVR_Admin_Modules_MemoryModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.MemoryModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBC838-0x2FBCB48
__int64 __fastcall GrahamVR_Admin_Modules_MemoryModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 appended; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  unsigned int v38; // w0
  __int64 v39; // x0
  __int64 v40; // x20
  int v41; // w0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  float v49; // s0
  float v50; // s8
  __int64 result; // x0
  __int64 v52; // x0

  if ( (unk_6E34B10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_GC_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Force_GC);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__MB);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_System_memory);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Unload_unused_assets);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Managed_heap);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reserved);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Allocated);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GC_collections);
    unk_6E34B10 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_23;
  v3 = *(_QWORD *)(a2 + 16);
  if ( v3 == 0 )
    goto LABEL_23;
  v4 = GrahamVR_Admin_GrahamVRAdminText__Clear(v3);
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Profiling_Profiler__GetTotalAllocatedMemoryLong)(0);
  if ( v4 == 0 )
    goto LABEL_23;
  appended = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v4, v5, 0, v6, v7, v8, v9, v10);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Allocated, appended);
  v12 = *(_QWORD *)(a2 + 16);
  if ( v12 == 0 )
    goto LABEL_23;
  v13 = GrahamVR_Admin_GrahamVRAdminText__Clear(v12);
  v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Profiling_Profiler__GetTotalReservedMemoryLong)(0);
  if ( v13 == 0 )
    goto LABEL_23;
  v20 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v13, v14, 0, v15, v16, v17, v18, v19);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Reserved, v20);
  v21 = *(_QWORD *)(a2 + 16);
  if ( v21 == 0 )
    goto LABEL_23;
  v22 = GrahamVR_Admin_GrahamVRAdminText__Clear(v21);
  v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Profiling_Profiler__GetMonoUsedSizeLong)(0);
  if ( v22 == 0 )
    goto LABEL_23;
  v29 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v22, v23, 0, v24, v25, v26, v27, v28);
  if ( v29 == 0 )
    goto LABEL_23;
  v30 = GrahamVR_Admin_GrahamVRAdminText__Append(v29, StringLiteral_____10);
  v31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Profiling_Profiler__GetMonoHeapSizeLong)(0);
  if ( v30 == 0 )
    goto LABEL_23;
  v37 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v30, v31, 0, v32, v33, v34, v35, v36);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Managed_heap, v37);
  if ( *(_DWORD *)(M_System_GC_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_GC__CollectionCount)(0, 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_GC_collections, v38, 0);
  v39 = *(_QWORD *)(a2 + 16);
  if ( v39 != 0
    && (v40 = GrahamVR_Admin_GrahamVRAdminText__Clear(v39),
        v41 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_systemMemorySize)(0),
        v40 != 0)
    && (v42 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v40, v41, 0)) != 0 )
  {
    v43 = GrahamVR_Admin_GrahamVRAdminText__Append(v42, StringLiteral__MB);
    GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_System_memory, v43);
    GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v44, v45, v46, v47, v48);
    v50 = v49;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Force_GC, v49) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_System_GC_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))System_GC__Collect_0)(0);
    }
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    result = GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Unload_unused_assets, v50);
    if ( (result & 1) != 0 )
      JUMPOUT(0x62E8FCC);
  }
  else
  {
LABEL_23:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_MemoryModule___ctor(v52);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.MemoryModule :: public void .ctor()
// RVA 0x2FBCB48-0x2FBCB50
void GrahamVR_Admin_Modules_MemoryModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


