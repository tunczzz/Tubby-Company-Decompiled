// ===== GrahamVR.Admin.GrahamVRAdminPanel :: internal static void ConfigureRenderer(MeshRenderer renderer)
// RVA 0x2FA36E8-0x2FA3758
bool __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ConfigureRenderer(__int64 a1)
{
  _BYTE *v2; // x0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(a1, 0, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_motionVectorGenerationMode)(a1, 2, 0);
    JUMPOUT(0x62BBED0);
  }
  v2 = (_BYTE *)((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminHud__get_AnyLine(v2);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: internal void SetTicking(GrahamVRAdminModule module, bool on)
// RVA 0x2FA77F0-0x2FA7908
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SetTicking(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  _QWORD *v12; // x0
  __int64 v13; // x1

  if ( (unk_6E34AAD & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Remove__);
    unk_6E34AAD = 1;
  }
  v6 = *(_QWORD *)(a1 + 336);
  if ( (a3 & 1) == 0 )
  {
    if ( v6 == 0 )
      goto LABEL_14;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
               v6,
               a2,
               M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Remove__);
    goto LABEL_12;
  }
  if ( v6 == 0 )
    goto LABEL_14;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
             v6,
             a2,
             M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
  if ( (result & 1) != 0 )
  {
LABEL_12:
    *(_BYTE *)(a1 + 376) = 1;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 336);
  if ( v8 != 0 )
  {
    v9 = *(_QWORD *)(v8 + 16);
    ++*(_DWORD *)(v8 + 28);
    if ( v9 != 0 )
    {
      v10 = *(int *)(v8 + 24);
      if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
      {
        result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v11 = v9 + 8 * v10;
        *(_DWORD *)(v8 + 24) = v10 + 1;
        *(_QWORD *)(v11 + 32) = a2;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a2);
      }
      goto LABEL_12;
    }
  }
LABEL_14:
  v12 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminModule__Attach(v12, v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void Notify(string message)
// RVA 0x2FA79E4-0x2FA7BC0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Notify(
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
  __int64 v12; // x21
  __int64 v13; // x21
  float v14; // s0
  float v15; // s0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x10
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v27; // x0

  if ( (unk_6E34AA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminNotice__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__);
    unk_6E34AA6 = 1;
  }
  v12 = *(_QWORD *)(a1 + 440);
  a9 = 0;
  a10 = 0;
  if ( v12 != 0 )
  {
    *(_QWORD *)(v12 + 56) = a2;
    v13 = v12 + 56;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13, a2);
    v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    *(_DWORD *)(v13 + 16) = 0;
    *(float *)(v13 + 8) = v14;
    *(float *)(v13 + 12) = v14 + 4.0;
  }
  if ( *(_QWORD *)(a1 + 432) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) == 0 )
  {
    a9 = a2;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a9, a2);
    v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v16 = *(_QWORD *)(a1 + 432);
    *(float *)&a10 = v15;
    if ( v16 == 0 )
      goto LABEL_21;
    v17 = *(_QWORD *)(v16 + 88);
    if ( v17 == 0 )
      goto LABEL_21;
    v18 = *(_QWORD *)(v17 + 16);
    v19 = a9;
    v20 = a10;
    ++*(_DWORD *)(v17 + 28);
    if ( v18 == 0 )
      goto LABEL_21;
    v21 = *(int *)(v17 + 24);
    if ( (unsigned int)v21 >= *(_DWORD *)(v18 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_GrahamAdminNotice___AddWithResize)();
    }
    else
    {
      v22 = v18 + 16 * v21;
      *(_DWORD *)(v17 + 24) = v21 + 1;
      *(_QWORD *)(v22 + 32) = v19;
      *(_QWORD *)(v22 + 40) = v20;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22 + 32, 0);
    }
    v23 = *(_QWORD *)(a1 + 432);
    if ( v23 == 0
      || (v24 = *(_QWORD *)(v23 + 88)) == 0
      || *(int *)(v24 + 24) >= 31
      && (((void (*)(void))System_Collections_Generic_List_GrahamAdminNotice___RemoveAt)(),
          (v23 = *(_QWORD *)(a1 + 432)) == 0) )
    {
LABEL_21:
      v27 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminModule__ForceStopTicking(v27);
    }
    ++*(_DWORD *)(v23 + 96);
  }
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral__GrahamAdminPanel__,
          a2,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v25, 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public static GrahamVRAdminPanel get_Instance()
// RVA 0x2FA8FA8-0x2FA9000
__int64 GrahamVR_Admin_GrahamVRAdminPanel__get_Instance()
{
  __int64 v0; // x0

  if ( (unk_6E34A96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34A96 = 1;
  }
  v0 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static void set_Instance(GrahamVRAdminPanel value)
// RVA 0x2FA9000-0x2FA9060
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_Instance(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34A97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34A97 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public bool get_IsOpen()
// RVA 0x2FA9060-0x2FA9068
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_IsOpen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 748);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_IsOpen(bool value)
// RVA 0x2FA9068-0x2FA9070
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_IsOpen(__int64 result, char a2)
{
  *(_BYTE *)(result + 748) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminRig get_Rig()
// RVA 0x2FA9070-0x2FA9078
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Rig(__int64 a1)
{
  return *(_QWORD *)(a1 + 752);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_Rig(GrahamVRAdminRig value)
// RVA 0x2FA9078-0x2FA9088
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_Rig(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 752) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminNet get_Net()
// RVA 0x2FA9088-0x2FA9090
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Net(__int64 a1)
{
  return *(_QWORD *)(a1 + 760);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_Net(GrahamVRAdminNet value)
// RVA 0x2FA9090-0x2FA90A0
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_Net(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 760) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminStats get_Stats()
// RVA 0x2FA90A0-0x2FA90A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Stats(__int64 a1)
{
  return *(_QWORD *)(a1 + 768);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_Stats(GrahamVRAdminStats value)
// RVA 0x2FA90A8-0x2FA90B8
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_Stats(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 768) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamAdminFont get_Font()
// RVA 0x2FA90B8-0x2FA90C0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Font(__int64 a1)
{
  return *(_QWORD *)(a1 + 776);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_Font(GrahamAdminFont value)
// RVA 0x2FA90C0-0x2FA90D0
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_Font(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 776) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminHud get_Hud()
// RVA 0x2FA90D0-0x2FA90D8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Hud(__int64 a1)
{
  return *(_QWORD *)(a1 + 440);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminWindow get_Window()
// RVA 0x2FA90D8-0x2FA90E0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Window(__int64 a1)
{
  return *(_QWORD *)(a1 + 432);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public bool get_PointerOverPanel()
// RVA 0x2FA90E0-0x2FA90E8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_PointerOverPanel(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 784);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_PointerOverPanel(bool value)
// RVA 0x2FA90E8-0x2FA90F0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_PointerOverPanel(__int64 result, char a2)
{
  *(_BYTE *)(result + 784) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public bool get_HasPointer()
// RVA 0x2FA90F0-0x2FA9110
bool __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_HasPointer(__int64 a1)
{
  return *(_BYTE *)(a1 + 748) != 0 && *(_BYTE *)(a1 + 662) != 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public Ray get_PointerRay()
// RVA 0x2FA9110-0x2FA91F8
__int64 __usercall GrahamVR_Admin_GrahamVRAdminPanel__get_PointerRay@<X0>(
        float32x2_t *a1@<X0>,
        __int64 a2@<X8>,
        double a3@<D1>)
{
  unsigned __int64 v4; // d0
  unsigned __int32 v5; // s1
  int v6; // w8
  float32x2_t v7; // d8
  float v8; // s9
  __int64 result; // x0
  float32x2_t v10; // d0
  float v11; // s1
  float32x2_t v12; // d0
  __int64 v13; // x8

  v4 = a1[84].n64_u64[0];
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  v5 = a1[85].n64_u32[0];
  v6 = byte_6E3446D[0];
  v7.n64_u64[0] = a1[87].n64_u64[0];
  v8 = a1[88].n64_f32[0];
  *(_QWORD *)a2 = v4;
  *(_DWORD *)(a2 + 8) = v5;
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  *(float *)&a3 = sqrtf((float)(v8 * v8) + vaddv_f32(vmul_f32(v7, v7)));
  if ( *(float *)&a3 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v13 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v12.n64_u64[0] = *(unsigned __int64 *)v13;
    v11 = *(float *)(v13 + 8);
  }
  else
  {
    v10.n64_u64[0] = vdup_lane_s32(*(int32x2_t *)&a3, 0).n64_u64[0];
    v11 = v8 / *(float *)&a3;
    v12.n64_u64[0] = vdiv_f32(v7, v10).n64_u64[0];
  }
  *(float32x2_t *)(a2 + 12) = v12;
  *(float *)(a2 + 20) = v11;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public bool get_PointerClickedOffPanel()
// RVA 0x2FA91F8-0x2FA9200
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_PointerClickedOffPanel(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 785);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void set_PointerClickedOffPanel(bool value)
// RVA 0x2FA9200-0x2FA9208
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__set_PointerClickedOffPanel(__int64 result, char a2)
{
  *(_BYTE *)(result + 785) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public bool get_InVR()
// RVA 0x2FA9208-0x2FA9210
void GrahamVR_Admin_GrahamVRAdminPanel__get_InVR()
{
  JUMPOUT(0x65FAAB8);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public IList<GrahamVRAdminModule> get_Modules()
// RVA 0x2FA9210-0x2FA9218
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_Modules(__int64 a1)
{
  return *(_QWORD *)(a1 + 328);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public string get_CurrentTab()
// RVA 0x2FA9218-0x2FA92B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_CurrentTab(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w1
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v8; // x0

  if ( (unk_6E34A98 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    unk_6E34A98 = 1;
  }
  v2 = *(_QWORD *)(a1 + 432);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 72);
    if ( (v3 & 0x80000000) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 64);
      if ( v4 == 0 )
        goto LABEL_11;
      if ( v3 < *(_DWORD *)(v4 + 24) )
      {
        v5 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v5 != 0 )
        {
          v6 = v5 + 16;
          return *(_QWORD *)v6;
        }
LABEL_11:
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v8);
      }
    }
  }
  v6 = *(_QWORD *)(unk_6E4F698 + 184LL);
  return *(_QWORD *)v6;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public GrahamVRAdminDebugDraw get_DebugDraw()
// RVA 0x2FA92B4-0x2FA9378
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  unsigned int v4; // w21
  _QWORD *v5; // x22

  if ( (unk_6E34A99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDebugDraw_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A99 = 1;
  }
  if ( *(_QWORD *)(a1 + 448) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 160);
      v4 = *(_DWORD *)(a1 + 128);
      v5 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminDebugDraw_TypeInfo);
      GrahamVR_Admin_GrahamVRAdminDebugDraw___ctor(v5, v3, v4);
      *(_QWORD *)(a1 + 448) = v5;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(a1 + 448, v5);
    }
  }
  return *(_QWORD *)(a1 + 448);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public Material get_SharedShapeMaterial()
// RVA 0x2FA9378-0x2FA953C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_SharedShapeMaterial(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E34A9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Cull);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Shapes);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZWrite);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    unk_6E34A9A = 1;
  }
  v2 = *(_QWORD *)(a1 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    return *(_QWORD *)(a1 + 408);
  v3 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
    return *(_QWORD *)(a1 + 408);
  v4 = *(_QWORD *)(a1 + 160);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v5, v4, 0);
  *(_QWORD *)(a1 + 408) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v5);
  v6 = *(_QWORD *)(a1 + 408);
  if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v6,
      StringLiteral_GrahamAdminPanel_Shapes,
      0);
    v7 = *(_QWORD *)(a1 + 408);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material__set_renderQueue)(v7, 2450, 0);
      v8 = *(_QWORD *)(a1 + 408);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
          v8,
          StringLiteral__ZTest,
          0,
          4.0);
        v9 = *(_QWORD *)(a1 + 408);
        if ( v9 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
            v9,
            StringLiteral__ZWrite,
            0,
            1.0);
          v10 = *(_QWORD *)(a1 + 408);
          if ( v10 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
              v10,
              StringLiteral__Cull,
              0,
              2.0);
            v11 = *(_QWORD *)(a1 + 408);
            if ( v11 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
                v11,
                StringLiteral__Fade,
                0,
                1.0);
              return *(_QWORD *)(a1 + 408);
            }
          }
        }
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public Transform get_HeadTransform()
// RVA 0x2FA953C-0x2FA95F4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 result; // x0
  __int64 v5; // x19
  char v6; // w8
  __int64 v7; // x0

  if ( (unk_6E34A9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A9B = 1;
  }
  v2 = *(_QWORD *)(a1 + 752);
  if ( v2 != 0 && (GrahamVR_Admin_GrahamVRAdminRig__Refresh(v2) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 752);
    if ( v3 != 0 )
      return *(_QWORD *)(v3 + 80);
    goto LABEL_13;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  result = 0;
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != 0 )
      JUMPOUT(0x62ED7D0);
LABEL_13:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__ResetStatics(v7);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static void ResetStatics()
// RVA 0x2FA95F4-0x2FA96D0
__int64 GrahamVR_Admin_GrahamVRAdminPanel__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 result; // x0
  __int64 v3; // x8
  int v4; // w2
  int v5; // w9
  __int64 v6; // x0

  if ( (unk_6E34A9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Clear__);
    unk_6E34A9C = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE5 = 1;
  }
  v0 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  *(_QWORD *)(v1 + 8) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 8, 0);
  v3 = **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 184LL);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    v5 = *(_DWORD *)(v3 + 28) + 1;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = v5;
    if ( v4 >= 1 )
      JUMPOUT(0x5218BB8);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminPanel__Register(v6);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public static void Register(GrahamVRAdminModule module)
// RVA 0x2FA96D0-0x2FA9980
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Register(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x20
  char v4; // w8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x11
  __int64 v15; // x0
  __int64 v16; // x1

  v1 = result;
  if ( (unk_6E34A9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A9D = 1;
  }
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E34AE6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
      unk_6E34AE6 = 1;
    }
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    }
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
    v5 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    if ( (v4 & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E34AE6 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
        unk_6E34AE6 = 1;
      }
      v5 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
      if ( v6 == 0 )
        goto LABEL_46;
      if ( *(_BYTE *)(v6 + 377) != 0 )
      {
        if ( *(_DWORD *)(v5 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E34AE6 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
          unk_6E34AE6 = 1;
        }
        v7 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v7 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
        }
        v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
        if ( v8 != 0 )
        {
          GrahamVR_Admin_GrahamVRAdminPanel__AddModule(v8, v1);
          if ( unk_6E34AE6 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
            unk_6E34AE6 = 1;
          }
          v9 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v9 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL) != 0 )
            return GrahamVR_Admin_GrahamVRAdminPanel__BuildTabs();
        }
        goto LABEL_46;
      }
    }
    if ( *(_DWORD *)(v5 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    }
    v10 = **(_QWORD **)(v5 + 184);
    if ( v10 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                 v10,
                 v1,
                 M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
      if ( (result & 1) != 0 )
        return result;
      v11 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      }
      v12 = **(_QWORD **)(v11 + 184);
      if ( v12 != 0 )
      {
        v13 = *(_QWORD *)(v12 + 16);
        ++*(_DWORD *)(v12 + 28);
        if ( v13 != 0 )
        {
          v14 = *(int *)(v12 + 24);
          if ( (unsigned int)v14 < *(_DWORD *)(v13 + 24) )
          {
            *(_DWORD *)(v12 + 24) = v14 + 1;
            *(_QWORD *)(v13 + 8 * v14 + 32) = v1;
            JUMPOUT(0x2D838E4);
          }
          JUMPOUT(0x3B01FFC);
        }
      }
    }
LABEL_46:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__AddModule(v15, v16);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void AddModule(GrahamVRAdminModule module)
// RVA 0x2FA9980-0x2FA9DF0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__AddModule(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x0
  _QWORD *v13; // x22
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x1
  char v17; // w0
  __int64 v18; // x23
  _QWORD *v19; // x8
  __int64 v20; // x23
  __int64 v21; // x23
  __int64 v22; // x0
  int v23; // w1
  _QWORD **v24; // x22
  __int64 v25; // x0
  _QWORD *v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0

  v2 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34AAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRAdminGui__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminSection_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0__AddModule_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0__AddModule_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    unk_6E34AAF = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  if ( v5 == 0 )
    goto LABEL_29;
  *(_QWORD *)(v5 + 16) = a2;
  v2 = (__int64 *)(v5 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, a2);
  *(_QWORD *)(v5 + 24) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 24, a1);
  v6 = *(_QWORD *)(a1 + 328);
  if ( v6 == 0 )
    goto LABEL_29;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
             v6,
             *v2,
             M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 328);
    if ( v6 == 0 )
      goto LABEL_29;
    v9 = *(_QWORD *)(v6 + 16);
    v7 = *v2;
    ++*(_DWORD *)(v6 + 28);
    if ( v9 == 0 )
      goto LABEL_29;
    v10 = *(int *)(v6 + 24);
    if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
    {
      v12 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v11 = v9 + 8 * v10;
      *(_DWORD *)(v6 + 24) = v10 + 1;
      *(_QWORD *)(v11 + 32) = v7;
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v11 + 32);
    }
    v13 = (_QWORD *)*v2;
    if ( *v2 == 0 )
      goto LABEL_30;
    v13[3] = a1;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v13 + 3, a1);
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v13 + 504LL))(v13, *(_QWORD *)(*v13 + 512LL));
    while ( 1 )
    {
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminSection_TypeInfo);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
      if ( v14 != 0 )
      {
        *(_QWORD *)(v14 + 80) = *v2;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 80);
        v6 = *v2;
        if ( *v2 != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v6, 0);
          if ( v6 != 0 )
          {
            *(_QWORD *)(v14 + 16) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 760LL))(
                                      v6,
                                      *(_QWORD *)(*(_QWORD *)v6 + 768LL));
            ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 16);
            v6 = *v2;
            if ( *v2 != 0 )
            {
              *(_QWORD *)(v14 + 24) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 392LL))(
                                        v6,
                                        *(_QWORD *)(*(_QWORD *)v6 + 400LL));
              ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 24);
              v6 = *v2;
              if ( *v2 != 0 )
              {
                v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 376LL))(
                        v6,
                        *(_QWORD *)(*(_QWORD *)v6 + 384LL));
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v15, 0) & 1) != 0 )
                {
                  v16 = StringLiteral_Experimental;
LABEL_22:
                  *(_QWORD *)(v14 + 32) = v16;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
                  v6 = *v2;
                  if ( *v2 != 0 )
                  {
                    *(_QWORD *)(v14 + 40) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 456LL))(
                                              v6,
                                              *(_QWORD *)(*(_QWORD *)v6 + 464LL));
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 40);
                    v6 = *v2;
                    if ( *v2 != 0 )
                    {
                      *(_QWORD *)(v14 + 48) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 472LL))(
                                                v6,
                                                *(_QWORD *)(*(_QWORD *)v6 + 480LL));
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 48);
                      v6 = *v2;
                      if ( *v2 != 0 )
                      {
                        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 488LL))(
                                v6,
                                *(_QWORD *)(*(_QWORD *)v6 + 496LL));
                        v18 = *(_QWORD *)(v14 + 16);
                        *(_BYTE *)(v14 + 56) = v17 & 1;
                        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v6 = GrahamVR_Admin_GrahamVRAdminPanel__Hash(v18);
                        v19 = (_QWORD *)*v2;
                        *(_DWORD *)(v14 + 88) = v6;
                        if ( v19 != nullptr )
                        {
                          *(_BYTE *)(v14 + 97) = ((unsigned __int8)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v19 + 424LL))(
                                                                     v19,
                                                                     v19,
                                                                     *(_QWORD *)(*v19 + 432LL))
                                                & 1) == 0;
                          v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
                          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
                            v20,
                            v5,
                            M_Method_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0__AddModule_b__0__,
                            0);
                          *(_QWORD *)(v14 + 64) = v20;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, v20);
                          v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRAdminGui__TypeInfo);
                          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                            v21,
                            v5,
                            M_Method_GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0__AddModule_b__1__,
                            0);
                          *(_QWORD *)(v14 + 72) = v21;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 72, v21);
                          v6 = *(_QWORD *)(a1 + 344);
                          if ( v6 != 0 )
                            JUMPOUT(0x48A9248);
                        }
                      }
                    }
                  }
                  goto LABEL_29;
                }
                v6 = *v2;
                if ( *v2 != 0 )
                {
                  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 376LL))(
                          v6,
                          *(_QWORD *)(*(_QWORD *)v6 + 384LL));
                  goto LABEL_22;
                }
              }
            }
          }
        }
      }
LABEL_29:
      v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v6, v7);
LABEL_30:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
      if ( v23 != 1 )
      {
        v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
        v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
        return GrahamVR_Admin_GrahamVRAdminPanel__BuildTabs(v28);
      }
      v24 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
      v25 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v25, **v24) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v24;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v26 = *v24;
      ((void (*)(void))__cxa_end_catch)();
      GrahamVR_Admin_GrahamVRAdminPanel__ModuleFailed(a1, *v2, v26);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void BuildTabs()
// RVA 0x2FA9DF0-0x2FAA1F4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__BuildTabs(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 CurrentTab; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  int v7; // w2
  int v8; // w9
  unsigned __int64 i; // x22
  __int64 v10; // x8
  int v11; // w21
  __int64 v12; // x22
  __int64 v13; // x22
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x21
  unsigned int v19; // w22
  __int64 v20; // x23
  __int64 v21; // x23
  __int64 v22; // x8
  __int64 v23; // x10
  __int64 v24; // x8
  __int64 result; // x0
  __int64 v26; // x0

  if ( (unk_6E34AB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_GrahamVRAdminModule__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_CompareModules__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Sort__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Favorites);
    unk_6E34AB0 = 1;
  }
  v2 = a1[41];
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_GrahamVRAdminModule__TypeInfo);
  CurrentTab = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Comparison_object____ctor)(
                 v3,
                 0,
                 M_Method_GrahamVR_Admin_GrahamVRAdminPanel_CompareModules__,
                 0);
  if ( v2 == 0 )
    goto LABEL_44;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
    v2,
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Sort__);
  CurrentTab = GrahamVR_Admin_GrahamVRAdminPanel__get_CurrentTab((__int64)a1);
  v5 = a1[54];
  if ( v5 == 0 )
    goto LABEL_44;
  v6 = *(_QWORD *)(v5 + 64);
  if ( v6 == 0 )
    goto LABEL_44;
  v7 = *(_DWORD *)(v6 + 24);
  v2 = CurrentTab;
  v8 = *(_DWORD *)(v6 + 28) + 1;
  *(_DWORD *)(v6 + 24) = 0;
  *(_DWORD *)(v6 + 28) = v8;
  if ( v7 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v6 + 16), 0);
  for ( i = 0; ; ++i )
  {
    CurrentTab = M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      CurrentTab = M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo;
    }
    v10 = **(_QWORD **)(CurrentTab + 184);
    if ( v10 == 0 )
      goto LABEL_44;
    if ( (__int64)i >= *(int *)(v10 + 24) )
      break;
    if ( *(_DWORD *)(CurrentTab + 228) == 0 )
    {
      CurrentTab = ((__int64 (*)(void))unk_2D83AB4)();
      v10 = **(_QWORD **)(M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo + 184LL);
      if ( v10 == 0 )
        goto LABEL_44;
    }
    if ( i >= *(unsigned int *)(v10 + 24) )
    {
      v26 = ((__int64 (*)(void))unk_2D83BE8)();
      return GrahamVR_Admin_GrahamVRAdminPanel__Awake(v26);
    }
    GrahamVR_Admin_GrahamVRAdminPanel__GetTab(a1, *(_QWORD *)(v10 + 8 * i + 32));
  }
  CurrentTab = a1[41];
  if ( CurrentTab == 0 )
    goto LABEL_44;
  v11 = 0;
  do
  {
    if ( v11 >= *(_DWORD *)(CurrentTab + 24) )
    {
      GrahamVR_Admin_GrahamVRAdminPanel__GetTab(a1, StringLiteral_Favorites);
      CurrentTab = GrahamVR_Admin_GrahamVRAdminPanel__GetTab(a1, StringLiteral_Settings);
      v17 = a1[41];
      if ( v17 != 0 )
      {
        v18 = CurrentTab;
        v19 = 0;
        do
        {
          if ( (signed int)v19 >= *(_DWORD *)(v17 + 24) )
            goto LABEL_45;
          v20 = a1[43];
          CurrentTab = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                         v17,
                         v19,
                         M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
          if ( v20 == 0 )
            break;
          CurrentTab = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                         v20,
                         CurrentTab,
                         M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__get_Item__);
          if ( CurrentTab == 0 )
            break;
          v21 = CurrentTab;
          CurrentTab = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                         *(_QWORD *)(CurrentTab + 32),
                         StringLiteral_Settings,
                         0);
          if ( (CurrentTab & 1) != 0 )
          {
            if ( v18 == 0 )
              goto LABEL_44;
            CurrentTab = *(_QWORD *)(v18 + 32);
            if ( CurrentTab == 0 )
              goto LABEL_44;
            v22 = *(_QWORD *)(CurrentTab + 16);
            ++*(_DWORD *)(CurrentTab + 28);
            if ( v22 == 0 )
              goto LABEL_44;
            v23 = *(int *)(CurrentTab + 24);
            if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
            {
              CurrentTab = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v24 = v22 + 8 * v23;
              *(_DWORD *)(CurrentTab + 24) = v23 + 1;
              *(_QWORD *)(v24 + 32) = v21;
              CurrentTab = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 32, v21);
            }
          }
          v17 = a1[41];
          ++v19;
        }
        while ( v17 != 0 );
      }
      break;
    }
    v12 = a1[43];
    CurrentTab = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v12 == 0 )
      break;
    CurrentTab = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                   v12,
                   CurrentTab,
                   M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__get_Item__);
    if ( CurrentTab == 0 )
      break;
    v13 = CurrentTab;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
            *(_QWORD *)(CurrentTab + 32),
            StringLiteral_Settings,
            0)
        & 1) != 0 )
    {
      CurrentTab = GrahamVR_Admin_GrahamVRAdminPanel__GetTab(a1, *(_QWORD *)(v13 + 32));
      if ( CurrentTab == 0 )
        break;
      CurrentTab = *(_QWORD *)(CurrentTab + 32);
      if ( CurrentTab == 0 )
        break;
      v14 = *(_QWORD *)(CurrentTab + 16);
      ++*(_DWORD *)(CurrentTab + 28);
      if ( v14 == 0 )
        break;
      v15 = *(int *)(CurrentTab + 24);
      if ( (unsigned int)v15 >= *(_DWORD *)(v14 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v16 = v14 + 8 * v15;
        *(_DWORD *)(CurrentTab + 24) = v15 + 1;
        *(_QWORD *)(v16 + 32) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v13);
      }
    }
    CurrentTab = a1[41];
    ++v11;
  }
  while ( CurrentTab != 0 );
LABEL_44:
  while ( 1 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(CurrentTab);
LABEL_45:
    GrahamVR_Admin_GrahamVRAdminPanel__LoadCardState(a1);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
    if ( (result & 1) != 0 )
      break;
    CurrentTab = a1[54];
    if ( CurrentTab != 0 )
      return GrahamVR_Admin_GrahamVRAdminWindow__SelectTab(CurrentTab, v2, 0);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void Awake()
// RVA 0x2FAA1F4-0x2FAA944
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // w0
  __int64 v11; // x8
  int v12; // w20
  __int64 v13; // d0
  int v14; // w10
  __int64 v15; // d1
  int v16; // w8
  char v17; // w9
  int v18; // s2
  __int64 v19; // x0
  char v20; // w9
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  double v31; // d0
  double v32; // d1
  double v33; // d2
  double v34; // d3
  double v35; // d4
  double v36; // d5
  double v37; // d6
  double v38; // d7
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x21
  __int64 v43; // x21
  __int64 v44; // x22
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x20
  _QWORD *v49; // x8
  __int64 v50; // x21
  __int64 v51; // x20
  char v52; // w8
  __int64 v53; // x8
  __int64 result; // x0
  __int64 v55; // x20
  __int64 v56; // x21
  unsigned int v57; // w22
  __int64 v58; // x23
  __int64 v59; // x0

  if ( (unk_6E34A9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminGui_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminHud_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminNet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminRig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminStats_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Admin__v__2_0_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVR_Admin_Panel_UI);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GrahamAdminPanel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__More_than_one_GrahamAdminPanel_in_the_sce);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__No_usable_font__assign_a_TextMeshPro_SDF_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__No_material_assigned_and_the_Graham_Admin);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Tubby_VR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E34A9E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE6 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E34AE6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
      unk_6E34AE6 = 1;
    }
    v4 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, a1, 0) & 1) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral__GrahamAdminPanel__More_than_one_GrahamAdminPanel_in_the_sce,
             v6,
             StringLiteral___44,
             0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v7, 0);
      JUMPOUT(0x62ECFC4);
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE5 = 1;
  }
  v8 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v9 = *(_QWORD *)(v8 + 184);
  *(_QWORD *)(v9 + 8) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 8, a1);
  v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_QualitySettings__get_activeColorSpace)(0);
  v11 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
  v12 = v10;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    v11 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
  }
  v13 = *(_QWORD *)(a1 + 32);
  v14 = *(_DWORD *)(a1 + 44);
  v15 = *(_QWORD *)(a1 + 216);
  **(_BYTE **)(v11 + 184) = v12 == 1;
  v16 = *(_DWORD *)(a1 + 100);
  *(_QWORD *)(a1 + 464) = v13;
  LODWORD(v13) = *(_DWORD *)(a1 + 112);
  v17 = *(_BYTE *)(a1 + 208);
  *(_DWORD *)(a1 + 476) = v16;
  v18 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 472) = v14;
  LOBYTE(v14) = *(_BYTE *)(a1 + 88);
  v19 = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(a1 + 480) = v13;
  LODWORD(v13) = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 484) = v15;
  LOBYTE(v16) = *(_BYTE *)(a1 + 52);
  *(_DWORD *)(a1 + 496) = v13;
  LODWORD(v13) = *(_DWORD *)(a1 + 296);
  *(_BYTE *)(a1 + 500) = v16;
  LOBYTE(v16) = *(_BYTE *)(a1 + 132);
  *(_BYTE *)(a1 + 501) = v17;
  v20 = *(_BYTE *)(a1 + 224);
  *(_BYTE *)(a1 + 502) = v14;
  LOBYTE(v14) = *(_BYTE *)(a1 + 304);
  *(_DWORD *)(a1 + 492) = v18;
  *(_BYTE *)(a1 + 503) = v16;
  *(_BYTE *)(a1 + 504) = v20;
  *(_BYTE *)(a1 + 505) = v14;
  *(_WORD *)(a1 + 506) = 0;
  *(_DWORD *)(a1 + 508) = v13;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v19, 0);
  *(_QWORD *)(a1 + 512) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 512, v21);
  *(_DWORD *)(a1 + 520) = *(_DWORD *)(a1 + 40);
  GrahamVR_Admin_GrahamVRAdminPanel__LoadSettings(a1);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminRig_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminRig___ctor();
  *(_QWORD *)(a1 + 752) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 752, v22);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminNet_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v23, 0);
  *(_QWORD *)(v23 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 16, a1);
  *(_QWORD *)(a1 + 760) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 760, v23);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminStats_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminStats___ctor();
  *(_QWORD *)(a1 + 768) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 768, v24);
  v39 = GrahamVR_Admin_GrahamAdminFont__Create(
          *(_QWORD *)(a1 + 152),
          0,
          v25,
          v26,
          v27,
          v28,
          v29,
          v30,
          v31,
          v32,
          v33,
          v34,
          v35,
          v36,
          v37,
          v38);
  *(_QWORD *)(a1 + 776) = v39;
  v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 776, v39);
  v41 = *(_QWORD *)(a1 + 776);
  if ( v41 == 0 )
    goto LABEL_61;
  if ( *(_BYTE *)(v41 + 24) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral__GrahamAdminPanel__No_usable_font__assign_a_TextMeshPro_SDF_,
      0);
  }
  v42 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v42, 0, 0) & 1) != 0 )
  {
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_GrahamVR_Admin_Panel_UI, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) != 0 )
    {
      v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v44, v43, 0);
      *(_QWORD *)(a1 + 160) = v44;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v44);
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral__GrahamAdminPanel__No_material_assigned_and_the_Graham_Admin,
        0);
    }
  }
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminDrawList___ctor(v45, StringLiteral_GrahamAdminPanel);
  *(_QWORD *)(a1 + 416) = v45;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 416, v45);
  v40 = *(_QWORD *)(a1 + 416);
  if ( v40 == 0 )
    goto LABEL_61;
  *(_QWORD *)(v40 + 192) = *(_QWORD *)(a1 + 776);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v40 + 192);
  v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminGui_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminGui___ctor(v46);
  *(_QWORD *)(a1 + 424) = v46;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 424, v46);
  v40 = *(_QWORD *)(a1 + 424);
  if ( v40 == 0 )
    goto LABEL_61;
  *(_QWORD *)(v40 + 104) = *(_QWORD *)(a1 + 416);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v40 + 104);
  v40 = *(_QWORD *)(a1 + 424);
  if ( v40 == 0 )
    goto LABEL_61;
  *(_QWORD *)(v40 + 112) = *(_QWORD *)(a1 + 232);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v40 + 112);
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminWindow_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminWindow___ctor(v47, 0);
  *(_QWORD *)(a1 + 432) = v47;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 432, v47);
  v48 = *(_QWORD *)(a1 + 432);
  v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 136), 0);
  if ( v48 == 0 )
    goto LABEL_61;
  v49 = &StringLiteral_Tubby_VR;
  if ( (v40 & 1) == 0 )
    v49 = (_QWORD *)(a1 + 136);
  *(_QWORD *)(v48 + 16) = *v49;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v48 + 16);
  v50 = *(_QWORD *)(a1 + 432);
  v51 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0);
  if ( v50 != 0
    && (v52 = v40, v40 = *(_QWORD *)(a1 + 432), *(_BYTE *)(v50 + 24) = v52 & 1, v40 != 0)
    && (*(_QWORD *)(v40 + 32) = StringLiteral_Admin__v__2_0_0,
        v40 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v40 + 32),
        (v53 = *(_QWORD *)(a1 + 432)) != 0) )
  {
    *(_QWORD *)(v53 + 112) = *(_QWORD *)(a1 + 120);
    GrahamVR_Admin_GrahamVRAdminPanel__CreateWindow(a1);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
               *(_QWORD *)(a1 + 160),
               0,
               0);
    if ( (result & 1) != 0 )
    {
      v55 = *(_QWORD *)(a1 + 160);
      v56 = *(_QWORD *)(a1 + 776);
      v57 = *(_DWORD *)(a1 + 128);
      v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminHud_TypeInfo);
      GrahamVR_Admin_GrahamVRAdminHud___ctor(v58, v55, v56, v57);
      *(_QWORD *)(a1 + 440) = v58;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 440, v58);
      return GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(a1);
    }
  }
  else
  {
LABEL_61:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
    return GrahamVR_Admin_GrahamVRAdminPanel__CaptureSettings(v59);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private GrahamVRAdminPanel.SettingsSnapshot CaptureSettings()
// RVA 0x2FAA944-0x2FAA9B8
float __usercall GrahamVR_Admin_GrahamVRAdminPanel__CaptureSettings@<S0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int128 v2; // q1
  int v3; // w9
  int v4; // w10
  char v5; // w12
  int v6; // s0
  char v7; // w11
  float result; // s0
  char v9; // w11

  *(_QWORD *)&v2 = *(_QWORD *)(a1 + 216);
  v3 = *(_DWORD *)(a1 + 44);
  v4 = *(_DWORD *)(a1 + 100);
  v5 = *(_BYTE *)(a1 + 88);
  DWORD2(v2) = *(_DWORD *)(a1 + 80);
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 32);
  v6 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a2 + 8) = v3;
  *(_DWORD *)(a2 + 12) = v4;
  LOBYTE(v3) = *(_BYTE *)(a1 + 52);
  v7 = *(_BYTE *)(a1 + 208);
  *(_DWORD *)(a2 + 16) = v6;
  result = *(float *)(a1 + 296);
  HIDWORD(v2) = *(_DWORD *)(a1 + 48);
  *(_BYTE *)(a2 + 36) = v3;
  LOBYTE(v3) = *(_BYTE *)(a1 + 132);
  *(_BYTE *)(a2 + 37) = v7;
  LOBYTE(v4) = *(_BYTE *)(a1 + 224);
  v9 = *(_BYTE *)(a1 + 304);
  *(_BYTE *)(a2 + 38) = v5;
  *(_OWORD *)(a2 + 20) = v2;
  *(_BYTE *)(a2 + 39) = v3;
  *(_BYTE *)(a2 + 40) = v4;
  *(_BYTE *)(a2 + 41) = v9;
  *(_WORD *)(a2 + 42) = 0;
  *(float *)(a2 + 44) = result;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void LoadSettings()
// RVA 0x2FAA9B8-0x2FAAE08
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__LoadSettings(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x1
  int v6; // w8
  __int64 v7; // x0
  int v8; // w0
  __int64 v9; // x8
  __int64 v10; // x1
  int v11; // w8
  bool v12; // nf
  __int64 v13; // x0
  int v14; // w0
  __int64 v15; // x1
  int v16; // w0
  int v17; // w8
  float v18; // s0
  __int64 v19; // x0
  long double v20; // q0
  float v21; // s1
  __int64 v22; // x0
  long double v23; // q0
  float v24; // s1
  __int64 v25; // x0
  float v26; // s2
  long double v27; // q0
  float v28; // s1
  __int64 v29; // x0
  long double v30; // q0
  float v31; // s1
  __int64 v32; // x0
  float v33; // s0
  float v34; // s1
  __int64 v35; // x1
  __int64 v36; // x0
  float v37; // s0
  int v38; // w0
  __int64 v39; // x1
  int v40; // w0
  __int64 v41; // x1
  int v42; // w0
  __int64 v43; // x1
  int v44; // w0
  __int64 v45; // x1
  int v46; // w0
  __int64 v47; // x1
  int v48; // w0
  long double v49; // q0
  float v50; // s0
  int v51; // w8
  float v52; // s1
  float v53; // s0
  __int64 v54; // x0

  if ( (unk_6E34AC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_alwaysOnTop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_uiVolume);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_panelScale);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerTilt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_anchor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_brightness);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_particles2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_hoverSounds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_saved);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_toggleButton);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_backgroundOpacity2);
    ((void (__fastcall *)(int *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_toggleModifier);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_animations);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_rayFromVisibleHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerSmoothing);
    unk_6E34AC7 = 1;
  }
  if ( *(_BYTE *)(a1 + 96) != 0
    && (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                       StringLiteral_GrahamAdminPanel_saved,
                       0,
                       0) == 1 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
           StringLiteral_GrahamAdminPanel_toggleButton,
           *(unsigned int *)(a1 + 32),
           0);
    v3 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
      v3 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    }
    v4 = **(_QWORD **)(v3 + 184);
    if ( v4 == 0 )
      goto LABEL_51;
    v5 = *(unsigned int *)(a1 + 36);
    v6 = *(_DWORD *)(v4 + 24) - 1;
    v7 = *(_QWORD *)&StringLiteral_GrahamAdminPanel_toggleModifier;
    if ( v2 < v6 )
      v6 = v2;
    if ( v2 < 0 )
      v6 = 0;
    *(_DWORD *)(a1 + 32) = v6;
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v7, v5, 0);
    v9 = **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL);
    if ( v9 != 0 )
    {
      v10 = *(unsigned int *)(a1 + 44);
      v11 = *(_DWORD *)(v9 + 24) - 1;
      if ( v8 < v11 )
        v11 = v8;
      v12 = v8 < 0;
      v13 = StringLiteral_GrahamAdminPanel_pointerHand;
      if ( v12 )
        v11 = 0;
      *(_DWORD *)(a1 + 36) = v11;
      v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v13, v10, 0);
      v15 = *(unsigned int *)(a1 + 100);
      *(_DWORD *)(a1 + 44) = v14 > 0;
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_anchor,
              v15,
              0);
      if ( v16 >= 2 )
        v17 = 2;
      else
        v17 = v16;
      v18 = *(float *)(a1 + 112);
      v19 = StringLiteral_GrahamAdminPanel_panelScale;
      *(_DWORD *)(a1 + 100) = v17 & ~(v17 >> 31);
      *(float *)&v20 = ((float (__fastcall *)(__int64, _QWORD, float))UnityEngine_PlayerPrefs__GetFloat)(v19, 0, v18);
      v21 = 1.6;
      v22 = StringLiteral_GrahamAdminPanel_backgroundOpacity2;
      if ( *(float *)&v20 <= 1.6 )
        v21 = *(float *)&v20;
      v12 = *(float *)&v20 < 0.5;
      LODWORD(v20) = *(_DWORD *)(a1 + 216);
      if ( v12 )
        v21 = 0.5;
      *(float *)(a1 + 112) = v21;
      *(float *)&v23 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_PlayerPrefs__GetFloat)(
                         v22,
                         0,
                         v20);
      v24 = 0.2;
      v25 = StringLiteral_GrahamAdminPanel_brightness;
      if ( *(float *)&v23 <= 1.0 )
        v26 = *(float *)&v23;
      else
        v26 = 1.0;
      v12 = *(float *)&v23 < 0.2;
      LODWORD(v23) = *(_DWORD *)(a1 + 220);
      if ( !v12 )
        v24 = v26;
      *(float *)(a1 + 216) = v24;
      *(float *)&v27 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_PlayerPrefs__GetFloat)(
                         v25,
                         0,
                         v23);
      v28 = 2.5;
      v29 = StringLiteral_GrahamAdminPanel_pointerSmoothing;
      if ( *(float *)&v27 <= 2.5 )
        v28 = *(float *)&v27;
      v12 = *(float *)&v27 < 0.5;
      LODWORD(v27) = *(_DWORD *)(a1 + 80);
      if ( v12 )
        v28 = 0.5;
      *(float *)(a1 + 220) = v28;
      *(float *)&v30 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_PlayerPrefs__GetFloat)(
                         v29,
                         0,
                         v27);
      v31 = 0.95;
      v32 = StringLiteral_GrahamAdminPanel_pointerTilt;
      if ( *(float *)&v30 <= 0.95 )
        v31 = *(float *)&v30;
      v12 = *(float *)&v30 < 0.0;
      LODWORD(v30) = *(_DWORD *)(a1 + 48);
      if ( v12 )
        v31 = 0.0;
      *(float *)(a1 + 80) = v31;
      v33 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_PlayerPrefs__GetFloat)(v32, 0, v30);
      v34 = 135.0;
      v35 = *(unsigned __int8 *)(a1 + 52);
      v36 = StringLiteral_GrahamAdminPanel_rayFromVisibleHand;
      if ( v33 <= 135.0 )
        v34 = v33;
      if ( v33 >= 0.0 )
        v37 = v34;
      else
        v37 = 0.0;
      *(float *)(a1 + 48) = v37;
      v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v36, v35, 0);
      v39 = *(unsigned __int8 *)(a1 + 208);
      *(_BYTE *)(a1 + 52) = v38 == 1;
      v40 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_particles2,
              v39,
              0);
      v41 = *(unsigned __int8 *)(a1 + 88);
      *(_BYTE *)(a1 + 208) = v40 == 1;
      v42 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_haptics,
              v41,
              0);
      v43 = *(unsigned __int8 *)(a1 + 132);
      *(_BYTE *)(a1 + 88) = v42 == 1;
      v44 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_alwaysOnTop,
              v43,
              0);
      v45 = *(unsigned __int8 *)(a1 + 224);
      *(_BYTE *)(a1 + 132) = v44 == 1;
      v46 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_animations,
              v45,
              0);
      v47 = *(unsigned __int8 *)(a1 + 304);
      *(_BYTE *)(a1 + 224) = v46 == 1;
      v48 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
              StringLiteral_GrahamAdminPanel_hoverSounds,
              v47,
              0);
      LODWORD(v49) = *(_DWORD *)(a1 + 296);
      *(_BYTE *)(a1 + 304) = v48 == 1;
      v50 = ((float (__fastcall *)(_QWORD, _QWORD, long double))UnityEngine_PlayerPrefs__GetFloat)(
              StringLiteral_GrahamAdminPanel_uiVolume,
              0,
              v49);
      v51 = *(_DWORD *)(a1 + 32);
      if ( v50 <= 1.0 )
        v52 = v50;
      else
        v52 = 1.0;
      if ( v50 >= 0.0 )
        v53 = v52;
      else
        v53 = 0.0;
      *(float *)(a1 + 296) = v53;
      if ( v51 == 0 )
        *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 464);
    }
    else
    {
LABEL_51:
      v54 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Admin_GrahamVRAdminRig___ctor(v54);
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void CreateWindow()
// RVA 0x2FAAF78-0x2FAB310
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__CreateWindow(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  float32x2_t v27; // d0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E34ABA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Audio);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel__Instance_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Window);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LogoTex);
    unk_6E34ABA = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
    v2,
    StringLiteral_GrahamAdminPanel_Window,
    0);
  *(_QWORD *)(a1 + 384) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 384, v2);
  v3 = *(_QWORD *)(a1 + 384);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
      v3,
      *(unsigned int *)(a1 + 128),
      0);
    v4 = *(_QWORD *)(a1 + 384);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0);
      *(_QWORD *)(a1 + 392) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 392, v5);
      v6 = *(_QWORD *)(a1 + 384);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v6,
               M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
        v8 = *(_QWORD *)(a1 + 416);
        if ( v8 != 0 && v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
            v7,
            *(_QWORD *)(v8 + 16),
            0);
          v9 = *(_QWORD *)(a1 + 384);
          if ( v9 != 0 )
          {
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v9,
                    M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
            if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
            GrahamVR_Admin_GrahamVRAdminPanel__ConfigureRenderer(v10);
            v11 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
            {
              v12 = *(_QWORD *)(a1 + 160);
              v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v13, v12, 0);
              *(_QWORD *)(a1 + 400) = v13;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 400, v13);
              v14 = *(_QWORD *)(a1 + 400);
              if ( v14 == 0 )
                goto LABEL_35;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                v14,
                StringLiteral_GrahamAdminPanel__Instance_,
                0);
              v15 = *(_QWORD *)(a1 + 776);
              if ( v15 == 0 )
                goto LABEL_35;
              if ( *(_BYTE *)(v15 + 24) != 0 )
              {
                v16 = *(_QWORD *)(a1 + 400);
                if ( v16 == 0 )
                  goto LABEL_35;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__set_mainTexture)(
                  v16,
                  *(_QWORD *)(v15 + 48),
                  0);
              }
              v17 = *(_QWORD *)(a1 + 144);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
              {
                v18 = *(_QWORD *)(a1 + 400);
                if ( v18 == 0 )
                  goto LABEL_35;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Material__SetTexture)(
                  v18,
                  StringLiteral__LogoTex,
                  *(_QWORD *)(a1 + 144),
                  0);
              }
              if ( v10 == 0 )
                goto LABEL_35;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                v10,
                *(_QWORD *)(a1 + 400),
                0);
            }
            v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
              v19,
              StringLiteral_GrahamAdminPanel_Audio,
              0);
            if ( v19 != 0 )
            {
              v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v19,
                      M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
              *(_QWORD *)(a1 + 456) = v20;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 456, v20);
              v21 = *(_QWORD *)(a1 + 456);
              if ( v21 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v21, 0, 0);
                v22 = *(_QWORD *)(a1 + 456);
                if ( v22 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v22, 0, 0.35);
                  v23 = *(_QWORD *)(a1 + 456);
                  if ( v23 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(
                      v23,
                      0,
                      0.0);
                    v24 = *(_QWORD *)(a1 + 456);
                    if ( v24 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(
                        v24,
                        0,
                        0.6);
                      v25 = *(_QWORD *)(a1 + 456);
                      if ( v25 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(
                          v25,
                          0,
                          6.0);
                        v26 = *(_QWORD *)(a1 + 456);
                        if ( v26 != 0 )
                        {
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(
                            v26,
                            1,
                            0);
                          v28 = *(_QWORD *)(a1 + 416);
                          if ( v28 != 0 )
                          {
                            v27.n64_u32[0] = *(_DWORD *)(a1 + 120);
                            GrahamVR_Admin_GrahamVRAdminDrawList__SetCanvas(v28, v27, *(float *)(a1 + 124), 10.0);
                            GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(a1);
                            if ( *(_QWORD *)(a1 + 384) != 0 )
                              JUMPOUT(0x62F1A18);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_35:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(v29);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void ApplyLook()
// RVA 0x2FAB310-0x2FAB3E8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  long double v4; // q0
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E34AA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    unk_6E34AA8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 400);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 400) == 0 )
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminPanel__Start(v7);
    }
    LODWORD(v4) = 8.0;
    if ( *(_BYTE *)(a1 + 132) == 0 )
      *(float *)&v4 = 4.0;
    ((void (__fastcall *)(long double))UnityEngine_Material__SetFloat)(v4);
    result = GrahamVR_Admin_GrahamVRAdminPanel__ApplyBrightness(a1, *(_QWORD *)(a1 + 400));
  }
  v5 = *(_QWORD *)(a1 + 440);
  if ( v5 != 0 )
    result = GrahamVR_Admin_GrahamVRAdminPanel__ApplyBrightness(a1, *(_QWORD *)(v5 + 40));
  v6 = *(_QWORD *)(a1 + 424);
  if ( v6 != 0 )
    *(_BYTE *)(v6 + 148) = *(_BYTE *)(a1 + 224);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void Start()
// RVA 0x2FAB3E8-0x2FAB4D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34A9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A9F = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE6 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0);
  if ( (result & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 752);
    if ( v5 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminRig__Refresh(v5);
      v6 = a1;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return GrahamVR_Admin_GrahamVRAdminPanel__EnsureModules(v6);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void EnsureModules()
// RVA 0x2FAB4D0-0x2FAB7B8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__EnsureModules(__int64 result)
{
  _QWORD *v1; // x24
  __int64 v2; // x19
  __int64 ModuleTypes; // x0
  __int64 v4; // x20
  unsigned int v5; // w23
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x10
  int i; // w20
  __int64 v10; // x8
  __int64 v11; // x0
  int v12; // w9
  __int64 v13; // x0
  int v14; // w2
  int v15; // w8

  v2 = result;
  if ( (unk_6E34AAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Type__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Type__get_Item__);
    unk_6E34AAE = 1;
  }
  if ( *(_BYTE *)(v2 + 377) == 0 )
  {
    *(_BYTE *)(v2 + 377) = 1;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ModuleTypes = GrahamVR_Admin_GrahamVRAdminPanel__FindModuleTypes();
    if ( ModuleTypes == 0 )
      goto LABEL_28;
    v4 = ModuleTypes;
    if ( *(int *)(ModuleTypes + 24) >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v4,
               v5,
               M_Method_System_Collections_Generic_List_Type__get_Item__);
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Activator__CreateInstance_3)(v6, 0);
        if ( v7 != 0 )
        {
          v8 = *(unsigned __int8 *)(M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v7 + 304LL) < (unsigned int)v8
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 200LL) + 8 * v8 - 8) != M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo )
          {
            break;
          }
        }
        GrahamVR_Admin_GrahamVRAdminPanel__AddModule(v2, v7);
        if ( (signed int)++v5 >= *(_DWORD *)(v4 + 24) )
          goto LABEL_15;
      }
      ((void (__fastcall *)(__int64))unk_2D83F60)(v7);
LABEL_29:
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
LABEL_15:
    for ( i = 0; ; ++i )
    {
      v10 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
        v10 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      }
      v11 = **(_QWORD **)(v10 + 184);
      if ( v11 == 0 )
        goto LABEL_28;
      v12 = *(_DWORD *)(v10 + 228);
      if ( i >= *(_DWORD *)(v11 + 24) )
        break;
      if ( v12 == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
        if ( **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 184LL) == 0 )
          goto LABEL_28;
      }
      v13 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      GrahamVR_Admin_GrahamVRAdminPanel__AddModule(v2, v13);
    }
    if ( v12 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
      v11 = **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 184LL);
      if ( v11 == 0 )
      {
LABEL_28:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_29;
      }
    }
    v14 = *(_DWORD *)(v11 + 24);
    v15 = *(_DWORD *)(v11 + 28) + 1;
    *(_DWORD *)(v11 + 24) = 0;
    *(_DWORD *)(v11 + 28) = v15;
    if ( v14 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v11 + 16), 0);
    return GrahamVR_Admin_GrahamVRAdminPanel__BuildTabs((_QWORD *)v2);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void OnEnable()
// RVA 0x2FAB7B8-0x2FAB894
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34AA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AA0 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE6 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v3, a1, 0) & 1) != 0
    && *(_QWORD *)(a1 + 760) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminNet__Enable();
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void OnDisable()
// RVA 0x2FAB894-0x2FABACC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__OnDisable(_QWORD *a1)
{
  _QWORD *v1; // x23
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w22
  __int64 v9; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E34AA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AA1 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE6 = 1;
  }
  v3 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__op_Inequality)(v4, a1, 0);
  if ( (result & 1) == 0 )
  {
    GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(a1, 0);
    GrahamVR_Admin_GrahamVRAdminPanel__HideWindowNow(a1);
    v6 = a1[95];
    if ( v6 != 0 )
      GrahamVR_Admin_GrahamVRAdminNet__Disable(v6);
    v7 = a1[41];
    if ( v7 == 0 )
    {
LABEL_24:
      ((void (*)(void))unk_2D83BE0)();
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v8 = 0;
    while ( v8 < *(_DWORD *)(v7 + 24) )
    {
      v9 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v9 == 0 )
      {
        v15 = ((__int64 (*)(void))unk_2D83BE0)();
        ((void (*)(void))__cxa_end_catch)();
        v16 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v15);
        v17 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v16);
        return GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(v17, v18);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 648LL))(v9, *(_QWORD *)(*(_QWORD *)v9 + 656LL));
      v7 = a1[41];
      ++v8;
      if ( v7 == 0 )
        goto LABEL_24;
    }
    result = a1[94];
    if ( result != 0 )
    {
      __asm { FMOV            V0.2S, #1.0 }
      *(_DWORD *)(result + 56) = 0;
      *(_QWORD *)(result + 124) = _D0;
      return GrahamVR_Admin_GrahamVRAdminRig__RestoreGravity();
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void SetOpen(bool open)
// RVA 0x2FABACC-0x2FABD6C
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s0
  __int64 v9; // x0
  int v10; // s1
  int v11; // s2
  int v12; // s1
  int v13; // s2
  int v14; // s3
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // w9
  __int64 v23; // x0
  int v24; // w20
  __int64 v25; // x0

  if ( (unk_6E34AA5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AA5 = 1;
  }
  if ( (*(_BYTE *)(a1 + 748) != 0) == (a2 & 1) )
    return;
  v4 = *(_QWORD *)(a1 + 384);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    return;
  if ( (a2 & 1) == 0 )
  {
    v20 = *(_QWORD *)(a1 + 424);
    *(_BYTE *)(a1 + 748) = 0;
    if ( v20 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminGui__ClosePopup(v20);
      v21 = *(_QWORD *)(a1 + 424);
      if ( v21 != 0 )
      {
        v22 = *(unsigned __int8 *)(a1 + 584);
        *(_DWORD *)(v21 + 548) = 0;
        if ( v22 != 0 )
          GrahamVR_Admin_GrahamVRAdminPanel__EndDrag(a1);
        *(_WORD *)(a1 + 784) = 0;
        GrahamVR_Admin_GrahamVRAdminPanel__UpdateShown(a1, 0);
        v23 = *(_QWORD *)(a1 + 328);
        if ( v23 != 0 )
        {
          v24 = 0;
          while ( v24 < *(_DWORD *)(v23 + 24) )
          {
            v25 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            GrahamVR_Admin_GrahamVRAdminPanel__SafeCall(a1, v25, 1);
            v23 = *(_QWORD *)(a1 + 328);
            ++v24;
            if ( v23 == 0 )
              goto LABEL_35;
          }
          goto LABEL_36;
        }
      }
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(a1 + 306) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 760);
    if ( v5 == 0 )
      goto LABEL_35;
    if ( (GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsAdmin(v5) & 1) == 0 )
      return;
  }
  GrahamVR_Admin_GrahamVRAdminPanel__EnsureModules(a1);
  v6 = *(_QWORD *)(a1 + 752);
  *(_BYTE *)(a1 + 748) = 1;
  if ( v6 == 0 )
    goto LABEL_35;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(v6);
  if ( *(_BYTE *)(a1 + 640) == 0 )
  {
    if ( *(_BYTE *)(a1 + 525) != 0 && *(_DWORD *)(a1 + 100) == 1
      || (GrahamVR_Admin_GrahamVRAdminPanel__PlaceInFront(a1), *(_BYTE *)(a1 + 640) == 0) )
    {
      v7 = *(_QWORD *)(a1 + 392);
      *(_DWORD *)(a1 + 644) = 0;
      if ( v7 == 0 )
        goto LABEL_35;
      v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
      v9 = *(_QWORD *)(a1 + 392);
      *(float *)(a1 + 600) = v8;
      *(_DWORD *)(a1 + 604) = v10;
      *(_DWORD *)(a1 + 608) = v11;
      if ( v9 == 0 )
        goto LABEL_35;
      *(float *)(a1 + 612) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
      *(_DWORD *)(a1 + 616) = v12;
      *(_DWORD *)(a1 + 620) = v13;
      *(_DWORD *)(a1 + 624) = v14;
    }
  }
  v15 = *(_QWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 640) = 1;
  if ( v15 == 0
    || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v15, 1, 0),
        v16 = *(_QWORD *)(a1 + 432),
        *(_WORD *)(a1 + 660) = 257,
        v16 == 0)
    || (GrahamVR_Admin_GrahamVRAdminWindow__OnOpened(v16, *(_QWORD *)(a1 + 424), 0),
        GrahamVR_Admin_GrahamVRAdminPanel__RefreshProfile(a1),
        (v17 = *(_QWORD *)(a1 + 328)) == 0) )
  {
LABEL_35:
    ((void (*)(void))unk_2D83BE0)();
LABEL_36:
    GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, *(_QWORD *)(a1 + 256), 1.0);
    return;
  }
  v18 = 0;
  while ( v18 < *(_DWORD *)(v17 + 24) )
  {
    v19 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    GrahamVR_Admin_GrahamVRAdminPanel__SafeCall(a1, v19, 0);
    v17 = *(_QWORD *)(a1 + 328);
    ++v18;
    if ( v17 == 0 )
      goto LABEL_35;
  }
  GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, *(_QWORD *)(a1 + 248), 1.0);
  GrahamVR_Admin_GrahamVRAdminPanel__Haptic(a1, 0.3, 0.03);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void HideWindowNow()
// RVA 0x2FABD6C-0x2FABDFC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__HideWindowNow(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E34ABC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ABC = 1;
  }
  v2 = M_UnityEngine_Object_TypeInfo;
  v3 = *(_QWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 644) = 0;
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 384) != 0 )
      JUMPOUT(0x62F1A18);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminRig__ResetGravity(v5);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void OnDestroy()
// RVA 0x2FABE0C-0x2FAC0B8
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__OnDestroy(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34AA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AA2 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34AE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    unk_6E34AE6 = 1;
  }
  v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E34AE5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
      unk_6E34AE5 = 1;
    }
    v4 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
    }
    v5 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v5 + 8) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v5 + 8, 0);
    v6 = a1[48];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    {
      v7 = a1[48];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v7, 0);
    }
    v8 = a1[57];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
    {
      v9 = a1[57];
      if ( v9 == 0 )
      {
        v19 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Admin_GrahamVRAdminPanel__Update(v19);
        return;
      }
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v9, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v10, 0);
    }
    v11 = a1[52];
    if ( v11 != 0 )
    {
      v12 = *(_QWORD *)(v11 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v12, 0);
    }
    v13 = a1[50];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
    {
      v14 = a1[50];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v14, 0);
    }
    v15 = a1[51];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
    {
      v16 = a1[51];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v16, 0);
    }
    v17 = a1[55];
    if ( v17 != 0 )
      GrahamVR_Admin_GrahamVRAdminHud__Destroy(v17);
    v18 = a1[56];
    if ( v18 != 0 )
      GrahamVR_Admin_GrahamVRAdminDebugDraw__Destroy(v18);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void Update()
// RVA 0x2FAC0B8-0x2FAC284
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Update(__int64 a1)
{
  _QWORD *v1; // x22
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x9
  __int64 v9; // x21
  __int64 v10; // x19
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E34AA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__ToArray__);
    unk_6E34AA3 = 1;
  }
  if ( *(_BYTE *)(a1 + 524) != 0 )
  {
    *(_BYTE *)(a1 + 524) = 0;
    GrahamVR_Admin_GrahamVRAdminPanel__DoFactoryReset(a1);
  }
  GrahamVR_Admin_GrahamVRAdminPanel__PollToggle(a1);
  result = *(_QWORD *)(a1 + 760);
  if ( result == 0 )
    goto LABEL_25;
  if ( *(_BYTE *)(result + 37) != 0 )
    result = GrahamVR_Admin_GrahamVRAdminNet__Tick(result);
  if ( *(_BYTE *)(a1 + 376) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 336);
    if ( v4 == 0 )
      goto LABEL_25;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
           v4,
           M_Method_System_Collections_Generic_List_GrahamVRAdminModule__ToArray__);
    *(_QWORD *)(a1 + 368) = v5;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 368, v5);
    *(_BYTE *)(a1 + 376) = 0;
  }
  v6 = *(_QWORD *)(a1 + 368);
  if ( v6 == 0 )
    goto LABEL_25;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(unsigned int *)(v6 + 24);
    if ( (__int64)v7 >= (int)v8 )
      break;
    if ( v7 >= v8 )
      goto LABEL_26;
    v9 = *(_QWORD *)(v6 + 8 * v7 + 32);
    if ( v9 == 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      ((void (*)(void))__cxa_end_catch)();
      v13 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v12);
      v14 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v13);
      return GrahamVR_Admin_GrahamVRAdminPanel__DoFactoryReset(v14);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 536LL))(
               v9,
               *(_QWORD *)(*(_QWORD *)v9 + 544LL));
    v6 = *(_QWORD *)(a1 + 368);
    ++v7;
    if ( v6 == 0 )
      goto LABEL_25;
  }
  if ( *(_BYTE *)(a1 + 640) != 0 || (v11 = *(_QWORD *)(a1 + 440)) != 0 && *(_BYTE *)(v11 + 80) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 768);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
    if ( v10 != 0 )
      return GrahamVR_Admin_GrahamVRAdminStats__Sample(v10);
LABEL_25:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void DoFactoryReset()
// RVA 0x2FAC284-0x2FACCFC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__DoFactoryReset(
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
  __int64 v10; // x24
  __int64 v12; // x20
  __int64 v13; // x0
  unsigned int v14; // w23
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v37; // x8
  int v38; // w2
  int v39; // w9
  __int64 v40; // x8
  int v41; // w2
  int v42; // w9
  __int64 v43; // x0
  __int64 v44; // x8
  int v45; // w2
  int v46; // w9
  __int64 v47; // x8
  int v48; // w2
  int v49; // w9
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x8
  unsigned __int64 v53; // x22
  __int64 v54; // x0
  unsigned int v55; // w21
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x22
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x9
  __int64 v64; // x10
  __int64 v65; // x1
  __int64 v66; // x0
  __int64 v67; // x2
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // x24
  __int64 v74; // x0
  __int64 v75; // x0

  if ( (unk_6E34AAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminModuleIgnoreAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_collapsed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_toggleModifier);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pointerHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_uiVolume);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_favorites);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_animations);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_anchor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_alwaysOnTop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_panelScale);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pointerSmoothing);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_backgroundOpacity2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_saved);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_toggleButton);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hoverSounds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pointerTilt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_theme);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rayFromVisibleHand);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Admin_panel_reset_to_factory_settings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_apefx_others);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_brightness);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_particles2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_apefx_share);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_apefx);
    unk_6E34AAC = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v12,
    M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
  v13 = *(_QWORD *)(a1 + 328);
  if ( v13 == 0 )
    goto LABEL_85;
  v14 = 0;
  while ( (signed int)v14 < *(_DWORD *)(v13 + 24) )
  {
    v15 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v15 == 0 )
    {
      v73 = ((__int64 (*)(void))unk_2D83BE0)();
      ((void (*)(void))__cxa_end_catch)();
      v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v73);
      v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
      return GrahamVR_Admin_GrahamVRAdminPanel__PollToggle(v75);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 648LL))(v15, *(_QWORD *)(*(_QWORD *)v15 + 656LL));
    v16 = *(_QWORD *)(a1 + 328);
    if ( v16 == 0 )
      goto LABEL_85;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v16,
            v14,
            M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    if ( v17 == 0 )
      goto LABEL_85;
    v18 = *(_QWORD *)(a1 + 328);
    *(_BYTE *)(v17 + 16) = 0;
    if ( v18 == 0 )
      goto LABEL_85;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v18,
            v14,
            M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    if ( v19 == 0 )
      goto LABEL_85;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v19, 0);
    v21 = M_GrahamVR_Admin_GrahamAdminModuleIgnoreAttribute_var;
    v10 = v20;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21, 0);
    if ( v10 == 0 )
      goto LABEL_85;
    if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 504LL))(
            v10,
            v22,
            0,
            *(_QWORD *)(*(_QWORD *)v10 + 512LL))
        & 1) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 328);
      if ( v23 == 0 )
        goto LABEL_85;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v23,
              v14,
              M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
      if ( v12 == 0 )
        goto LABEL_85;
      v25 = *(_QWORD *)(v12 + 16);
      v26 = M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__;
      ++*(_DWORD *)(v12 + 28);
      if ( v25 == 0 )
        goto LABEL_85;
      v27 = *(int *)(v12 + 24);
      v28 = v24;
      if ( (unsigned int)v27 >= *(_DWORD *)(v25 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v12,
          v24,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 192LL) + 112LL));
      }
      else
      {
        v29 = v25 + 8 * v27;
        *(_DWORD *)(v12 + 24) = v27 + 1;
        *(_QWORD *)(v29 + 32) = v28;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 32);
      }
    }
    v13 = *(_QWORD *)(a1 + 328);
    ++v14;
    if ( v13 == 0 )
      goto LABEL_85;
  }
  v30 = *(_QWORD *)(a1 + 760);
  if ( v30 != 0 )
    GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v30, 0);
  v31 = *(_QWORD *)(a1 + 752);
  if ( v31 != 0 )
  {
    __asm { FMOV            V0.2S, #1.0 }
    *(_DWORD *)(v31 + 56) = 0;
    *(_QWORD *)(v31 + 124) = _D0;
    GrahamVR_Admin_GrahamVRAdminRig__RestoreGravity();
  }
  v37 = *(_QWORD *)(a1 + 336);
  if ( v37 == 0 )
    goto LABEL_85;
  v38 = *(_DWORD *)(v37 + 24);
  v39 = *(_DWORD *)(v37 + 28) + 1;
  *(_DWORD *)(v37 + 24) = 0;
  *(_DWORD *)(v37 + 28) = v39;
  if ( v38 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v37 + 16), 0);
  v40 = *(_QWORD *)(a1 + 328);
  *(_BYTE *)(a1 + 376) = 1;
  if ( v40 == 0 )
    goto LABEL_85;
  v41 = *(_DWORD *)(v40 + 24);
  v42 = *(_DWORD *)(v40 + 28) + 1;
  *(_DWORD *)(v40 + 24) = 0;
  *(_DWORD *)(v40 + 28) = v42;
  if ( v41 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v40 + 16), 0);
  v43 = *(_QWORD *)(a1 + 344);
  if ( v43 == 0 )
    goto LABEL_85;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v43,
    M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__Clear__);
  v44 = *(_QWORD *)(a1 + 360);
  if ( v44 == 0 )
    goto LABEL_85;
  v45 = *(_DWORD *)(v44 + 24);
  v46 = *(_DWORD *)(v44 + 28) + 1;
  *(_DWORD *)(v44 + 24) = 0;
  *(_DWORD *)(v44 + 28) = v46;
  if ( v45 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v44 + 16), 0);
  v47 = *(_QWORD *)(a1 + 352);
  if ( v47 == 0 )
    goto LABEL_85;
  v48 = *(_DWORD *)(v47 + 24);
  v49 = *(_DWORD *)(v47 + 28) + 1;
  *(_DWORD *)(v47 + 24) = 0;
  *(_DWORD *)(v47 + 28) = v49;
  if ( v48 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v47 + 16), 0);
  v50 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 23);
  if ( v50 == 0 )
    goto LABEL_85;
  v51 = v50;
  if ( *(_DWORD *)(v50 + 24) == 0 )
    goto LABEL_86;
  *(_QWORD *)(v50 + 32) = StringLiteral_saved;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v50 + 32);
  if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_86;
  *(_QWORD *)(v51 + 40) = StringLiteral_toggleButton;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 40);
  if ( *(_DWORD *)(v51 + 24) <= 2u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 48) = StringLiteral_toggleModifier;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 48);
  if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_86;
  *(_QWORD *)(v51 + 56) = StringLiteral_pointerHand;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 56);
  if ( *(_DWORD *)(v51 + 24) <= 4u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 64) = StringLiteral_anchor;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 64);
  if ( *(_DWORD *)(v51 + 24) <= 5u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 72) = StringLiteral_panelScale;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 72);
  if ( *(_DWORD *)(v51 + 24) <= 6u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 80) = StringLiteral_backgroundOpacity2;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 80);
  if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFF8) == 0 )
    goto LABEL_86;
  *(_QWORD *)(v51 + 88) = StringLiteral_brightness;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 88);
  if ( *(_DWORD *)(v51 + 24) <= 8u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 96) = StringLiteral_pointerSmoothing;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 96);
  if ( *(_DWORD *)(v51 + 24) <= 9u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 104) = StringLiteral_pointerTilt;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 104);
  if ( *(_DWORD *)(v51 + 24) <= 0xAu )
    goto LABEL_86;
  *(_QWORD *)(v51 + 112) = StringLiteral_rayFromVisibleHand;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 112);
  if ( *(_DWORD *)(v51 + 24) <= 0xBu )
    goto LABEL_86;
  *(_QWORD *)(v51 + 120) = StringLiteral_particles2;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 120);
  if ( *(_DWORD *)(v51 + 24) <= 0xCu )
    goto LABEL_86;
  *(_QWORD *)(v51 + 128) = StringLiteral_haptics;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 128);
  if ( *(_DWORD *)(v51 + 24) <= 0xDu )
    goto LABEL_86;
  *(_QWORD *)(v51 + 136) = StringLiteral_alwaysOnTop;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 136);
  if ( *(_DWORD *)(v51 + 24) <= 0xEu )
    goto LABEL_86;
  *(_QWORD *)(v51 + 144) = StringLiteral_animations;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 144);
  if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFF0) == 0 )
    goto LABEL_86;
  *(_QWORD *)(v51 + 152) = StringLiteral_hoverSounds;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 152);
  if ( *(_DWORD *)(v51 + 24) <= 0x10u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 160) = StringLiteral_uiVolume;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 160);
  if ( *(_DWORD *)(v51 + 24) <= 0x11u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 168) = StringLiteral_favorites;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 168);
  if ( *(_DWORD *)(v51 + 24) <= 0x12u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 176) = StringLiteral_collapsed;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 176);
  if ( *(_DWORD *)(v51 + 24) <= 0x13u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 184) = StringLiteral_theme;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 184);
  if ( *(_DWORD *)(v51 + 24) <= 0x14u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 192) = StringLiteral_apefx;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 192);
  if ( *(_DWORD *)(v51 + 24) <= 0x15u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 200) = StringLiteral_apefx_share;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 200);
  if ( *(_DWORD *)(v51 + 24) <= 0x16u )
    goto LABEL_86;
  *(_QWORD *)(v51 + 208) = StringLiteral_apefx_others;
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v51 + 208);
  v52 = *(_QWORD *)(v51 + 24);
  if ( (int)v52 >= 1 )
  {
    v53 = 0;
    while ( v53 < (unsigned int)v52 )
    {
      v54 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral_GrahamAdminPanel_,
              *(_QWORD *)(v51 + 32 + 8 * v53),
              0);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__DeleteKey)(v54, 0);
      LODWORD(v52) = *(_DWORD *)(v51 + 24);
      if ( (__int64)++v53 >= (int)v52 )
        goto LABEL_69;
    }
LABEL_86:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v50);
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *(_QWORD *)v10;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
LABEL_69:
  GrahamVR_Networking_GrahamVRStaffTag__set_LocalShown(1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_JsonUtility__FromJsonOverwrite)(
    *(_QWORD *)(a1 + 512),
    *(_QWORD *)(a1 + 232),
    0);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 520);
  GrahamVR_Admin_GrahamVRAdminPanel__ResetSettings(a1);
  *(_BYTE *)(a1 + 377) = 0;
  if ( v12 == 0 )
  {
LABEL_85:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_86;
  }
  if ( *(int *)(v12 + 24) >= 1 )
  {
    v55 = 0;
    do
    {
      v56 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v56 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
      }
      v57 = **(_QWORD **)(v56 + 184);
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v12,
              v55,
              M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
      if ( v57 == 0 )
        goto LABEL_85;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
              v57,
              v58,
              M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Contains__)
          & 1) == 0 )
      {
        v59 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v59 = M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo;
        }
        v60 = **(_QWORD **)(v59 + 184);
        v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v12,
                v55,
                M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
        if ( v60 == 0 )
          goto LABEL_85;
        v62 = *(_QWORD *)(v60 + 16);
        v63 = M_Method_System_Collections_Generic_List_GrahamVRAdminModule__Add__;
        ++*(_DWORD *)(v60 + 28);
        if ( v62 == 0 )
          goto LABEL_85;
        v64 = *(int *)(v60 + 24);
        v65 = v61;
        if ( (unsigned int)v64 >= *(_DWORD *)(v62 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v60,
            v61,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 32) + 192LL) + 112LL));
        }
        else
        {
          v66 = v62 + 8 * v64;
          *(_DWORD *)(v60 + 24) = v64 + 1;
          *(_QWORD *)(v66 + 32) = v65;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v66 + 32);
        }
      }
    }
    while ( (signed int)++v55 < *(_DWORD *)(v12 + 24) );
  }
  GrahamVR_Admin_GrahamVRAdminPanel__EnsureModules(a1);
  return GrahamVR_Admin_GrahamVRAdminPanel__Notify(
           a1,
           StringLiteral_Admin_panel_reset_to_factory_settings,
           v67,
           v68,
           v69,
           v70,
           v71,
           v72,
           a9,
           a10);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void PollToggle()
// RVA 0x2FACCFC-0x2FACDF0
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__PollToggle(__int64 a1)
{
  int v2; // w20
  int v3; // w20
  char v4; // w20
  int v5; // w8

  if ( (unk_6E34AB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34AB8 = 1;
  }
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 == 0 )
    goto LABEL_15;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Admin_GrahamVRAdminInput__Get(v2) & 1) == 0 )
    goto LABEL_15;
  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Admin_GrahamVRAdminInput__Get(v3) & 1) != 0 )
  {
LABEL_11:
    if ( *(_BYTE *)(a1 + 652) == 0 )
      *(float *)(a1 + 656) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    if ( *(_BYTE *)(a1 + 653) != 0 )
    {
      v4 = 1;
    }
    else
    {
      v4 = 1;
      if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - *(float *)(a1 + 656)) >= *(float *)(a1 + 40) )
      {
        v5 = *(unsigned __int8 *)(a1 + 748);
        *(_BYTE *)(a1 + 653) = 1;
        GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(a1, v5 == 0);
      }
    }
  }
  else
  {
LABEL_15:
    v4 = 0;
    *(_BYTE *)(a1 + 653) = 0;
  }
  *(_BYTE *)(a1 + 652) = v4;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void ModuleFailed(GrahamVRAdminModule module, Exception e)
// RVA 0x2FACDF0-0x2FACEE8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ModuleFailed(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v9; // x0

  if ( (unk_6E34AB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__Tool__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___threw_and_was_switched_off_);
    unk_6E34AB5 = 1;
  }
  if ( a2 != nullptr )
  {
    if ( a2[32] == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a2 + 392LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 400LL));
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral__GrahamAdminPanel__Tool__,
             v6,
             StringLiteral___threw_and_was_switched_off_,
             0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v7, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogException)(a3, 0);
    }
    a2[32] = 1;
    a2[16] = 0;
    return GrahamVR_Admin_GrahamVRAdminPanel__SetTicking(a1, (__int64)a2, 0);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminStats__Sample(v9);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void FixedUpdate()
// RVA 0x2FACFFC-0x2FAD19C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__FixedUpdate(__int64 a1)
{
  _QWORD *v1; // x22
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x9
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34AA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AA4 = 1;
  }
  v3 = *(_QWORD *)(a1 + 752);
  if ( v3 == 0 )
    goto LABEL_23;
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 752);
    if ( result == 0 )
    {
LABEL_23:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v1;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    if ( *(_DWORD *)(result + 56) != 0
      || *(float *)(result + 124) != 1.0
      || *(float *)(result + 128) != 1.0
      || *(_BYTE *)(result + 60) != 0 )
    {
      result = GrahamVR_Admin_GrahamVRAdminRig__FixedTick();
    }
  }
  v6 = *(_QWORD *)(a1 + 368);
  if ( v6 == 0 )
    goto LABEL_23;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(unsigned int *)(v6 + 24);
    if ( (__int64)v7 >= (int)v8 )
      return result;
    if ( v7 >= v8 )
      goto LABEL_24;
    v9 = *(_QWORD *)(v6 + 8 * v7 + 32);
    if ( v9 == 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      ((void (*)(void))__cxa_end_catch)();
      v11 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v10);
      v12 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v11);
      return GrahamVR_Admin_GrahamVRAdminRig__get_NeedsFixedTick(v12);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 552LL))(
               v9,
               *(_QWORD *)(*(_QWORD *)v9 + 560LL));
    v6 = *(_QWORD *)(a1 + 368);
    ++v7;
    if ( v6 == 0 )
      goto LABEL_23;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void LateUpdate()
// RVA 0x2FAD450-0x2FAD5E0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__LateUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v8; // x22
  __int64 v9; // x8
  __int64 v10; // x19
  unsigned __int64 v11; // x23
  unsigned __int64 v12; // x9
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 HeadTransform; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 result; // x0

  v9 = *(_QWORD *)(a1 + 368);
  if ( v9 == 0 )
    goto LABEL_19;
  v10 = a1;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(unsigned int *)(v9 + 24);
    if ( (__int64)v11 >= (int)v12 )
      break;
    if ( v11 >= v12 )
      goto LABEL_20;
    v13 = *(_QWORD *)(v9 + 8 * v11 + 32);
    if ( v13 == 0 )
    {
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      ((void (*)(void))__cxa_end_catch)();
      v18 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v17);
      v19 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v18);
      return GrahamVR_Admin_GrahamVRAdminPanel__AnimateOpen(v19);
    }
    a1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 568LL))(v13, *(_QWORD *)(*(_QWORD *)v13 + 576LL));
    v9 = *(_QWORD *)(v10 + 368);
    ++v11;
    if ( v9 == 0 )
      goto LABEL_19;
  }
  v14 = *(_QWORD *)(v10 + 448);
  if ( v14 != 0 )
    GrahamVR_Admin_GrahamVRAdminDebugDraw__Flush(v14, 0, a3, a4, a5, a6, a7, a8);
  result = *(_QWORD *)(v10 + 440);
  if ( result != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminHud__get_NeedsTick(result, a2, a3, a4, a5, a6, a7, a8);
    if ( (result & 1) != 0 )
    {
      v15 = *(_QWORD *)(v10 + 440);
      HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v10);
      if ( v15 != 0 )
      {
        result = GrahamVR_Admin_GrahamVRAdminHud__LateTick(
                   v15,
                   HeadTransform,
                   *(_QWORD *)(v10 + 768),
                   *(_QWORD *)(v10 + 232),
                   *(_QWORD *)(v10 + 752));
        goto LABEL_15;
      }
LABEL_19:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v8;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
  }
LABEL_15:
  if ( *(_BYTE *)(v10 + 640) != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminPanel__AnimateOpen(v10);
    if ( *(_BYTE *)(v10 + 640) != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminPanel__UpdatePlacement(v10);
      GrahamVR_Admin_GrahamVRAdminPanel__UpdatePointer(v10);
      return GrahamVR_Admin_GrahamVRAdminPanel__BuildWindow(v10);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void AnimateOpen()
// RVA 0x2FAD5E0-0x2FAD670
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__AnimateOpen(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  float v4; // s0
  float v5; // s0

  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  if ( *(_BYTE *)(a1 + 748) == 0 )
  {
    if ( *(_BYTE *)(a1 + 224) != 0 && (v5 = *(float *)(a1 + 644) + (float)(v3 / -0.17)) >= 0.0 )
    {
      *(float *)(a1 + 644) = v5;
      if ( v5 > 0.0 )
        return result;
    }
    else
    {
      *(_DWORD *)(a1 + 644) = 0;
    }
    return GrahamVR_Admin_GrahamVRAdminPanel__HideWindowNow(a1);
  }
  if ( *(_BYTE *)(a1 + 224) != 0 )
  {
    v4 = (float)(v3 / 0.26) + *(float *)(a1 + 644);
    if ( v4 > 1.0 )
      v4 = 1.0;
  }
  else
  {
    v4 = 1.0;
  }
  *(float *)(a1 + 644) = v4;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void UpdatePlacement()
// RVA 0x2FAD670-0x2FADA7C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Admin_GrahamVRAdminPanel__UpdatePlacement(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  float v17; // s8
  float v18; // s16
  float v19; // s0
  float32x2_t v20; // d2
  float v21; // s1
  float32x2_t v22; // d3
  float v23; // s1
  unsigned __int64 v24; // d6
  float v25; // s17
  float v26; // s0
  void *stack; // kr00_8
  float v28; // s2
  float v29; // s3
  void *gr_top; // kr08_8
  float v31; // s0
  float v32; // s4
  unsigned __int32 v33; // s1
  unsigned __int32 v34; // s2
  unsigned __int32 v35; // s3
  float v36; // s8
  float v37; // s1
  float v38; // s1
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float v42; // s12
  float v43; // s13
  _BOOL4 v44; // w21
  float v45; // s10
  float v46; // s1
  float v47; // s11
  float v48; // s2
  float v49; // s12
  long double v50; // q0
  unsigned __int64 v51; // x0
  unsigned __int64 v52; // x20
  float v53; // s0
  float v54; // s8
  unsigned __int64 v55; // x20
  __int64 result; // x0
  unsigned __int64 v57; // x0
  int gr_offs; // w9
  __int128 v59; // q0
  __int64 v60; // x0
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E34AC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    unk_6E34AC0 = 1;
  }
  va_start(va, a16);
  GrahamVR_Admin_GrahamVRAdminPanel__TargetPose(a1, &va[0].__vr_top, va);
  v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  if ( a1[73].n64_u8[0] != 0 || a1[78].n64_f32[1] > 0.0 )
  {
    v18 = 1.0;
    if ( a1[28].n64_u8[0] != 0 )
      v18 = 1.0 - ((float (__fastcall *)(float))expf)(v17 * -18.0);
    v19 = 0.0;
    v20.n64_u64[0] = a1[75].n64_u64[0];
    if ( v18 <= 1.0 )
      v21 = v18;
    else
      v21 = 1.0;
    v22.n64_u64[0] = vsub_f32((float32x2_t)va[0].__vr_top, v20).n64_u64[0];
    if ( v18 >= 0.0 )
      v19 = v21;
    v23 = a1[77].n64_f32[0];
    v24 = vadd_f32(v20, vmul_n_f32(v22, v19)).n64_u64[0];
    v25 = a1[76].n64_f32[0] + (float)(v19 * (float)(*(float *)&va[0].__gr_offs - a1[76].n64_f32[0]));
    v26 = a1[76].n64_f32[1];
    stack = va[0].__stack;
    v28 = a1[77].n64_f32[1];
    v29 = a1[78].n64_f32[0];
    a1[75].n64_u64[0] = v24;
    gr_top = va[0].__gr_top;
    a1[76].n64_f32[0] = v25;
    v31 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
            0,
            v26,
            v23,
            v28,
            v29,
            *(float *)&stack,
            *((float *)&stack + 1),
            *(float *)&gr_top,
            *((float *)&gr_top + 1));
    v32 = a1[78].n64_f32[1];
    a1[76].n64_f32[1] = v31;
    a1[77].n64_u32[0] = v33;
    a1[77].n64_u32[1] = v34;
    a1[78].n64_u32[0] = v35;
    a1[78].n64_f32[1] = v32 - v17;
  }
  else
  {
    gr_offs = va[0].__gr_offs;
    v59 = *(_OWORD *)&va[0].__stack;
    a1[75].n64_u64[0] = (unsigned __int64)va[0].__vr_top;
    a1[76].n64_u32[0] = gr_offs;
    *(_OWORD *)&a1[76].n64_u8[4] = v59;
  }
  v36 = a1[80].n64_f32[1];
  if ( a1[93].n64_u8[4] != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v36 <= 1.0 )
      v37 = v36;
    else
      v37 = 1.0;
    v38 = v37 + -1.0;
    if ( v36 < 0.0 )
      v38 = -1.0;
    v39 = (float)(v38 * (float)(v38 * 1.4)) + (float)((float)(v38 * (float)(v38 * (float)(v38 * 2.4))) + 1.0);
  }
  else
  {
    v39 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(a1[80].n64_f32[1]);
  }
  v40 = a1[76].n64_f32[1];
  v41 = a1[77].n64_f32[0];
  v42 = a1[77].n64_f32[1];
  v43 = a1[78].n64_f32[0];
  v44 = a1[93].n64_u8[4] == 0;
  if ( unk_6E343E6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E6 = 1;
  }
  v45 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v40,
          v41,
          v42,
          v43,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v47 = v46;
  v49 = v48;
  *(float *)&v50 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v36);
  v51 = a1[49].n64_u64[0];
  if ( v51 == 0 )
    goto LABEL_40;
  ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v51,
    0,
    (float)(v45 * (float)((float)(1.0 - *(float *)&v50) * -0.035)) + a1[75].n64_f32[0],
    (float)(v47 * (float)((float)(1.0 - *(float *)&v50) * -0.035)) + a1[75].n64_f32[1],
    (float)(v49 * (float)((float)(1.0 - *(float *)&v50) * -0.035)) + a1[76].n64_f32[0],
    a1[76].n64_f32[1],
    a1[77].n64_f32[0],
    a1[77].n64_f32[1],
    a1[78].n64_f32[0]);
  v52 = a1[49].n64_u64[0];
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v52 == 0 )
    goto LABEL_40;
  v53 = (float)(*(float *)&aFff33s[4 * v44] + (float)(v39 * (float)(1.0 - *(float *)&aFff33s[4 * v44])))
      * (float)(a1[14].n64_f32[1] * a1[14].n64_f32[0]);
  ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v52,
    0,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * v53,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * v53,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * v53);
  if ( a1[93].n64_u8[4] != 0 )
    v54 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v36);
  else
    v54 = (float)(v36 * v36) * (float)(3.0 - (float)(v36 + v36));
  v55 = a1[50].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0);
  if ( (result & 1) != 0 )
  {
    *(float *)&v50 = vabds_f32(v54, a1[81].n64_f32[0]);
    if ( *(float *)&v50 > 0.001 )
    {
      v57 = a1[50].n64_u64[0];
      a1[81].n64_f32[0] = v54;
      if ( v57 != 0 )
        JUMPOUT(0x62C1000);
LABEL_40:
      v60 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v50);
      return GrahamVR_Admin_GrahamVRAdminPanel__UpdatePointer(v60);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void UpdatePointer()
// RVA 0x2FADA7C-0x2FAE574
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__UpdatePointer(float32x2_t *a1)
{
  unsigned __int64 v2; // x0
  char Valid; // w21
  float *v4; // x8
  float v5; // s14
  float v6; // s13
  float v7; // s9
  float v8; // s12
  float v9; // s8
  int v10; // w9
  int v11; // w23
  int v12; // w24
  float *v13; // x8
  float v14; // s11
  float v15; // s15
  unsigned __int64 v16; // x0
  __int64 v17; // x21
  unsigned __int64 v18; // x0
  __int64 v19; // x22
  float v20; // s10
  float32x2_t *v21; // x21
  float *v22; // x22
  char v23; // w8
  int v24; // w20
  int v25; // w25
  float32x2_t *v26; // x9
  _BYTE *v27; // x9
  int v28; // w8
  int v29; // w8
  char v30; // w10
  int v31; // w10
  bool v32; // w10
  int v33; // w8
  int v34; // w11
  int v35; // w11
  int v36; // w10
  int v37; // w12
  unsigned __int64 v38; // x8
  float v39; // s9
  float v40; // s13
  float v41; // s15
  float v42; // s10
  float v43; // s14
  float v44; // s8
  float32x2_t v45; // d12
  unsigned __int64 v46; // d1
  float32x2_t *v47; // x24
  float v48; // s12
  float v49; // s0
  float v50; // s1
  float v51; // s0
  float v52; // s0
  float v53; // s1
  float32x2_t v54; // d0
  float v55; // s1
  float v56; // s0
  int v57; // w24
  __int64 v58; // x1
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  float v65; // s14
  float v66; // s1
  float v67; // s8
  float v68; // s2
  float v69; // s15
  float v70; // s3
  float v71; // s9
  long double v72; // q0
  float v73; // s2
  float v74; // s1
  long double v75; // q0
  float v76; // s11
  float v77; // s1
  float v78; // s12
  float v79; // s2
  float v80; // s13
  float v81; // s0
  float v82; // s3
  float v83; // s1
  float v84; // s2
  float v85; // s4
  float v86; // s6
  float v87; // s20
  float v88; // s16
  float v89; // s3
  float v90; // s5
  double v91; // d0
  float v92; // s3
  float v93; // s8
  float v94; // s9
  float v95; // s14
  float v96; // s15
  float v97; // s0
  float v98; // s3
  float v99; // s1
  float v100; // s18
  float v101; // s4
  float v102; // s2
  float v103; // s5
  float v104; // s19
  float v105; // s6
  float v106; // s7
  float v107; // s0
  float v108; // s16
  float v109; // s2
  float v110; // s3
  float v111; // s18
  float v112; // s4
  float v113; // s5
  float v114; // s6
  float v115; // s8
  float v116; // s9
  float v117; // s14
  float v118; // s15
  float v119; // s2
  float v120; // s1
  float v121; // s2
  unsigned __int32 v122; // w20
  __int64 v123; // x1
  __int64 v124; // x2
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  float v130; // s0
  unsigned __int32 v131; // w20
  bool v132; // w8
  int v133; // w9
  __int64 v134; // x1
  __int64 v135; // x2
  __int64 v136; // x3
  __int64 v137; // x4
  __int64 v138; // x5
  __int64 v139; // x6
  __int64 v140; // x7
  float v141; // s0
  unsigned __int32 v142; // w20
  bool v143; // w8
  int v144; // w9
  float v145; // s0
  float v146; // s1
  unsigned __int64 v147; // x0
  float v148; // s0
  float v149; // s2
  float v150; // s1
  float v151; // s15
  float v152; // s14
  float v153; // s10
  float v154; // s8
  unsigned __int64 v155; // x0
  float v156; // s13
  float v157; // s0
  float v158; // s1
  float v159; // s2
  float v160; // s0
  unsigned __int64 v161; // x0
  unsigned int v162; // s1
  float32x2_t v163; // d3
  float32x2_t v164; // d1
  long double v165; // q0
  float v166; // s13
  long double v167; // q0
  float v168; // s1
  unsigned __int64 v169; // x0
  unsigned __int64 v170; // x8
  float v171; // s0
  float v172; // s1
  unsigned __int64 v173; // x8
  bool v174; // zf
  int v175; // w8
  unsigned __int64 v176; // x8
  int v177; // w8
  unsigned __int64 v178; // x0
  float v179; // s0
  float v180; // s1
  float v181; // s2
  unsigned __int64 v182; // x8
  unsigned __int64 v183; // x8
  unsigned __int8 v184; // w8
  __int64 v185; // x0
  float32x2_t v186; // [xsp+0h] [xbp+0h]
  float v187; // [xsp+10h] [xbp+10h]
  float v188; // [xsp+14h] [xbp+14h]
  float v189; // [xsp+18h] [xbp+18h]
  float v190; // [xsp+1Ch] [xbp+1Ch]
  float32x2_t v191; // [xsp+20h] [xbp+20h]
  float v192; // [xsp+20h] [xbp+20h]
  float v193; // [xsp+78h] [xbp+78h]
  float v194; // [xsp+78h] [xbp+78h]
  float v195; // [xsp+7Ch] [xbp+7Ch]
  float v196; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E34AB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AB9 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0) & 1) != 0 )
  {
    v2 = a1[94].n64_u64[0];
    if ( v2 == 0 )
      goto LABEL_154;
    Valid = GrahamVR_Admin_GrahamVRAdminRig__get_Valid(v2);
  }
  else
  {
    Valid = 0;
  }
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v4 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = v4[1];
  v6 = v4[2];
  v195 = *v4;
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
    v4 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v8 = v4[18];
  v7 = v4[19];
  v9 = v4[20];
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v10 = a1[93].n64_u8[4];
  v11 = a1[82].n64_u8[4];
  v12 = a1[82].n64_u8[5];
  v13 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  v15 = *v13;
  v14 = v13[1];
  a1[82].n64_u8[6] = 0;
  if ( v10 == 0 )
  {
    a1[82].n64_u8[4] = 0;
LABEL_21:
    v20 = a1[15].n64_f32[1];
    v21 = a1 + 83;
    v22 = (float *)&a1[83] + 1;
    v191.n64_u32[0] = a1[15].n64_u32[0];
LABEL_22:
    v23 = 0;
    v24 = 0;
    a1[82].n64_u8[7] = 0;
    v25 = 1;
    goto LABEL_23;
  }
  if ( (Valid & 1) == 0 )
  {
    a1[82].n64_u16[2] = 0;
    goto LABEL_21;
  }
  v16 = a1[94].n64_u64[0];
  if ( v16 == 0 )
    goto LABEL_154;
  v17 = GrahamVR_Admin_GrahamVRAdminRig__Hand(v16, a1[5].n64_u32[1]);
  if ( a1[6].n64_u8[4] != 0 )
  {
    v18 = a1[94].n64_u64[0];
    if ( v18 == 0 )
      goto LABEL_154;
    v19 = GrahamVR_Admin_GrahamVRAdminRig__HandFollower(v18, a1[5].n64_u32[1]);
  }
  else
  {
    v19 = 0;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    if ( v17 == 0 )
      goto LABEL_154;
    v65 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v17, 0);
    v67 = v66;
    v69 = v68;
    v71 = v70;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    {
      v17 = v19;
      if ( v19 == 0 )
        goto LABEL_154;
    }
    v72 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
    v194 = v73;
    v196 = *(float *)&v72;
    v192 = v74;
    v75 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v65,
            v67,
            v69,
            v71,
            a1[8].n64_f32[1],
            a1[9].n64_f32[0],
            a1[9].n64_f32[1]);
    v76 = *(float *)&v75;
    v78 = v77;
    v80 = v79;
    v81 = ((__n128 (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
            0,
            a1[6].n64_f32[0] * 0.017453,
            0.0,
            0.0).n128_f32[0];
    v85 = (float)(v71 * v81) + (float)(v65 * v82);
    v86 = (float)(v71 * v83) + (float)(v67 * v82);
    v87 = v67 * v81;
    v88 = (float)(v71 * v84) + (float)(v69 * v82);
    v89 = (float)(v71 * v82) - (float)(v65 * v81);
    v90 = (float)(v69 * v81) + v86;
    v91 = vmul_f32(a1[7], vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
    v92 = v89 - (float)(v67 * v83);
    v93 = (float)((float)(v67 * v84) + v85) - (float)(v69 * v83);
    v94 = v90 - (float)(v65 * v84);
    v95 = (float)((float)(v65 * v83) + v88) - v87;
    v96 = v92 - (float)(v69 * v84);
    v97 = ((float (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
            0,
            v91,
            *((float *)&v91 + 1),
            a1[8].n64_f32[0] * 0.017453);
    v100 = v93 * v97;
    v101 = (float)(v96 * v97) + (float)(v93 * v98);
    v103 = v94 * v102;
    v104 = v93 * v102;
    v105 = (float)(v96 * v99) + (float)(v94 * v98);
    v106 = v95 * v97;
    v107 = v94 * v97;
    v108 = (float)(v96 * v102) + (float)(v95 * v98);
    v109 = v95 * v102;
    v110 = (float)(v96 * v98) - v100;
    v111 = v94 * v99;
    v112 = v103 + v101;
    v113 = v106 + v105;
    v114 = (float)(v93 * v99) + v108;
    v115 = v112 - (float)(v95 * v99);
    v116 = v113 - v104;
    v117 = v114 - v107;
    v118 = (float)(v110 - v111) - v109;
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v119 = v117;
    v195 = v196 + v76;
    v6 = v194 + v80;
    v5 = v192 + v78;
    v8 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
           0,
           v115,
           v116,
           v119,
           v118,
           *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
           *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
           *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
    v7 = v120;
    v9 = v121;
    a1[82].n64_u8[6] = 1;
  }
  v122 = a1[5].n64_u32[1];
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Trigger(v122, v58, v59, v60, v61, v62, v63, v64);
  v131 = a1[5].n64_u32[1];
  v132 = v130 > 0.65;
  v133 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  if ( a1[82].n64_u8[4] != 0 )
    v132 = v130 > 0.35;
  a1[82].n64_u8[4] = v132;
  if ( v133 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Grip(v131, v123, v124, v125, v126, v127, v128, v129);
  v142 = a1[5].n64_u32[1];
  v143 = v141 > 0.7;
  v144 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
  if ( a1[82].n64_u8[5] != 0 )
    v143 = v141 > 0.45;
  a1[82].n64_u8[5] = v143;
  if ( v144 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Stick(v142, v134, v135, v136, v137, v138, v139, v140);
  v15 = v145;
  v14 = v146;
  v21 = a1 + 83;
  v22 = (float *)&a1[83] + 1;
  LODWORD(v20) = HIDWORD(a1[15].n64_u64[0]);
  v191.n64_u64[0] = a1[15].n64_u64[0];
  if ( a1[82].n64_u8[6] == 0 )
    goto LABEL_22;
  v147 = a1[49].n64_u64[0];
  v187 = v145;
  LODWORD(v188) = HIDWORD(a1[15].n64_u64[0]);
  v189 = v5;
  v190 = v6;
  if ( v147 == 0 )
    goto LABEL_154;
  v148 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_forward)(v147, 0);
  v151 = v150;
  v152 = v148;
  v153 = v9;
  v154 = (float)(v9 * v149) + (float)((float)(v8 * v148) + (float)(v7 * v150));
  if ( fabsf(v154) <= 0.00001 )
    goto LABEL_111;
  v155 = a1[49].n64_u64[0];
  if ( v155 == 0 )
    goto LABEL_154;
  v156 = v149;
  v157 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_position)(v155, 0);
  v160 = (float)((float)(v156 * (float)(v159 - v190))
               + (float)((float)(v152 * (float)(v157 - v195)) + (float)(v151 * (float)(v158 - v189))))
       / v154;
  if ( v160 <= 0.0 )
  {
LABEL_111:
    v5 = v189;
    v6 = v190;
    v9 = v153;
    v15 = v187;
    v20 = v188;
    goto LABEL_22;
  }
  v9 = v153;
  v15 = v187;
  if ( v160 >= a1[10].n64_f32[1] )
  {
    v5 = v189;
    v6 = v190;
    v20 = v188;
    goto LABEL_22;
  }
  v161 = a1[49].n64_u64[0];
  v6 = v190;
  v20 = v188;
  if ( v161 == 0 )
    goto LABEL_154;
  v5 = v189;
  v165 = ((long double (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
           v161,
           0,
           v195 + (float)(v8 * v160),
           v189 + (float)(v7 * v160),
           v190 + (float)(v9 * v160));
  v163.n64_u64[0] = __PAIR64__(v162, LODWORD(v165));
  v164.n64_u64[0] = vmul_f32(v191, (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
  LODWORD(v165) = vadd_f32(v164, *(float32x2_t *)&v165).n64_u32[0];
  DWORD1(v165) = vsub_f32(v164, v163).n64_u32[1];
  if ( a1[82].n64_u8[7] != 0 )
  {
    v166 = a1[10].n64_f32[0];
    if ( v166 > 0.0 )
    {
      v186.n64_u64[0] = *(unsigned __int64 *)&v165;
      v167 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      *(float *)&v165 = ((float (__fastcall *)(float, float))powf)(v166, *(float *)&v167 * 60.0);
      v168 = 1.0;
      *(float *)&v165 = 1.0 - *(float *)&v165;
      if ( *(float *)&v165 <= 1.0 )
        v168 = *(float *)&v165;
      if ( *(float *)&v165 < 0.0 )
        v168 = 0.0;
      *(float32x2_t *)&v165 = vadd_f32(
                                (float32x2_t)v21->n64_u64[0],
                                vmul_n_f32(vsub_f32(v186, (float32x2_t)v21->n64_u64[0]), v168));
    }
    v6 = v190;
  }
  v169 = a1[54].n64_u64[0];
  a1[83].n64_u64[0] = *(unsigned __int64 *)&v165;
  a1[82].n64_u8[7] = 1;
  if ( v169 == 0 )
    goto LABEL_154;
  v24 = GrahamVR_Admin_GrahamVRAdminWindow__Contains(v169, 0, v165, *((float *)&v165 + 1));
  v25 = 0;
  v23 = 1;
LABEL_23:
  v26 = (float32x2_t *)a1[53].n64_u64[0];
  a1[98].n64_u8[0] = v24 & 1;
  if ( v26 == nullptr )
    goto LABEL_154;
  v26[15].n64_u64[0] = a1[83].n64_u64[0];
  v27 = (_BYTE *)a1[53].n64_u64[0];
  if ( v27 == nullptr )
    goto LABEL_154;
  v27[128] = v23;
  if ( (v24 & 1) != 0 )
    v28 = a1[73].n64_u8[0] ^ 1;
  else
    v28 = 0;
  v174 = v28 == 0;
  v29 = a1[82].n64_u8[4];
  v30 = !v174;
  v27[129] = v30;
  if ( v29 != 0 )
    v31 = a1[73].n64_u8[0] ^ 1;
  else
    v31 = 0;
  v32 = v31 != 0;
  v174 = v29 == 0;
  v33 = v24 & 1;
  if ( v174 )
    v34 = 0;
  else
    v34 = ~v11;
  v27[130] = v32;
  if ( (v34 & v33) != 0 )
    v35 = a1[73].n64_u8[0] ^ 1;
  else
    v35 = 0;
  v36 = a1[82].n64_u8[5];
  v27[131] = v35 != 0;
  if ( v36 != 0 )
    v37 = ~v12;
  else
    v37 = 0;
  if ( (v37 & v33) != 0 )
  {
    if ( a1[73].n64_u8[0] == 0 )
    {
      GrahamVR_Admin_GrahamVRAdminPanel__BeginDrag(a1, 1);
      goto LABEL_50;
    }
  }
  else if ( a1[73].n64_u8[0] == 0 )
  {
    goto LABEL_50;
  }
  if ( v36 == 0 && a1[73].n64_u8[1] != 0 )
    GrahamVR_Admin_GrahamVRAdminPanel__EndDrag(a1);
LABEL_50:
  v38 = a1[53].n64_u64[0];
  if ( v38 == 0 )
    goto LABEL_154;
  *(_QWORD *)(v38 + 132) = 0;
  if ( a1[73].n64_u8[0] == 0 )
  {
    if ( (v24 & 1) != 0 )
    {
      v56 = fabsf(v14);
      if ( v56 > 0.25 && v56 > fabsf(v15) )
        *(float *)(v38 + 132) = v14;
      if ( v15 > 0.6 )
      {
        v57 = 1;
        goto LABEL_114;
      }
      if ( v15 < -0.6 )
      {
        v57 = -1;
LABEL_114:
        if ( v57 == a1[90].n64_u32[0] )
        {
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < a1[90].n64_f32[1] )
            goto LABEL_121;
          v170 = a1[53].n64_u64[0];
          if ( v170 == 0 )
            goto LABEL_154;
          *(_DWORD *)(v170 + 136) = v57;
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v172 = 0.08;
        }
        else
        {
          a1[90].n64_u32[0] = v57;
          *(_DWORD *)(v38 + 136) = v57;
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v172 = 0.4;
        }
        a1[90].n64_f32[1] = v171 + v172;
        goto LABEL_121;
      }
    }
    a1[90].n64_u32[0] = 0;
    goto LABEL_121;
  }
  if ( fabsf(v14) > 0.25 )
  {
    v193 = v7;
    v39 = v6;
    v40 = v8;
    v41 = v20;
    v42 = v5;
    v43 = v9;
    if ( unk_6E343E2 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E343E2 = 1;
    }
    v44 = a1[73].n64_f32[1];
    v45.n64_u64[0] = a1[74].n64_u64[0];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v46 = vmul_f32(v45, v45).n64_u64[0];
    v47 = (float32x2_t *)((char *)a1 + 588);
    v48 = sqrtf((float)((float)(v44 * v44) + *(float *)&v46) + *((float *)&v46 + 1));
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
    if ( v48 <= 0.0001 )
    {
      v54.n64_u64[0] = v47->n64_u64[0];
      v55 = a1[74].n64_f32[1];
    }
    else
    {
      v50 = 2.5;
      v51 = v48 * (float)((float)((float)(v14 * v49) * 1.6) + 1.0);
      if ( v51 <= 2.5 )
        v50 = v51;
      if ( v51 >= 0.25 )
        v52 = v50;
      else
        v52 = 0.25;
      v53 = v52 / v48;
      v54.n64_u64[0] = vmul_n_f32((float32x2_t)v47->n64_u64[0], v52 / v48).n64_u64[0];
      v55 = v53 * a1[74].n64_f32[1];
    }
    v8 = v40;
    v6 = v39;
    v7 = v193;
    v9 = v43;
    v47->n64_u64[0] = v54.n64_u64[0];
    v5 = v42;
    a1[74].n64_f32[1] = v55;
    v20 = v41;
  }
LABEL_121:
  LODWORD(v173) = a1[93].n64_u8[4];
  a1[84].n64_f32[1] = v5;
  a1[85].n64_f32[0] = v6;
  a1[84].n64_f32[0] = v195;
  a1[87].n64_f32[0] = v8;
  a1[87].n64_f32[1] = v7;
  a1[88].n64_f32[0] = v9;
  if ( (_DWORD)v173 != 0 )
  {
    LOBYTE(v173) = a1[82].n64_u8[6];
    if ( (_BYTE)v173 != 0 )
    {
      v174 = v11 != 0 || a1[82].n64_u8[4] == 0;
      v175 = v174;
      if ( ((v175 | v24) & 1) != 0 )
      {
        LOBYTE(v173) = 0;
      }
      else
      {
        v173 = a1[53].n64_u64[0];
        if ( v173 == 0 )
          goto LABEL_154;
        LOBYTE(v173) = *(_DWORD *)(v173 + 548) == 0;
      }
    }
  }
  a1[98].n64_u8[1] = v173;
  if ( ((v25 | v24) & 1) != 0 )
  {
    a1[88].n64_u8[4] = v25 ^ 1;
    if ( ((v25 ^ 1) & 1) == 0 )
      goto LABEL_142;
LABEL_140:
    v178 = a1[49].n64_u64[0];
    if ( v178 == 0 )
      goto LABEL_154;
    ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, double))UnityEngine_Transform__TransformPoint)(
      v178,
      0,
      v21->n64_f32[0] - (float)(v191.n64_f32[0] * 0.5),
      (float)(v20 * 0.5) - *v22,
      0.0);
    goto LABEL_143;
  }
  v176 = a1[53].n64_u64[0];
  if ( v176 == 0 )
    goto LABEL_154;
  if ( *(_DWORD *)(v176 + 548) != 0 )
  {
    a1[88].n64_u8[4] = 1;
    goto LABEL_140;
  }
  v177 = a1[73].n64_u8[0];
  a1[88].n64_u8[4] = v177;
  if ( v177 != 0 )
    goto LABEL_140;
LABEL_142:
  v179 = (float)(v8 * 0.4) + v195;
  v180 = (float)(v7 * 0.4) + v5;
  v181 = (float)(v9 * 0.4) + v6;
LABEL_143:
  v182 = a1[53].n64_u64[0];
  a1[85].n64_f32[1] = v179;
  a1[86].n64_f32[0] = v180;
  a1[86].n64_f32[1] = v181;
  if ( v182 != 0 )
  {
    if ( *(_BYTE *)(v182 + 131) != 0 )
      a1[91].n64_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    if ( a1[82].n64_u8[4] == 0 )
    {
      v184 = a1[92].n64_u8[4];
      if ( v184 == 0 )
        goto LABEL_149;
      GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, a1[35].n64_u64[0], 0.8);
      v184 = a1[82].n64_u8[4];
      if ( v184 == 0 )
        goto LABEL_149;
    }
    v183 = a1[53].n64_u64[0];
    if ( v183 != 0 )
    {
      v184 = *(_DWORD *)(v183 + 548) != 0;
LABEL_149:
      a1[92].n64_u8[4] = v184;
      return;
    }
  }
LABEL_154:
  v185 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Admin_GrahamVRAdminPanel__BuildWindow(v185);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void BuildWindow()
// RVA 0x2FAE574-0x2FAE8F0
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__BuildWindow(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x9
  float32x2_t *v4; // x8
  int v5; // w9
  unsigned __int32 v6; // w10
  float32x2_t v7; // d0
  __int64 v8; // x20
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  float v12; // s3
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  float v17; // s8
  float v18; // s0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  int v28; // w8
  int v29; // w9
  _BOOL8 v30; // x2
  __int64 v31; // x8
  int v32; // w23
  long double v33; // q0
  __int64 v34; // x8
  __int64 v35; // x20
  bool v36; // zf
  __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x20
  float v40; // s0
  __int64 v41; // x0

  if ( (unk_6E34AC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ParticleRect);
    unk_6E34AC4 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 744) )
    GrahamVR_Admin_GrahamVRAdminPanel__RefreshProfile(a1);
  v2 = *(_QWORD *)(a1 + 424);
  if ( v2 == 0 )
    goto LABEL_55;
  *(_QWORD *)(v2 + 112) = *(_QWORD *)(a1 + 232);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 112);
  v3 = *(_QWORD *)(a1 + 424);
  if ( v3 == 0 )
    goto LABEL_55;
  v4 = *(float32x2_t **)(a1 + 432);
  *(_BYTE *)(v3 + 148) = *(_BYTE *)(a1 + 224);
  if ( v4 == nullptr )
    goto LABEL_55;
  v7.n64_u64[0] = *(unsigned __int64 *)(a1 + 120);
  v5 = *(unsigned __int8 *)(a1 + 208);
  v6 = *(_DWORD *)(a1 + 212);
  v4[14].n64_u64[0] = v7.n64_u64[0];
  v4[12].n64_u8[4] = v5;
  v7.n64_u32[0] = *(_DWORD *)(a1 + 216);
  v4[13].n64_u32[0] = v6;
  v4[13].n64_u32[1] = v7.n64_u32[0];
  if ( v5 != 0 )
  {
    v8 = *(_QWORD *)(a1 + 400);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 432);
      if ( v9 == 0 )
        goto LABEL_55;
      GrahamVR_Admin_GrahamVRAdminWindow__get_ParticleArea(v9, 0);
      v13 = *(_QWORD *)(a1 + 400);
      if ( v13 == 0 )
        goto LABEL_55;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float))UnityEngine_Material__SetVector)(
        v13,
        StringLiteral__ParticleRect,
        0,
        v10 - (float)(*(float *)(a1 + 120) * 0.5),
        (float)(*(float *)(a1 + 124) * 0.5) - (float)(v12 + v11));
    }
  }
  v14 = *(_QWORD *)(a1 + 416);
  if ( v14 == 0 )
    goto LABEL_55;
  v7.n64_u32[0] = *(_DWORD *)(a1 + 120);
  GrahamVR_Admin_GrahamVRAdminDrawList__SetCanvas(v14, v7, *(float *)(a1 + 124), 10.0);
  GrahamVR_Admin_GrahamVRAdminPanel__UpdateShown(a1, *(unsigned __int8 *)(a1 + 748));
  v16 = *(_QWORD *)(a1 + 424);
  v15 = *(_QWORD *)(a1 + 432);
  v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  if ( v15 == 0
    || (GrahamVR_Admin_GrahamVRAdminWindow__Build(v15, v16, 0, v17, v18),
        GrahamVR_Admin_GrahamVRAdminPanel__DrawPointer(a1),
        (v25 = *(_QWORD *)(a1 + 416)) == 0)
    || (GrahamVR_Admin_GrahamVRAdminDrawList__Upload(v25, 0, v19, v20, v21, v22, v23, v24),
        (v26 = *(_QWORD *)(a1 + 432)) == 0)
    || *(_BYTE *)(v26 + 120) != 0
    && (GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(a1, 0), (v26 = *(_QWORD *)(a1 + 432)) == 0) )
  {
LABEL_55:
    v41 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminPanel__Toggle(v41);
    return;
  }
  if ( *(_BYTE *)(v26 + 123) != 0 )
  {
    if ( *(_BYTE *)(a1 + 584) == 0 )
    {
      GrahamVR_Admin_GrahamVRAdminPanel__BeginDrag(a1, 0);
      goto LABEL_28;
    }
  }
  else if ( *(_BYTE *)(a1 + 584) == 0 )
  {
    goto LABEL_28;
  }
  if ( *(_BYTE *)(a1 + 585) == 0 && *(_BYTE *)(a1 + 660) == 0 )
    GrahamVR_Admin_GrahamVRAdminPanel__EndDrag(a1);
LABEL_28:
  v27 = *(_QWORD *)(a1 + 432);
  if ( v27 == 0 )
    goto LABEL_55;
  v28 = *(unsigned __int8 *)(v27 + 121);
  v29 = *(unsigned __int8 *)(v27 + 122);
  if ( v28 != 0 )
  {
    v30 = v29 != 0;
LABEL_33:
    GrahamVR_Admin_GrahamVRAdminPanel__SaveCardState(a1, v28 != 0, v30);
    goto LABEL_34;
  }
  if ( v29 != 0 )
  {
    v30 = true;
    goto LABEL_33;
  }
LABEL_34:
  v31 = *(_QWORD *)(a1 + 424);
  if ( v31 == 0 )
    goto LABEL_55;
  v32 = *(_DWORD *)(v31 + 544);
  if ( v32 != 0 && v32 != *(_DWORD *)(a1 + 716) && *(_BYTE *)(a1 + 748) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminPanel__Haptic(a1, 0.06, 0.01);
    if ( *(_BYTE *)(a1 + 304) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 736) )
    {
      *(__n128 *)&v33 = GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, *(_QWORD *)(a1 + 264), 0.45);
      *(float *)(a1 + 736) = ((float (__fastcall *)(_QWORD, long double))UnityEngine_Time__get_unscaledTime)(0, v33)
                           + 0.06;
    }
  }
  v34 = *(_QWORD *)(a1 + 424);
  if ( v34 == 0 )
    goto LABEL_55;
  if ( v32 != 0 && *(_BYTE *)(v34 + 131) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminPanel__Haptic(a1, 0.22, 0.02);
    v35 = *(_QWORD *)(a1 + 272);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v36 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) == 0;
    v37 = 288;
    v38 = *(_QWORD *)(a1 + 272);
    if ( !v36 )
      v37 = 272;
    v39 = *(_QWORD *)(a1 + v37);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
      v40 = 0.9;
    else
      v40 = *(float *)(a1 + 300) * 4.0;
    GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, v39, v40);
  }
  *(_DWORD *)(a1 + 716) = v32;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void Toggle()
// RVA 0x2FAE8F0-0x2FAE900
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Toggle(__int64 a1)
{
  GrahamVR_Admin_GrahamVRAdminPanel__SetOpen(a1, *(_BYTE *)(a1 + 748) == 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void PlaceInFront()
// RVA 0x2FAE900-0x2FAEC14
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__PlaceInFront(__int64 a1)
{
  __int64 HeadTransform; // x20
  __int64 result; // x0
  float v4; // s0
  int32x2_t v5; // d3
  float v6; // s2
  float v7; // s8
  float v8; // s2
  float v9; // s8
  float32x2_t v10; // d9
  __int64 v11; // x8
  __int64 v12; // x8
  char *v13; // x9
  float32x2_t v14; // d0
  long double v15; // q1
  float v16; // s4
  float32x2_t v17; // d8
  float v18; // s2
  float v19; // s9
  float32x2_t *v20; // x8
  float v21; // s8
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  __int64 v26; // x0
  float v27; // s10
  float v28; // s11
  float v29; // s12
  float v30; // s13
  __int64 v31; // x0
  float v32; // [xsp+0h] [xbp+0h]
  float v33; // [xsp+10h] [xbp+10h]
  float v34; // [xsp+10h] [xbp+10h]
  float v35; // [xsp+10h] [xbp+10h]
  long double v36; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34ABD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ABD = 1;
  }
  HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(HeadTransform, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( HeadTransform == 0 )
      goto LABEL_28;
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HeadTransform, 0);
    v7 = v6;
    if ( (float)((float)(v4 * v4) + (float)(v7 * v7)) < 0.0001 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(HeadTransform, 0);
      v7 = v8;
    }
    if ( byte_6E3446D[0] == 0 )
    {
      v33 = v4;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v4 = v33;
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v34 = v4;
      ((void (*)(void))unk_2D83AB4)();
      v4 = v34;
    }
    v5.n64_f32[0] = sqrtf((float)(v4 * v4) + (float)(v7 * v7));
    if ( v5.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v10.n64_u64[0] = *(unsigned __int64 *)v11;
      v9 = *(float *)(v11 + 8);
    }
    else
    {
      v9 = v7 / v5.n64_f32[0];
      v10.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v4), vdup_lane_s32(v5, 0)).n64_u64[0];
    }
    v12 = 104;
    if ( *(float *)(a1 + 632) <= 0.0 )
    {
      v13 = (_BYTE *)(&qword_68 + 4);
    }
    else
    {
      v12 = 632;
      v13 = "Android";
    }
    v32 = *(float *)(a1 + v12);
    v35 = *(float *)&v13[a1];
    v14.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
    v14.n64_u32[1] = LODWORD(v15);
    v16 = v9 * v32;
    v17.n64_u64[0] = vadd_f32(vmul_n_f32(v10, v32), v14).n64_u64[0];
    v19 = v16 + v18;
    if ( unk_6E343E6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E6 = 1;
    }
    v20 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    *(float32x2_t *)&v15 = vadd_f32(v17, vmul_n_f32(v20[3], v35));
    v21 = v19 + (float)(v35 * v20[4].n64_f32[0]);
    v36 = v15;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminPanel__FaceAway();
    v26 = *(_QWORD *)(a1 + 392);
    if ( v26 != 0 )
    {
      v27 = v22;
      v28 = v23;
      v29 = v24;
      v30 = v25;
      ((void (__fastcall *)(__int64, _QWORD, long double, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v26,
        0,
        v36,
        *((float *)&v36 + 1),
        v21,
        v22,
        v23,
        v24,
        v25);
      *(float *)(a1 + 564) = v21;
      *(_QWORD *)(a1 + 556) = *(_QWORD *)&v36;
      *(float *)(a1 + 568) = v27;
      *(float *)(a1 + 572) = v28;
      *(float *)(a1 + 576) = v29;
      *(float *)(a1 + 580) = v30;
      result = GrahamVR_Admin_GrahamVRAdminPanel__StoreBodyPose(a1);
      *(_BYTE *)(a1 + 525) = 1;
    }
    else
    {
LABEL_28:
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminPanel__RefreshProfile(v31);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void RefreshProfile()
// RVA 0x2FAEC14-0x2FAEDCC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__RefreshProfile(__int64 a1)
{
  float v2; // s0
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  char v7; // w0
  __int64 v8; // x1
  __int64 Instance; // x20
  __int64 result; // x0
  __int64 v11; // x8
  int v12; // w10
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  if ( (unk_6E34AC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E34AC5 = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v3 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  *(float *)(a1 + 744) = v2 + 1.0;
  if ( v3 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v4 == 0 )
      goto LABEL_26;
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    v5 = 0;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v5, 0) & 1) != 0 )
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
           StringLiteral_Username,
           **(_QWORD **)(unk_6E4F698 + 184LL),
           0);
  v6 = *(_QWORD *)(a1 + 432);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v5, 0);
  if ( v6 == 0 )
  {
LABEL_26:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__SafeCall(v13, v14, v15);
  }
  if ( (v7 & 1) != 0 )
    v8 = StringLiteral_Player;
  else
    v8 = v5;
  *(_QWORD *)(v6 + 40) = v8;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 40);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_Networking_GrahamVRNetworkManager__get_Instance(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( Instance != 0 )
    {
      v11 = *(_QWORD *)(a1 + 432);
      if ( v11 != 0 )
      {
        v12 = *(_DWORD *)(Instance + 72);
        *(_QWORD *)(v11 + 48) = *(_QWORD *)(Instance + 64);
        *(_DWORD *)(v11 + 56) = v12;
        *(_DWORD *)(v11 + 60) = 1065353216;
        return result;
      }
    }
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void SafeCall(GrahamVRAdminModule module, int callback)
// RVA 0x2FAEDCC-0x2FAEF0C
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SafeCall(__int64 a1, _BYTE *a2, int a3)
{
  if ( a2 != nullptr && a2[32] == 0 )
  {
    if ( a3 > 1 )
    {
      if ( a3 == 2 )
      {
        (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a2 + 616LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 624LL));
      }
      else if ( a3 == 3 )
      {
        (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a2 + 632LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 640LL));
      }
    }
    else if ( a3 != 0 )
    {
      if ( a3 == 1 )
        (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a2 + 600LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 608LL));
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a2 + 584LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 592LL));
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void Play(AudioClip clip, float volume)
// RVA 0x2FAEF0C-0x2FAF024
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Play(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1

  if ( (unk_6E34ABB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ABB = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 456);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
    if ( (result & 1) != 0 && *(float *)(a1 + 296) > 0.0 )
    {
      v6 = *(_QWORD *)(a1 + 456);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v6, 0);
        if ( *(_QWORD *)(a1 + 392) != 0 )
        {
          v8 = v7;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 392), 0);
          if ( v8 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v8, 0);
            if ( *(_QWORD *)(a1 + 456) != 0 )
              JUMPOUT(0x6297490);
          }
        }
      }
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminPanel__Haptic(v9, v10, v11);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void Haptic(float amplitude, float seconds)
// RVA 0x2FAF024-0x2FAF0B8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Haptic(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  unsigned int v9; // w19

  v1 = result;
  if ( (unk_6E34AA7 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34AA7 = 1;
  }
  if ( *(_BYTE *)(v1 + 88) != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0);
    if ( (result & 1) != 0 )
    {
      v9 = *(_DWORD *)(v1 + 44);
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Admin_GrahamVRAdminInput__Haptic(v9, v2, v3, v4, v5, v6, v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void EndDrag()
// RVA 0x2FAF0B8-0x2FAF328
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__EndDrag(__int64 a1)
{
  __int64 v2; // x21
  __int64 HeadTransform; // x20
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s11
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s8
  float v13; // s10
  float v14; // s9
  float v15; // s11
  float v16; // s1
  float v17; // s12
  float v18; // s2
  float v19; // s13
  float v20; // s11
  float v21; // s1
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s12
  int v26; // w8
  float v27; // s0
  float v28; // s8
  float v29; // s9
  float v30; // s1
  float v31; // s0
  float v32; // s0
  __int64 v33; // x1
  __int64 v35; // x0
  __int64 v36; // x1

  if ( (unk_6E34AC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AC2 = 1;
  }
  *(_WORD *)(a1 + 584) = 0;
  v2 = GrahamVR_Admin_GrahamVRAdminPanel__PointerTransform(a1);
  HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(HeadTransform, 0, 0) & 1) == 0 )
    goto LABEL_28;
  if ( v2 != 0 )
  {
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v6 = v5;
    v8 = v7;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    if ( HeadTransform != 0 )
    {
      v12 = v4 + v9;
      v13 = v6 + v10;
      v14 = v8 + v11;
      v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
      v17 = v16;
      v19 = v18;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminPanel__FaceAway(v12, v13, v14, v15, v17, v19);
      GrahamVR_Admin_GrahamVRAdminPanel__StoreBodyPose(a1);
      v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
      v22 = v13 - v21;
      v23 = 0.6;
      v25 = v24;
      v26 = byte_6E343E2[0];
      if ( v22 <= 0.6 )
        v23 = v22;
      if ( v22 >= -0.8 )
        v27 = v23;
      else
        v27 = -0.8;
      *(float *)(a1 + 636) = v27;
      if ( v26 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      v28 = v12 - v20;
      v29 = v14 - v25;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v30 = 2.5;
      v31 = sqrtf((float)(v28 * v28) + (float)(v29 * v29));
      if ( v31 <= 2.5 )
        v30 = v31;
      if ( v31 >= 0.25 )
        v32 = v30;
      else
        v32 = 0.25;
      *(float *)(a1 + 632) = v32;
LABEL_28:
      v33 = *(_QWORD *)(a1 + 280);
      *(_BYTE *)(a1 + 525) = 1;
      *(_DWORD *)(a1 + 628) = 1051931443;
      return GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, v33);
    }
  }
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__UpdateShown(v35, v36);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void UpdateShown(bool open)
// RVA 0x2FAF328-0x2FAF5B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__UpdateShown(_QWORD *a1, char a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  int v6; // w2
  int v7; // w9
  __int64 v8; // x0
  __int64 v9; // x0
  unsigned int v10; // w20
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  _BYTE *v15; // x1
  __int64 v16; // x8
  __int64 v17; // x10
  unsigned int v18; // w20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x10
  int v23; // w2
  int v24; // w8
  __int64 v25; // x0

  v2 = 115556352;
  if ( (unk_6E34AB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
    unk_6E34AB4 = 1;
  }
  v5 = a1[44];
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 24);
    v7 = *(_DWORD *)(v5 + 28) + 1;
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)(v5 + 28) = v7;
    if ( v6 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v5 + 16), 0);
    if ( (a2 & 1) != 0 )
    {
      v8 = a1[54];
      if ( v8 == 0 )
        goto LABEL_34;
      GrahamVR_Admin_GrahamVRAdminWindow__GatherShown(v8, a1[44], 0);
    }
    v9 = a1[45];
    if ( v9 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        v11 = a1[44];
        if ( (signed int)v10 >= *(_DWORD *)(v9 + 24) )
        {
          if ( v11 != 0 )
          {
            v18 = 0;
            while ( 1 )
            {
              v2 = a1[45];
              if ( (signed int)v18 >= *(_DWORD *)(v11 + 24) )
                goto LABEL_35;
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v11,
                      v18,
                      M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
              if ( v2 == 0 )
                break;
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                      v2,
                      v19,
                      M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Contains__)
                  & 1) == 0 )
              {
                v20 = a1[44];
                if ( v20 == 0 )
                  goto LABEL_34;
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v20,
                        v18,
                        M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
                if ( v21 == 0 )
                  goto LABEL_34;
                v15 = *(_BYTE **)(v21 + 80);
                if ( v15 != nullptr )
                {
                  v16 = M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo;
                  v22 = *(unsigned __int8 *)(M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo + 304LL);
                  if ( *(unsigned __int8 *)(*(_QWORD *)v15 + 304LL) < (unsigned int)v22
                    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 200LL) + 8 * v22 - 8) != M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo )
                  {
                    goto LABEL_39;
                  }
                }
                GrahamVR_Admin_GrahamVRAdminPanel__SafeCall((__int64)a1, v15, 2);
              }
              v11 = a1[44];
              ++v18;
              if ( v11 == 0 )
                goto LABEL_34;
            }
          }
          goto LABEL_34;
        }
        v12 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v11 == 0 )
          goto LABEL_34;
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                v11,
                v12,
                M_Method_System_Collections_Generic_List_GrahamVRAdminSection__Contains__)
            & 1) == 0 )
        {
          v13 = a1[45];
          if ( v13 == 0 )
            goto LABEL_34;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v13,
                  v10,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminSection__get_Item__);
          if ( v14 == 0 )
            goto LABEL_34;
          v15 = *(_BYTE **)(v14 + 80);
          if ( v15 != nullptr )
          {
            v16 = M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo;
            v17 = *(unsigned __int8 *)(M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo + 304LL);
            if ( *(unsigned __int8 *)(*(_QWORD *)v15 + 304LL) < (unsigned int)v17
              || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 200LL) + 8 * v17 - 8) != M_GrahamVR_Admin_GrahamVRAdminModule_TypeInfo )
            {
              break;
            }
          }
          GrahamVR_Admin_GrahamVRAdminPanel__SafeCall((__int64)a1, v15, 3);
        }
        v9 = a1[45];
        ++v10;
        if ( v9 == 0 )
          goto LABEL_34;
      }
LABEL_39:
      v25 = ((__int64 (__fastcall *)(_BYTE *, __int64))unk_2D83F60)(v15, v16);
      return GrahamVR_Admin_GrahamVRAdminPanel__SelectTab(v25);
    }
  }
  while ( 1 )
  {
LABEL_34:
    ((void (*)(void))unk_2D83BE0)();
LABEL_35:
    if ( v2 != 0 )
    {
      v23 = *(_DWORD *)(v2 + 24);
      v24 = *(_DWORD *)(v2 + 28) + 1;
      *(_DWORD *)(v2 + 24) = 0;
      *(_DWORD *)(v2 + 28) = v24;
      if ( v23 < 1
        || (((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0), (v2 = a1[45]) != 0) )
      {
        JUMPOUT(0x3B0220C);
      }
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void SelectTab(string tabName)
// RVA 0x2FAF5B4-0x2FAF5C8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SelectTab(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 432);
  if ( result != 0 )
    return GrahamVR_Admin_GrahamVRAdminWindow__SelectTab(result, a2, 0);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void ResetPlacement()
// RVA 0x2FAF5C8-0x2FAF630
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ResetPlacement(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s1
  int v9; // s2
  int v10; // s3
  __int64 v11; // x0
  __int64 v12; // x1

  v1 = *(unsigned __int8 *)(a1 + 748);
  *(_BYTE *)(a1 + 525) = 0;
  *(_DWORD *)(a1 + 632) = -1082130432;
  if ( v1 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminPanel__PlaceInFront(a1);
    v3 = *(_QWORD *)(a1 + 392);
    if ( v3 != 0
      && (v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
          v5 = *(_QWORD *)(a1 + 392),
          *(float *)(a1 + 600) = v4,
          *(_DWORD *)(a1 + 604) = v6,
          *(_DWORD *)(a1 + 608) = v7,
          v5 != 0) )
    {
      *(float *)(a1 + 612) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
      *(_DWORD *)(a1 + 616) = v8;
      *(_DWORD *)(a1 + 620) = v9;
      *(_DWORD *)(a1 + 624) = v10;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Admin_GrahamVRAdminPanel__ApplyBrightness(v11, v12);
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void ApplyBrightness(Material target)
// RVA 0x2FAF630-0x2FAF6E0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ApplyBrightness(__int64 a1, __int64 a2)
{
  float v4; // s0
  float v5; // s1
  float v6; // s8
  __int64 v7; // x0

  if ( (unk_6E34AA9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Lift);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Brightness);
    unk_6E34AA9 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = 4.0;
    v5 = *(float *)(a1 + 220);
    if ( v5 <= 4.0 )
      v4 = *(float *)(a1 + 220);
    if ( v5 >= 0.25 )
      v6 = v4;
    else
      v6 = 0.25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
      a2,
      StringLiteral__Brightness,
      0,
      v6);
    JUMPOUT(0x62C1000);
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v7);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void SaveSettings()
// RVA 0x2FAF6E0-0x2FAF9C0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E34AAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_alwaysOnTop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_uiVolume);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_panelScale);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerTilt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_anchor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_brightness);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_particles2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_hoverSounds);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_saved);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_toggleButton);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_backgroundOpacity2);
    ((void (__fastcall *)(int *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_toggleModifier);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_animations);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_rayFromVisibleHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_pointerSmoothing);
    unk_6E34AAA = 1;
  }
  result = GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(a1);
  if ( *(_BYTE *)(a1 + 96) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_toggleButton,
      *(unsigned int *)(a1 + 32),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      *(_QWORD *)&StringLiteral_GrahamAdminPanel_toggleModifier,
      *(unsigned int *)(a1 + 36),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_pointerHand,
      *(unsigned int *)(a1 + 44),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_anchor,
      *(unsigned int *)(a1 + 100),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_panelScale,
      0,
      *(float *)(a1 + 112));
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_backgroundOpacity2,
      0,
      *(float *)(a1 + 216));
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_brightness,
      0,
      *(float *)(a1 + 220));
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_pointerSmoothing,
      0,
      *(float *)(a1 + 80));
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_pointerTilt,
      0,
      *(float *)(a1 + 48));
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_rayFromVisibleHand,
      *(unsigned __int8 *)(a1 + 52),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_particles2,
      *(unsigned __int8 *)(a1 + 208),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_haptics,
      *(unsigned __int8 *)(a1 + 88),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_alwaysOnTop,
      *(unsigned __int8 *)(a1 + 132),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_animations,
      *(unsigned __int8 *)(a1 + 224),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_hoverSounds,
      *(unsigned __int8 *)(a1 + 304),
      0);
    ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_PlayerPrefs__SetFloat)(
      StringLiteral_GrahamAdminPanel_uiVolume,
      0,
      *(float *)(a1 + 296));
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_saved,
      1,
      0);
    JUMPOUT(0x62E7028);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void ResetSettings()
// RVA 0x2FAF9C0-0x2FAFAAC
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__ResetSettings(__int64 a1)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // d1
  int v5; // s0
  char v6; // w10
  char v7; // w11
  int v8; // s2
  int v9; // s0
  char v10; // w10
  char v11; // w11
  int v12; // s0
  __int64 v13; // x0

  if ( (unk_6E34AAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_saved);
    unk_6E34AAB = 1;
  }
  v2 = *(_DWORD *)(a1 + 472);
  v3 = *(_DWORD *)(a1 + 476);
  v4 = *(_QWORD *)(a1 + 484);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 464);
  v5 = *(_DWORD *)(a1 + 480);
  v6 = *(_BYTE *)(a1 + 502);
  *(_DWORD *)(a1 + 44) = v2;
  LOBYTE(v2) = *(_BYTE *)(a1 + 500);
  v7 = *(_BYTE *)(a1 + 503);
  *(_DWORD *)(a1 + 100) = v3;
  LOBYTE(v3) = *(_BYTE *)(a1 + 501);
  v8 = *(_DWORD *)(a1 + 492);
  *(_DWORD *)(a1 + 112) = v5;
  v9 = *(_DWORD *)(a1 + 496);
  *(_BYTE *)(a1 + 52) = v2 & 1;
  LOBYTE(v2) = v6 & 1;
  v10 = *(_BYTE *)(a1 + 504);
  *(_BYTE *)(a1 + 208) = v3 & 1;
  LOBYTE(v3) = v7 & 1;
  v11 = *(_BYTE *)(a1 + 505);
  *(_DWORD *)(a1 + 48) = v9;
  v12 = *(_DWORD *)(a1 + 508);
  v13 = StringLiteral_GrahamAdminPanel_saved;
  *(_BYTE *)(a1 + 88) = v2;
  *(_BYTE *)(a1 + 132) = v3;
  *(_QWORD *)(a1 + 216) = v4;
  *(_DWORD *)(a1 + 80) = v8;
  *(_BYTE *)(a1 + 224) = v10 & 1;
  *(_BYTE *)(a1 + 304) = v11 & 1;
  *(_DWORD *)(a1 + 296) = v12;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__DeleteKey)(v13, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  GrahamVR_Admin_GrahamVRAdminPanel__ApplyLook(a1);
  GrahamVR_Admin_GrahamVRAdminPanel__ResetPlacement(a1);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void FactoryReset()
// RVA 0x2FAFAAC-0x2FAFAB8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__FactoryReset(__int64 result)
{
  *(_BYTE *)(result + 524) = 1;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static List<Type> FindModuleTypes()
// RVA 0x2FAFAB8-0x2FAFE18
__int64 GrahamVR_Admin_GrahamVRAdminPanel__FindModuleTypes()
{
  __int64 v0; // x19
  __int64 v1; // x20
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x8
  unsigned __int64 v7; // x25
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x0
  __int64 v18; // x0
  int v19; // w1
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E34AB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Reflection_ConstructorInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminModuleIgnoreAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminModule_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Type__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Type___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Type__TypeInfo);
    unk_6E34AB3 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Type__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_Type___ctor__);
  v1 = M_GrahamVR_Admin_GrahamVRAdminModule_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v1, 0);
  v3 = v2;
  if ( v2 == 0 )
    goto LABEL_35;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 776LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 784LL));
  if ( v4 == 0 )
    goto LABEL_36;
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 616LL))(
                   v4,
                   *(_QWORD *)(*(_QWORD *)v4 + 624LL));
  if ( v5 == nullptr )
  {
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
LABEL_41:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v5;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  while ( 1 )
  {
    v6 = v5[3];
    if ( (int)v6 < 1 )
      return v0;
    v7 = 0;
    while ( v7 < (unsigned int)v6 )
    {
      v8 = v5[v7 + 4];
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v8, 0, 0) & 1) == 0 )
      {
        if ( v8 == 0 )
          goto LABEL_40;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsAbstract)(v8, 0) & 1) == 0
          && ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 664LL))(
                v8,
                *(_QWORD *)(*(_QWORD *)v8 + 672LL))
            & 1) == 0 )
        {
          if ( v3 == 0 )
            goto LABEL_40;
          if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 696LL))(
                  v3,
                  v8,
                  *(_QWORD *)(*(_QWORD *)v3 + 704LL))
              & 1) != 0 )
          {
            v9 = M_GrahamVR_Admin_GrahamAdminModuleIgnoreAttribute_var;
            if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9, 0);
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 504LL))(
                    v8,
                    v10,
                    0,
                    *(_QWORD *)(*(_QWORD *)v8 + 512LL))
                & 1) == 0 )
            {
              v11 = unk_6E4F6E8;
              if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v11 = unk_6E4F6E8;
              }
              v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__GetConstructor)(
                      v8,
                      *(_QWORD *)(*(_QWORD *)(v11 + 184) + 16LL),
                      0);
              if ( *(_DWORD *)(M_System_Reflection_ConstructorInfo_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Reflection_ConstructorInfo_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_ConstructorInfo__op_Equality)(
                      v12,
                      0,
                      0)
                  & 1) == 0 )
              {
                if ( v0 == 0 )
                  goto LABEL_40;
                v13 = *(_QWORD *)(v0 + 16);
                v14 = M_Method_System_Collections_Generic_List_Type__Add__;
                ++*(_DWORD *)(v0 + 28);
                if ( v13 == 0 )
                  goto LABEL_40;
                v15 = *(int *)(v0 + 24);
                if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v0,
                    v8,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v16 = v13 + 8 * v15;
                  *(_DWORD *)(v0 + 24) = v15 + 1;
                  *(_QWORD *)(v16 + 32) = v8;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v8);
                }
              }
            }
          }
        }
      }
      LODWORD(v6) = *((_DWORD *)v5 + 6);
      if ( (__int64)++v7 >= (int)v6 )
        return v0;
    }
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_35:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_36:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    if ( v19 != 1 )
      break;
    v5 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
    v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Reflection_ReflectionTypeLoadException_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v20, *(_QWORD *)*v5) & 1) == 0 )
      goto LABEL_41;
    v5 = (_QWORD *)*v5;
    ((void (*)(void))__cxa_end_catch)();
    if ( v5 != nullptr )
    {
      v5 = (_QWORD *)v5[18];
      if ( v5 != nullptr )
        continue;
    }
    goto LABEL_40;
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
  v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
  return GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0___ctor(v22);
}


// ===== GrahamVRAdminPanel.<> :: public void .ctor()
// RVA 0x2FAFE18-0x2FAFE20
void GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static int Hash(string text)
// RVA 0x2FAFE28-0x2FAFEA0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__Hash(__int64 a1)
{
  unsigned int v2; // w20
  unsigned int v3; // w21
  unsigned __int16 v4; // w0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( a1 != 0 )
  {
    v2 = -2128831035;
    if ( *(int *)(a1 + 16) >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a1, v3++, 0);
        v2 = 16777619 * (v2 ^ v4);
      }
      while ( (signed int)v3 < *(_DWORD *)(a1 + 16) );
    }
    return v2;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__GetTab(v6, v7);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private GrahamAdminTabInfo GetTab(string tabName)
// RVA 0x2FAFEA0-0x2FB00C8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__GetTab(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x22
  __int64 v3; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  int v9; // w0
  __int64 v10; // x8
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x9
  int v14; // w24
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  v3 = 115556352;
  if ( (unk_6E34AB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminTabInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__Insert__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__get_Item__);
    unk_6E34AB1 = 1;
  }
  v6 = *(_QWORD *)(a1 + 432);
  if ( v6 != 0 )
  {
    v2 = &M_Method_System_Collections_Generic_List_GrahamAdminTabInfo__Insert__;
    v3 = 0;
    while ( 1 )
    {
      v7 = *(_QWORD *)(v6 + 64);
      if ( v7 == 0 )
        break;
      if ( (int)v3 >= *(_DWORD *)(v7 + 24) )
      {
        v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamAdminTabInfo_TypeInfo);
        GrahamVR_Admin_GrahamAdminTabInfo___ctor(v3);
        if ( v3 != 0 )
        {
          *(_QWORD *)(v3 + 16) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 16, a2);
          if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v9 = GrahamVR_Admin_GrahamVRAdminIcons__ForTab(a2);
          v10 = M_GrahamVR_Admin_GrahamAdminTabs_TypeInfo;
          *(_DWORD *)(v3 + 24) = v9;
          if ( *(_DWORD *)(v10 + 228) == 0 )
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
          v11 = GrahamVR_Admin_GrahamAdminTabs__GroupOf(a2);
          v12 = *(_QWORD *)(a1 + 432);
          *(_DWORD *)(v3 + 28) = v11;
          if ( v12 != 0 )
          {
            v13 = *(_QWORD *)(v12 + 64);
            if ( v13 != 0 )
            {
              v14 = *(_DWORD *)(v13 + 24);
              if ( v11 > 2 )
              {
LABEL_19:
                LODWORD(a2) = v14;
                goto LABEL_31;
              }
              LODWORD(a2) = 0;
              do
              {
                v16 = *(_QWORD *)(v12 + 64);
                if ( v16 == 0 )
                  break;
                if ( (int)a2 >= *(_DWORD *)(v16 + 24) )
                  goto LABEL_19;
                v17 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                if ( v17 == 0 )
                  break;
                v12 = *(_QWORD *)(a1 + 432);
                if ( *(_DWORD *)(v17 + 28) > *(_DWORD *)(v3 + 28) )
                  goto LABEL_30;
                LODWORD(a2) = a2 + 1;
              }
              while ( v12 != 0 );
            }
          }
        }
        goto LABEL_29;
      }
      v8 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v8 == 0 )
        goto LABEL_29;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(v8 + 16), a2, 0)
          & 1) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 432);
        if ( v15 != 0 && *(_QWORD *)(v15 + 64) != 0 )
          JUMPOUT(0x3B01D2C);
        goto LABEL_29;
      }
      v6 = *(_QWORD *)(a1 + 432);
      v3 = (unsigned int)(v3 + 1);
      if ( v6 == 0 )
        goto LABEL_29;
    }
  }
  do
  {
    do
    {
LABEL_29:
      ((void (*)(void))unk_2D83BE0)();
LABEL_30:
      ;
    }
    while ( v12 == 0 );
LABEL_31:
    v18 = *(_QWORD *)(v12 + 64);
  }
  while ( v18 == 0 );
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___Insert)(
    v18,
    (unsigned int)a2,
    v3,
    *v2);
  return v3;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void LoadCardState()
// RVA 0x2FB00C8-0x2FB0378
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__LoadCardState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x21
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x20
  unsigned int v21; // w22
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E34AB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_GrahamVRAdminModule__GrahamVRAdminSection__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_collapsed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_favorites);
    unk_6E34AB6 = 1;
  }
  v15 = *(_QWORD *)(a1 + 432);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)(v15 + 80);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
        v16,
        M_Method_System_Collections_Generic_HashSet_string__Clear__);
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
              StringLiteral_GrahamAdminPanel_favorites,
              **(_QWORD **)(unk_6E4F698 + 184LL),
              0);
      if ( v17 != 0 )
      {
        if ( *(int *)(v17 + 16) < 1 )
        {
LABEL_17:
          v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
                  StringLiteral_GrahamAdminPanel_collapsed,
                  0,
                  0);
          if ( v24 == 0 )
            return;
          v25 = v24;
          v26 = *(_QWORD *)(a1 + 344);
          if ( v26 != 0 )
          {
            v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__;
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
              &a11,
              v26,
              M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__GetEnumerator__);
            a9 = 0;
            a10 = &a11;
            while ( 1 )
            {
              v27 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                      &a11,
                      M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__MoveNext__);
              if ( (v27 & 1) == 0 )
                break;
              v28 = *((_QWORD *)&a12 + 1);
              if ( *((_QWORD *)&a12 + 1) == 0 )
                goto LABEL_26;
              v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                      StringLiteral___60,
                      *(_QWORD *)(*((_QWORD *)&a12 + 1) + 16LL),
                      StringLiteral___60,
                      0);
              *(_BYTE *)(v28 + 97) = (int)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__IndexOf_4)(
                                            v25,
                                            v29,
                                            4,
                                            0) >= 0;
            }
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__);
            return;
          }
          goto LABEL_25;
        }
        v18 = ((__int64 (*)(void))System_String__Split)();
        if ( v18 != 0 )
        {
          v19 = *(_DWORD *)(v18 + 24);
          v20 = v18;
          if ( v19 >= 1 )
          {
            v21 = 0;
            v13 = &M_Method_System_Collections_Generic_HashSet_string__Add__;
            while ( v21 < v19 )
            {
              v22 = *(_QWORD *)(v20 + 8LL * (int)v21 + 32);
              if ( v22 == 0 )
                goto LABEL_25;
              if ( *(int *)(v22 + 16) >= 1 )
              {
                v23 = *(_QWORD *)(a1 + 432);
                if ( v23 == 0 || *(_QWORD *)(v23 + 80) == 0 )
                  goto LABEL_25;
                v18 = ((__int64 (*)(void))System_Collections_Generic_HashSet_object___Add)();
              }
              v19 = *(_DWORD *)(v20 + 24);
              if ( (int)++v21 >= v19 )
                goto LABEL_17;
            }
            goto LABEL_27;
          }
          goto LABEL_17;
        }
      }
    }
  }
LABEL_25:
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_27:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
  v31 = v30;
  if ( v32 != 1 )
  {
LABEL_30:
    ((void (__fastcall *)(__int64 *))unk_296C014)(&a9);
    v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
    GrahamVR_Admin_GrahamAdminTabInfo___ctor(v35);
    return;
  }
  v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
  a9 = v33;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
    a10,
    *v13);
  if ( v33 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
    goto LABEL_30;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static int CompareModules(GrahamVRAdminModule a, GrahamVRAdminModule b)
// RVA 0x2FB061C-0x2FB06B0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__CompareModules(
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
  unsigned int v12; // w0
  __int64 result; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0

  HIDWORD(a10) = 0;
  if ( a1 != 0
    && (HIDWORD(a10) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 408LL))(
                         a1,
                         *(_QWORD *)(*(_QWORD *)a1 + 416LL)),
        a2 != 0) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 408LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 416LL));
    result = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__CompareTo_0)((char *)&a10 + 4, v12, 0);
    if ( (_DWORD)result == 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 392LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 400LL));
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__CompareOrdinal)(v14, v15, 0);
    }
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminPanel__DrawModule(v16);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void DrawModule(GrahamVRAdminModule module, GrahamVRAdminGui g)
// RVA 0x2FB06B0-0x2FB080C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__DrawModule(__int64 a1, _BYTE *a2, __int64 a3)
{
  float *v6; // x8
  __int64 result; // x0
  __int64 v8; // x0
  int v9; // w1
  _QWORD **v10; // x21
  __int64 v11; // x0
  _QWORD *v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2

  if ( (unk_6E34AB2 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Retry);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_This_tool_threw_an_exception__see_the_log__and_was_switched_);
    unk_6E34AB2 = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_11;
  if ( a2[32] == 0 )
    return (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)a2 + 520LL))(
             a2,
             a3,
             *(_QWORD *)(*(_QWORD *)a2 + 528LL));
  v6 = *(float **)(a1 + 232);
  if ( v6 != nullptr && a3 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__Text_0(
      a3,
      StringLiteral_This_tool_threw_an_exception__see_the_log__and_was_switched_,
      v6[60],
      v6[61],
      v6[62]);
    result = GrahamVR_Admin_GrahamVRAdminGui__Button(a3, StringLiteral_Retry);
    if ( (result & 1) != 0 )
      a2[32] = 0;
  }
  else
  {
LABEL_11:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v9 == 1 )
    {
      v10 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v8);
      v11 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v11, **v10) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v10;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v12 = *v10;
      ((void (*)(void))__cxa_end_catch)();
      return GrahamVR_Admin_GrahamVRAdminPanel__ModuleFailed(a1, a2, (__int64)v12);
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v8);
      v14 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v13);
      return GrahamVR_Admin_GrahamVRAdminPanel__SaveCardState(v14, v15, v16);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void SaveCardState(bool favorites, bool collapsed)
// RVA 0x2FB080C-0x2FB0A84
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__SaveCardState(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v17; // x19
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  int v29; // w1
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1

  v17 = a3;
  if ( (unk_6E34AB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_GrahamVRAdminModule__GrahamVRAdminSection__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_collapsed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_favorites);
    unk_6E34AB7 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( (a2 & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 432);
    if ( v20 == 0 )
      goto LABEL_22;
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Join_0)(
            StringLiteral___60,
            *(_QWORD *)(v20 + 80),
            0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(
      StringLiteral_GrahamAdminPanel_favorites,
      v21,
      0);
  }
  if ( (v17 & 1) == 0 )
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder___ctor_1)(v17, StringLiteral___60, 0);
  v22 = *(_QWORD *)(a1 + 344);
  if ( v22 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
    &a10,
    v22,
    M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__GetEnumerator__);
  a15 = *(_OWORD *)&a10;
  a16 = *(_OWORD *)&a12;
  a17 = a14;
  a10 = 0;
  a11 = &a15;
  while ( 1 )
  {
    v23 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
            &a15,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__MoveNext__);
    if ( (v23 & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
        &a15,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__);
      goto LABEL_16;
    }
    if ( *((_QWORD *)&a16 + 1) == 0 )
      break;
    if ( *(_BYTE *)(*((_QWORD *)&a16 + 1) + 97LL) != 0 )
    {
      if ( v17 == 0 )
        goto LABEL_21;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
              v17,
              *(_QWORD *)(*((_QWORD *)&a16 + 1) + 16LL),
              0);
      if ( v24 == 0 )
        goto LABEL_20;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v24, 124, 0);
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_21:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_22:
  while ( 1 )
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    v28 = v27;
    if ( v29 != 1 )
      break;
    v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    a10 = v30;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_GrahamVRAdminModule__GrahamVRAdminSection__Dispose__);
    if ( v30 != 0 )
    {
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
      break;
    }
LABEL_16:
    if ( v17 != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 360LL))(
              v17,
              *(_QWORD *)(*(_QWORD *)v17 + 368LL));
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(
        StringLiteral_GrahamAdminPanel_collapsed,
        v25,
        0);
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C014)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return GrahamVR_Admin_GrahamVRAdminRig__Hand(v32, v33);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void BeginDrag(bool fromGrip)
// RVA 0x2FB0CF4-0x2FB0EAC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__BeginDrag(__int64 a1, char a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  float v6; // s0
  float v7; // s12
  float v8; // s13
  float v9; // s14
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  float v15; // s3
  float v16; // s11
  long double v17; // q0
  float v18; // s1
  float v19; // s2
  float v20; // s0
  int v21; // w8
  int v22; // s1
  int v23; // s2
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x20
  char v27; // w0
  __int64 v28; // x8
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s3
  float v33; // s4
  float v34; // s5

  if ( (unk_6E34AC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AC1 = 1;
  }
  v4 = GrahamVR_Admin_GrahamVRAdminPanel__PointerTransform(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    *(_BYTE *)(a1 + 584) = 1;
    *(_BYTE *)(a1 + 585) = a2 & 1;
    if ( v4 == 0 )
      goto LABEL_15;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
    v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    v7 = *(float *)(a1 + 600);
    v8 = *(float *)(a1 + 604);
    v9 = *(float *)(a1 + 608);
    v10 = v6;
    v12 = v11;
    v14 = v13;
    v16 = v15;
    v17 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v20 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v10,
            v12,
            v14,
            v16,
            v7 - *(float *)&v17,
            v8 - v18,
            v9 - v19);
    v21 = *(_DWORD *)(a1 + 100);
    *(float *)(a1 + 588) = v20;
    *(_DWORD *)(a1 + 592) = v22;
    *(_DWORD *)(a1 + 596) = v23;
    if ( v21 == 2 )
      *(_DWORD *)(a1 + 100) = 0;
    v24 = *(_QWORD *)(a1 + 424);
    if ( v24 != 0 )
    {
      v25 = M_UnityEngine_Object_TypeInfo;
      v26 = *(_QWORD *)(a1 + 272);
      *(_DWORD *)(v24 + 548) = 0;
      if ( *(_DWORD *)(v25 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
      v28 = 288;
      if ( (v27 & 1) != 0 )
        v28 = 272;
      GrahamVR_Admin_GrahamVRAdminPanel__Play(a1, *(_QWORD *)(a1 + v28));
      return GrahamVR_Admin_GrahamVRAdminPanel__Haptic(a1);
    }
    else
    {
LABEL_15:
      v29 = ((float (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminPanel__FaceAway(v29, v30, v31, v32, v33, v34);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static Quaternion FaceAway(Vector3 position, Vector3 eye)
// RVA 0x2FB0EAC-0x2FB0F80
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__FaceAway(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float v6; // s8
  float v7; // s9
  float v8; // s10
  __int64 result; // x0

  v6 = a1 - a4;
  v7 = a2 - a5;
  v8 = a3 - a6;
  if ( (float)((float)(v8 * v8) + (float)((float)(v6 * v6) + (float)(v7 * v7))) <= 0.000001 )
  {
    if ( unk_6E343E4 == 0 )
    {
      result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      unk_6E343E4 = 1;
    }
  }
  else
  {
    if ( unk_6E343E6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E6 = 1;
    }
    return ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
             0,
             v6,
             v7,
             v8,
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void StoreBodyPose(Vector3 position, Quaternion rotation)
// RVA 0x2FB0F80-0x2FB115C
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__StoreBodyPose(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        int8x16_t a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x0
  long double v16; // q0
  long double v17; // q1
  long double v18; // q2
  long double v19; // q3
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s0
  int8x16_t v26; // q5
  int v27; // s1
  int32x4_t v28; // q4
  int v29; // s2
  float32x4_t v30; // q3
  int32x4_t v31; // q7
  float32x4_t v32; // q6
  int32x4_t v33; // q17
  int32x4_t v34; // q7
  float32x4_t v35; // q16
  int8x16_t v36; // q4
  float32x4_t v37; // q5
  float32x4_t v38; // q3
  float32x4_t v39; // q17
  float32x4_t v40; // q3
  float32x4_t v41; // q5
  float32x4_t v42; // q6
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x2
  long double v46; // [xsp+0h] [xbp+0h]
  long double v47; // [xsp+10h] [xbp+10h]
  long double v48; // [xsp+20h] [xbp+20h]
  int32x4_t v49; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34ABE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ABE = 1;
  }
  v12 = *(_QWORD *)(a1 + 752);
  *(float *)(a1 + 556) = a2;
  *(float *)(a1 + 560) = a3;
  *(float *)(a1 + 572) = a6;
  *(float *)(a1 + 564) = a4;
  *(_DWORD *)(a1 + 568) = a5.n128_u32[0];
  *(float *)(a1 + 576) = a7;
  *(float *)(a1 + 580) = a8;
  if ( v12 == 0 )
    goto LABEL_13;
  v13 = *(_QWORD *)(v12 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) == 0 )
  {
    v14 = *(_QWORD *)(a1 + 752);
    if ( v14 != 0 )
    {
      v15 = *(_QWORD *)(v14 + 88);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v15, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v20 = *(_QWORD *)(a1 + 752);
        if ( v20 != 0 )
        {
          v21 = *(_QWORD *)(v20 + 88);
          v46 = v19;
          v47 = v18;
          v48 = v17;
          *(long double *)&v49 = v16;
          if ( v21 != 0 )
          {
            v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
            v25 = ((float (__fastcall *)(_QWORD, long double, long double, long double, long double, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                    0,
                    *(long double *)&v49,
                    v48,
                    v47,
                    v46,
                    a2 - v22,
                    a3 - v23,
                    a4 - v24);
            v26 = a5;
            *(float *)(a1 + 528) = v25;
            *(_DWORD *)(a1 + 532) = v27;
            v26.n128_f32[1] = a8;
            v28 = v49;
            *(_DWORD *)(a1 + 536) = v29;
            v28.n128_u32[1] = LODWORD(v46);
            v30 = vextq_s8(vdupq_lane_s32((int32x2_t)v26.n128_u64[0], 1), v26, 4u);
            v26.n128_f32[2] = a7;
            v30.n128_f32[1] = a6;
            v28.n128_u32[2] = LODWORD(v47);
            v31 = vextq_s8(v26, v26, 4u);
            v26.n128_f32[3] = a8;
            v32 = vdupq_lane_s32((int32x2_t)__PAIR64__(LODWORD(v48), LODWORD(v46)), 0);
            v33 = v28;
            v34 = vuzp2q_s32(v31, vdupq_lane_s32((int32x2_t)v30.n128_u64[0], 1));
            v35 = v28;
            v28.n128_u32[0] = LODWORD(v48);
            v33.n128_u32[2] = LODWORD(v48);
            v32.n128_u32[1] = LODWORD(v48);
            v35.n128_u32[3] = v49.n128_u32[0];
            v36 = vuzp1q_s32(v28, v33);
            v37 = vmulq_f32(v26, v32);
            v38 = vmulq_f32(v30, v35);
            v39 = vaddq_f32(v37, v38);
            v40 = vsubq_f32(v37, v38);
            v41 = vmulq_f32(v34, v36);
            v42 = vaddq_f32(v39, v41);
            v42.n128_u32[3] = vsubq_f32(v40, v41).n128_u32[3];
            *(float32x4_t *)(a1 + 540) = vsubq_f32(
                                           v42,
                                           vmulq_f32(
                                             vrev64q_s32(vuzp1q_s32(v34, vzip1q_s32(v34, v34))),
                                             vextq_s8(vextq_s8(v36, v36, 0xCu), v36, 8u)));
            return;
          }
        }
      }
    }
LABEL_13:
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminPanel__TargetPose(v43, v44, v45);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private bool TargetPose(out Vector3 position, out Quaternion rotation)
// RVA 0x2FB115C-0x2FB155C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__TargetPose(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 HeadTransform; // x22
  __int64 v7; // x8
  __int64 v8; // x23
  int v10; // w8
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x8
  __int64 v19; // x0
  float v20; // s8
  float v21; // s9
  float v22; // s10
  float v23; // s1
  float v24; // s2
  __int64 v25; // x8
  __int64 v26; // x0
  int32x4_t v27; // q0
  int32x4_t v28; // q4
  int8x16_t v29; // q6
  unsigned __int32 v30; // s1
  float32x4_t v31; // q7
  float v32; // s3
  float32x4_t v33; // q3
  unsigned __int32 v34; // s2
  float32x4_t v35; // q5
  float32x4_t v36; // q16
  float32x4_t v37; // q2
  int8x16_t v38; // q0
  float32x4_t v39; // q1
  int8x16_t v40; // q4
  float32x4_t v41; // q2
  float32x4_t v42; // q0
  float v43; // s8
  float v44; // s1
  float v45; // s9
  float v46; // s2
  float v47; // s10
  float v48; // s0
  float v49; // s1
  float v50; // s2
  float v51; // s8
  float v52; // s9
  float v53; // s10
  float v54; // s11
  float v55; // s1
  float v56; // s12
  float v57; // s2
  float v58; // s13
  unsigned __int32 v59; // s1
  unsigned int v60; // s2
  unsigned int v61; // s3
  __int64 v62; // x0
  __int64 v63; // x23
  int v64; // w25
  __int64 v65; // x23
  float v66; // s11
  float v67; // s1
  float v68; // s2
  float v69; // s1
  float v70; // s2
  __int64 v71; // x0

  if ( (unk_6E34ABF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ABF = 1;
  }
  HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(a1);
  v7 = *(_QWORD *)(a1 + 556);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 564);
  *(_QWORD *)a2 = v7;
  *a3 = *(_OWORD *)(a1 + 568);
  if ( *(_BYTE *)(a1 + 584) != 0 )
  {
    v8 = GrahamVR_Admin_GrahamVRAdminPanel__PointerTransform(a1);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(HeadTransform, 0, 0) & 1) == 0 )
      {
        if ( v8 == 0 )
          goto LABEL_47;
        v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
        v45 = v44;
        v47 = v46;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v8, 0);
        v48 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        goto LABEL_26;
      }
    }
    return 0;
  }
  v10 = *(_DWORD *)(a1 + 100);
  if ( v10 == 2 )
  {
    v62 = *(_QWORD *)(a1 + 752);
    if ( v62 != 0 )
    {
      if ( (GrahamVR_Admin_GrahamVRAdminRig__get_Valid(v62) & 1) != 0 )
      {
        v63 = *(_QWORD *)(a1 + 752);
        v64 = *(_DWORD *)(a1 + 44);
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v63 == 0 )
          goto LABEL_47;
        v65 = GrahamVR_Admin_GrahamVRAdminRig__Hand(v63, v64 == 0);
      }
      else
      {
        v65 = 0;
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v65, 0, 0) & 1) == 0 )
        return 1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(HeadTransform, 0, 0) & 1) == 0 )
        return 1;
      if ( v65 != 0 )
      {
        v66 = (float)((float)((float)(*(float *)(a1 + 124) * *(float *)(a1 + 116)) * *(float *)(a1 + 112)) * 0.5) + 0.08;
        v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
        v45 = v67;
        v47 = v68;
        v48 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0) * v66;
        v49 = v69 * v66;
        v50 = v70 * v66;
LABEL_26:
        v51 = v43 + v48;
        v52 = v45 + v49;
        v53 = v47 + v50;
        *(float *)a2 = v51;
        *(float *)(a2 + 4) = v52;
        *(float *)(a2 + 8) = v53;
        if ( HeadTransform != 0 )
        {
          v54 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
          v56 = v55;
          v58 = v57;
          if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Admin_GrahamVRAdminPanel__FaceAway(v51, v52, v53, v54, v56, v58);
          v42.n128_u32[1] = v59;
          v42.n128_u64[1] = __PAIR64__(v61, v60);
          goto LABEL_30;
        }
      }
    }
  }
  else
  {
    if ( v10 != 0 )
      return 1;
    v11 = *(_QWORD *)(a1 + 752);
    if ( v11 != 0 )
    {
      v12 = *(_QWORD *)(v11 + 88);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
        return 1;
      v13 = *(_QWORD *)(a1 + 752);
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)(v13 + 88);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
          v18 = *(_QWORD *)(a1 + 752);
          if ( v18 != 0 )
          {
            v19 = *(_QWORD *)(v18 + 88);
            if ( v19 != 0 )
            {
              v20 = v15;
              v21 = v16;
              v22 = v17;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
              *(float *)a2 = v20 + ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
              *(float *)(a2 + 4) = v21 + v23;
              *(float *)(a2 + 8) = v22 + v24;
              v25 = *(_QWORD *)(a1 + 752);
              if ( v25 != 0 )
              {
                v26 = *(_QWORD *)(v25 + 88);
                if ( v26 != 0 )
                {
                  *(long double *)&v27 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                           v26,
                                           0);
                  v28 = v27;
                  v29 = *(int8x16_t *)(a1 + 540);
                  v28.n128_u32[1] = v30;
                  v31 = v29;
                  v33 = vmulq_n_f32(v29, v32);
                  v31.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 540));
                  v28.n128_u32[2] = v34;
                  v35 = vzip1q_s32(v28, v28);
                  v36 = vuzp1q_s32(v28, v28);
                  v28.n128_u32[3] = v27.n128_u32[0];
                  v35.n128_u32[0] = v34;
                  v36.n128_u32[0] = v30;
                  v37 = vextq_s8(vdupq_laneq_s32(v29, 3), v29, 4u);
                  v29.n128_u32[3] = *(_QWORD *)(a1 + 548);
                  v38 = vmulq_f32(v35, v31);
                  v39 = vmulq_f32(v28, v37);
                  v40 = vmulq_f32(v36, v29);
                  v41 = vaddq_f32(vaddq_f32(v33, v39), vuzp2q_s32(vextq_s8(v38, v38, 4u), v38));
                  v41.n128_u32[3] = vsubq_f32(vsubq_f32(v33, v39), v38).n128_u32[3];
                  v42 = vsubq_f32(v41, vzip2q_s32(vzip1q_s32(v40, vextq_s8(v40, v40, 0xCu)), v40));
LABEL_30:
                  *a3 = v42;
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_47:
  v71 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__PointerTransform(v71);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private Transform PointerTransform()
// RVA 0x2FB155C-0x2FB1624
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__PointerTransform(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x19
  __int64 v6; // x0

  if ( (unk_6E34AC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AC3 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 752);
    if ( v2 == 0 )
      goto LABEL_14;
    if ( (GrahamVR_Admin_GrahamVRAdminRig__get_Valid(v2) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 752);
      if ( v3 != 0 )
        return GrahamVR_Admin_GrahamVRAdminRig__Hand(v3, *(unsigned int *)(a1 + 44));
      goto LABEL_14;
    }
  }
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    return 0;
  if ( v5 != 0 )
    JUMPOUT(0x62ED7D0);
LABEL_14:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__EaseOutBack(v6);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static float EaseOutBack(float t)
// RVA 0x2FB1624-0x2FB1670
float __fastcall GrahamVR_Admin_GrahamVRAdminPanel__EaseOutBack(float a1)
{
  float v1; // s2
  float v2; // s2
  float v3; // s0

  if ( a1 <= 1.0 )
    v1 = a1;
  else
    v1 = 1.0;
  v2 = v1 + -1.0;
  if ( a1 >= 0.0 )
    v3 = v2;
  else
    v3 = -1.0;
  return (float)(v3 * (float)(v3 * 1.4)) + (float)((float)(v3 * (float)(v3 * (float)(v3 * 2.4))) + 1.0);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private void DrawPointer()
// RVA 0x2FB1670-0x2FB1D48
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel__DrawPointer(float32x2_t *a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s10
  float v5; // s0
  int v6; // w8
  float v7; // s3
  float v8; // s0
  float v9; // s1
  float v10; // s0
  float v11; // s9
  float v12; // s3
  float v13; // s0
  float v14; // s1
  bool v15; // cc
  float v16; // s1
  float v17; // s0
  __int64 HeadTransform; // x0
  __int64 v19; // x20
  long double v20; // q0
  float v21; // s2
  float v22; // s1
  float v23; // s8
  long double v24; // q0
  float v25; // s1
  float v26; // s2
  float v27; // s9
  unsigned __int64 v28; // x21
  float v29; // s10
  float v30; // s1
  float v31; // s11
  float v32; // s2
  float v33; // s12
  float v34; // s3
  float v35; // s4
  float *v36; // x8
  unsigned __int64 v37; // x8
  float32x2_t *v38; // x9
  float v39; // s4
  float v40; // s2
  float v41; // s1
  float32x2_t v42; // d0
  float32x2_t v43; // d6
  float32x2_t v44; // d0
  int32x2_t v45; // d4
  int32x2_t v46; // d7
  float32x2_t v47; // d4
  float v48; // s1
  float32x2_t v49; // d0
  float v50; // s2
  float32x2_t v51; // d4
  float v52; // s6
  float v53; // s1
  float32x2_t v54; // d2
  float32x2_t v55; // d0
  float v56; // s4
  int32x2_t v57; // d6
  int32x2_t v58; // d16
  float32x2_t v59; // d2
  float v60; // s1
  float32x2_t v61; // d0
  float v62; // s1
  float v63; // s0
  float v64; // s10
  float v65; // s13
  float *v66; // x8
  float v67; // s10
  float v68; // s11
  float v69; // s12
  int v70; // w0
  int v71; // w20
  unsigned int v72; // w0
  float v73; // s0
  unsigned int v74; // w21
  unsigned int v75; // w24
  __int64 v76; // x22
  unsigned int v77; // w23
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x4
  __int64 v83; // x5
  __int64 v84; // x6
  __int64 v85; // x7
  float v86; // s0
  long double v87; // q2
  long double v88; // q3
  long double v89; // q4
  float v90; // s0
  __int64 v91; // x0
  float v92; // [xsp+30h] [xbp+30h]
  float v93; // [xsp+40h] [xbp+40h]
  float v94; // [xsp+50h] [xbp+50h]
  float v95; // [xsp+60h] [xbp+60h]

  if ( (unk_6E34AC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AC6 = 1;
  }
  v2 = 0.0;
  v3 = 0.0;
  if ( a1[93].n64_u8[4] != 0 )
  {
    if ( a1[82].n64_u8[6] != 0 )
      v3 = 1.0;
    else
      v3 = 0.0;
  }
  v4 = a1[89].n64_f32[0];
  v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  v6 = a1[82].n64_u8[4];
  v7 = v5 * 8.0;
  v8 = -(float)(v5 * 8.0);
  v9 = vabds_f32(v3, v4);
  if ( (float)(v3 - v4) >= 0.0 )
    v8 = v7;
  v10 = v4 + v8;
  if ( v9 <= v7 )
    v10 = v3;
  v11 = a1[91].n64_f32[1];
  a1[89].n64_f32[0] = v10;
  if ( v6 != 0 )
  {
    if ( a1[88].n64_u8[4] != 0 )
      v2 = 1.0;
    else
      v2 = 0.0;
  }
  v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 12.0;
  v13 = -v12;
  v14 = vabds_f32(v2, v11);
  if ( (float)(v2 - v11) >= 0.0 )
    v13 = v12;
  v15 = v14 > v12;
  v16 = a1[89].n64_f32[0];
  v17 = v11 + v13;
  if ( !v15 )
    v17 = v2;
  a1[91].n64_f32[1] = v17;
  if ( v16 > 0.01 )
  {
    HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform((__int64)a1);
    if ( a1[49].n64_u64[0] == 0 )
      goto LABEL_69;
    v19 = HeadTransform;
    v20 = ((long double (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
            a1[49].n64_u64[0],
            0,
            a1[84].n64_f32[0],
            a1[84].n64_f32[1],
            a1[85].n64_f32[0]);
    HeadTransform = a1[49].n64_i64[0];
    v94 = v22;
    v95 = *(float *)&v20;
    if ( HeadTransform == 0 )
      goto LABEL_69;
    v23 = v21;
    v24 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
            HeadTransform,
            0,
            a1[85].n64_f32[1],
            a1[86].n64_f32[0],
            a1[86].n64_f32[1]);
    v92 = v25;
    v93 = *(float *)&v24;
    v27 = v26;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HeadTransform = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
    if ( (HeadTransform & 1) != 0 )
    {
      if ( v19 == 0 )
        goto LABEL_69;
      v28 = a1[49].n64_u64[0];
      HeadTransform = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      if ( v28 == 0 )
        goto LABEL_69;
      v29 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v28, 0);
      v31 = v30;
      v33 = v32;
    }
    else
    {
      v35 = v94;
      v34 = v95;
      if ( byte_6E3446D[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v35 = v94;
        v34 = v95;
        byte_6E3446D[1] = 1;
      }
      v36 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v33 = v23 + v36[23];
      v29 = v34 + v36[21];
      v31 = v35 + v36[22];
    }
    HeadTransform = a1[49].n64_i64[0];
    if ( HeadTransform == 0 )
      goto LABEL_69;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(HeadTransform, 0);
    if ( byte_6E343DF[0] == 0 )
    {
      HeadTransform = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v37 = a1[52].n64_u64[0];
    if ( v37 == 0 )
      goto LABEL_69;
    v38 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v39 = v38[1].n64_f32[0];
    v40 = v39 + -5.0;
    v41 = v39 + 5.0;
    v42.n64_u64[0] = vmul_f32(vmul_f32(a1[15], vdup_n_s32(0x3FCCCCCDu)), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v43.n64_u64[0] = vsub_f32((float32x2_t)v38->n64_u64[0], v42).n64_u64[0];
    v44.n64_u64[0] = vadd_f32((float32x2_t)v38->n64_u64[0], v42).n64_u64[0];
    if ( (float)(v39 + -5.0) >= v23 )
      v40 = v23;
    v45.n64_u64[0] = vcgt_f32((float32x2_t)__PAIR64__(LODWORD(v94), LODWORD(v95)), v43).n64_u64[0];
    v46.n64_u64[0] = vcgt_f32(v44, (float32x2_t)__PAIR64__(LODWORD(v94), LODWORD(v95))).n64_u64[0];
    if ( v41 <= v23 )
      v41 = v23;
    v47.n64_u64[0] = vbsl_s8(v45, v43, (int8x8_t)__PAIR64__(LODWORD(v94), LODWORD(v95))).n64_u64[0];
    v48 = (float)(v41 - v40) * 0.5;
    v49.n64_u64[0] = vmul_f32(
                       vsub_f32(vbsl_s8(v46, v44, (int8x8_t)__PAIR64__(LODWORD(v94), LODWORD(v95))), v47),
                       (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v50 = v40 + v48;
    v51.n64_u64[0] = vadd_f32(v47, v49).n64_u64[0];
    v52 = v50 - v48;
    v53 = v48 + v50;
    v54.n64_u64[0] = vsub_f32(v51, v49).n64_u64[0];
    v55.n64_u64[0] = vadd_f32(v49, v51).n64_u64[0];
    if ( v52 >= v27 )
      v56 = v27;
    else
      v56 = v52;
    v57.n64_u64[0] = vcgt_f32((float32x2_t)__PAIR64__(LODWORD(v92), LODWORD(v93)), v54).n64_u64[0];
    v58.n64_u64[0] = vcgt_f32(v55, (float32x2_t)__PAIR64__(LODWORD(v92), LODWORD(v93))).n64_u64[0];
    if ( v53 <= v27 )
      v53 = v27;
    v59.n64_u64[0] = vbsl_s8(v57, v54, (int8x8_t)__PAIR64__(LODWORD(v92), LODWORD(v93))).n64_u64[0];
    v60 = (float)(v53 - v56) * 0.5;
    v61.n64_u64[0] = vmul_f32(
                       vsub_f32(vbsl_s8(v58, v55, (int8x8_t)__PAIR64__(LODWORD(v92), LODWORD(v93))), v59),
                       (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    *(float *)(v37 + 48) = v60;
    *(float32x2_t *)(v37 + 40) = v61;
    *(float *)(v37 + 36) = v56 + v60;
    *(float32x2_t *)(v37 + 28) = vadd_f32(v59, v61);
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0) & 1) != 0 )
    {
      v62 = (float)(v27 - v23) * (float)(v29 - v95);
      v63 = (float)(v92 - v94) * (float)(v29 - v95);
      v64 = (float)((float)(v92 - v94) * (float)(v33 - v23)) - (float)((float)(v27 - v23) * (float)(v31 - v94));
      v65 = (float)((float)((float)((float)(v93 - v95) * (float)(v31 - v94)) - v63)
                  * (float)((float)((float)(v93 - v95) * (float)(v31 - v94)) - v63))
          + (float)((float)(v64 * v64)
                  + (float)((float)(v62 - (float)((float)(v93 - v95) * (float)(v33 - v23)))
                          * (float)(v62 - (float)((float)(v93 - v95) * (float)(v33 - v23)))));
      if ( v65 > 0.00000001 )
      {
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        HeadTransform = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          HeadTransform = ((__int64 (*)(void))unk_2D83AB4)();
        if ( sqrtf(v65) <= 0.00001 && byte_6E343DF[0] == 0 )
        {
          HeadTransform = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v66 = (float *)a1[29].n64_u64[0];
        if ( v66 == nullptr )
          goto LABEL_69;
        v67 = v66[156];
        v68 = v66[157];
        v69 = v66[158];
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v67, v68, v69);
        v71 = v70;
        v72 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v70, a1[89].n64_f32[0] * 0.05);
        v73 = 0.0;
        v74 = v72;
        if ( a1[88].n64_u8[4] != 0 )
          v73 = 1.0;
        v75 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v71, a1[89].n64_f32[0] * v73);
        v76 = a1[52].n64_i64[0];
        v77 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v74, 0.5);
        HeadTransform = GrahamVR_Admin_GrahamVRAdminGui__Fade(v75, 0.35);
        if ( v76 == 0 )
          goto LABEL_69;
        GrahamVR_Admin_GrahamVRAdminDrawList__LocalStrip(v76, v77, (unsigned int)HeadTransform, 0, v78, v79, v80, v81);
        HeadTransform = a1[52].n64_i64[0];
        if ( HeadTransform == 0 )
          goto LABEL_69;
        GrahamVR_Admin_GrahamVRAdminDrawList__LocalStrip(HeadTransform, v74, v75, 0, v82, v83, v84, v85);
      }
    }
    if ( a1[88].n64_u8[4] == 0 || a1[93].n64_u8[4] == 0 )
      return;
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    HeadTransform = a1[54].n64_i64[0];
    if ( HeadTransform != 0 )
    {
      v90 = (float)(v86 - a1[91].n64_f32[0]) / 0.35;
      if ( v90 <= 1.0 )
        *(float *)&v88 = v90;
      else
        *(float *)&v88 = -1.0;
      LODWORD(v87) = a1[91].n64_u32[1];
      LODWORD(v89) = a1[89].n64_u32[0];
      GrahamVR_Admin_GrahamVRAdminWindow__DrawCursor(a1[83].n64_f32[0], a1[83].n64_f32[1], v87, v88, v89);
      return;
    }
LABEL_69:
    v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(HeadTransform);
    GrahamVR_Admin_GrahamVRAdminPanel___ctor(v91);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public void .ctor()
// RVA 0x2FB1D48-0x2FB2124
void __fastcall GrahamVR_Admin_GrahamVRAdminPanel___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x1
  __int64 *v4; // x8
  int v5; // s2
  __int64 v6; // d3
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x8
  __int128 v19; // q0
  __int64 v20; // x8
  __int64 v21; // d0
  int v22; // s1

  if ( (unk_6E34AC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminModule___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminStyle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_VR);
    unk_6E34AC8 = 1;
  }
  *(_QWORD *)(a1 + 44) = 0x42B4000000000001LL;
  v2 = byte_6E343DF[0];
  *(_DWORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 52) = 1;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = StringLiteral_Tubby_VR;
  v4 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *((_DWORD *)v4 + 2);
  v6 = *v4;
  *(_OWORD *)(a1 + 68) = unk_1131080;
  *(_DWORD *)(a1 + 84) = 1082130432;
  *(_DWORD *)(a1 + 92) = 95;
  *(_OWORD *)(a1 + 104) = unk_11326F0;
  *(_QWORD *)(a1 + 120) = 0x4416000044660000LL;
  *(_BYTE *)(a1 + 88) = 1;
  *(_BYTE *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 56) = v6;
  *(_DWORD *)(a1 + 64) = v5;
  *(_DWORD *)(a1 + 128) = 5;
  *(_QWORD *)(a1 + 136) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  v7 = M_GrahamVR_Admin_GrahamVRAdminStyle_TypeInfo;
  *(_DWORD *)(a1 + 212) = 40;
  *(_BYTE *)(a1 + 224) = 1;
  *(_QWORD *)(a1 + 216) = 0x3FC000003F800000LL;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  GrahamVR_Admin_GrahamVRAdminStyle___ctor();
  *(_QWORD *)(a1 + 232) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v8);
  v9 = M_string___TypeInfo;
  *(_BYTE *)(a1 + 304) = 1;
  *(_WORD *)(a1 + 306) = 257;
  *(_QWORD *)(a1 + 296) = 0x3E8000003F19999ALL;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v9, 0);
  *(_QWORD *)(a1 + 312) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  *(_QWORD *)(a1 + 320) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v12,
    M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
  *(_QWORD *)(a1 + 328) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v13,
    M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
  *(_QWORD *)(a1 + 336) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v14,
    M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminModule__GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 344) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v14);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 352) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v16,
    M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 360) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v16);
  v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Admin_GrahamVRAdminModule___TypeInfo, 0);
  *(_QWORD *)(a1 + 368) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 368, v17);
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v18 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 540) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 568) = *(_OWORD *)*(_QWORD *)(v18 + 184);
  v19 = *(_OWORD *)*(_QWORD *)(v18 + 184);
  LODWORD(v18) = unk_6E343E5;
  *(_DWORD *)(a1 + 632) = -1082130432;
  *(_DWORD *)(a1 + 648) = -1082130432;
  *(_OWORD *)(a1 + 612) = v19;
  if ( (_DWORD)v18 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  v20 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v21 = *(_QWORD *)(v20 + 72);
  v22 = *(_DWORD *)(v20 + 80);
  *(_DWORD *)(a1 + 728) = -1054867456;
  *(_QWORD *)(a1 + 696) = v21;
  *(_DWORD *)(a1 + 704) = v22;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Admin.GrahamVRAdminPanel :: private static void .cctor()
// RVA 0x2FB2310-0x2FB23A8
void GrahamVR_Admin_GrahamVRAdminPanel___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34AC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
    unk_6E34AC9 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminModule__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRAdminModule___ctor__);
  **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRAdminPanel.<> :: internal bool <AddModule>b__0()
// RVA 0x2FB23A8-0x2FB23C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0___AddModule_b__0(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 448LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0___AddModule_b__1(v12);
}


// ===== GrahamVRAdminPanel.<> :: internal void <AddModule>b__1(GrahamVRAdminGui g)
// RVA 0x2FB23C4-0x2FB23E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel___c__DisplayClass194_0___AddModule_b__1(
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

  if ( *(_QWORD *)(a1 + 24) != 0 )
    return GrahamVR_Admin_GrahamVRAdminPanel__DrawModule(*(_QWORD *)(a1 + 24), *(_BYTE **)(a1 + 16), a2);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminRig__get_Player(v11);
}


