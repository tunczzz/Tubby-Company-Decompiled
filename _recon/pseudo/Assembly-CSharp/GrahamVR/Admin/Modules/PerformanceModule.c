// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override string get_Tab()
// RVA 0x2FBBCB4-0x2FBBCF4
__int64 GrahamVR_Admin_Modules_PerformanceModule__get_Tab()
{
  if ( (unk_6E34B08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34B08 = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override string get_Name()
// RVA 0x2FBBCF4-0x2FBBD34
__int64 GrahamVR_Admin_Modules_PerformanceModule__get_Name()
{
  if ( (unk_6E34B09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Performance);
    unk_6E34B09 = 1;
  }
  return StringLiteral_Performance;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override int get_Order()
// RVA 0x2FBBD34-0x2FBBD3C
__int64 GrahamVR_Admin_Modules_PerformanceModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override bool get_Wide()
// RVA 0x2FBBD3C-0x2FBBD44
__int64 GrahamVR_Admin_Modules_PerformanceModule__get_Wide()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override string get_Description()
// RVA 0x2FBBD44-0x2FBBD84
__int64 GrahamVR_Admin_Modules_PerformanceModule__get_Description()
{
  if ( (unk_6E34B0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_rate__frame_time_and_memory_);
    unk_6E34B0A = 1;
  }
  return StringLiteral_Frame_rate__frame_time_and_memory_;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override void OnTabShown()
// RVA 0x2FBBD84-0x2FBBD88
// attributes: thunk
__int64 GrahamVR_Admin_Modules_PerformanceModule__OnTabShown()
{
  return GrahamVR_Admin_Modules_PerformanceModule__StartRecorders();
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: private void StartRecorders()
// RVA 0x2FBBD88-0x2FBBFE8
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__StartRecorders(__int64 result)
{
  __int64 v1; // x19
  unsigned __int16 v2; // w0
  unsigned __int16 v3; // w0
  unsigned __int16 v4; // w0
  unsigned __int16 v5; // w0
  unsigned __int16 v6; // w0
  unsigned __int16 v7; // w0

  v1 = result;
  if ( (unk_6E34B0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Triangles_Count);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Draw_Calls_Count);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Main_Thread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Batches_Count);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetPass_Calls_Count);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GC_Allocated_In_Frame);
    unk_6E34B0C = 1;
  }
  if ( *(_BYTE *)(v1 + 88) == 0 )
  {
    *(_BYTE *)(v1 + 88) = 1;
    v2 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Internal)(0);
    *(_QWORD *)(v1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v2,
                             StringLiteral_Main_Thread,
                             15,
                             24,
                             0);
    v3 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Memory)(0);
    *(_QWORD *)(v1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v3,
                             StringLiteral_GC_Allocated_In_Frame,
                             1,
                             24,
                             0);
    v4 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Render)(0);
    *(_QWORD *)(v1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v4,
                             StringLiteral_Draw_Calls_Count,
                             1,
                             24,
                             0);
    v5 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Render)(0);
    *(_QWORD *)(v1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v5,
                             StringLiteral_Batches_Count,
                             1,
                             24,
                             0);
    v6 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Render)(0);
    *(_QWORD *)(v1 + 72) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v6,
                             StringLiteral_SetPass_Calls_Count,
                             1,
                             24,
                             0);
    v7 = ((__int64 (__fastcall *)(_QWORD))Unity_Profiling_ProfilerCategory__get_Render)(0);
    *(_QWORD *)(v1 + 80) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD))Unity_Profiling_ProfilerRecorder__StartNew)(
                             v7,
                             StringLiteral_Triangles_Count,
                             1,
                             24,
                             0);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
    if ( (_DWORD)result == 11 )
    {
      result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0);
      *(_BYTE *)(v1 + 89) = result & 1;
      if ( (result & 1) != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))Unity_XR_Oculus_Stats_PerfMetrics__EnablePerfMetrics)(1, 0);
    }
    else
    {
      *(_BYTE *)(v1 + 89) = 0;
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override void OnTabHidden()
// RVA 0x2FBBFE8-0x2FBBFEC
// attributes: thunk
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__OnTabHidden(__int64 a1)
{
  return GrahamVR_Admin_Modules_PerformanceModule__StopRecorders(a1);
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: private void StopRecorders()
// RVA 0x2FBBFEC-0x2FBC0D4
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__StopRecorders(__int64 result)
{
  __int64 v1; // x19

  if ( *(_BYTE *)(result + 88) != 0 )
  {
    v1 = result;
    *(_BYTE *)(result + 88) = 0;
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(result + 40, 0);
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(v1 + 48, 0);
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(v1 + 56, 0);
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(v1 + 64, 0);
    ((void (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(v1 + 72, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__Dispose)(v1 + 80, 0);
    if ( *(_BYTE *)(v1 + 89) != 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))Unity_XR_Oculus_Stats_PerfMetrics__EnablePerfMetrics)(0, 0);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override void OnShutdown()
// RVA 0x2FBC0D4-0x2FBC0D8
// attributes: thunk
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__OnShutdown(__int64 result)
{
  return GrahamVR_Admin_Modules_PerformanceModule__StopRecorders(result);
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBC0D8-0x2FBC6E4
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__OnGUI(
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
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x28
  __int64 v16; // x0
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 appended; // x0
  __int64 v23; // x0
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x0
  float v31; // s0
  __int64 v32; // x23
  int v33; // w24
  __int64 v34; // x25
  float v35; // s8
  int Oldest; // w0
  long double v37; // q1
  long double v38; // q0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x23
  float v54; // s0
  float v55; // s1
  float v56; // s2
  __int64 result; // x0
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x0
  __int64 v63; // x21
  __int64 v64; // x0
  __int64 v65; // x1
  __int64 v66; // x0
  float v67; // s0
  float v68; // s0
  float v69; // s0
  __int64 v70; // x0
  int v71; // w1
  _QWORD **v72; // x20
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x2
  __int64 v78; // x3
  __int64 v79; // x4
  float v80; // s0

  if ( (unk_6E34B0B & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CPU___GPU_level);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Batches);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Render_counters_need_a_Development_Build__or_the_editor__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__ms_avg__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Main_thread);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Frame_time);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetPass_calls);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Triangles);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GPU_utilization);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_FPS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GC_alloc___frame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Draw_calls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Quest);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CPU_utilization);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__B);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral____5);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Frame_budget);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__worst);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GPU_time);
    unk_6E34B0B = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 != 0 && a2 != 0 )
  {
    v13 = *(_QWORD *)(a2 + 16);
    if ( v13 != 0 )
    {
      v14 = *(_QWORD *)(v12 + 768);
      v15 = *(_QWORD *)(a2 + 112);
      v16 = GrahamVR_Admin_GrahamVRAdminText__Clear(v13);
      if ( v14 != 0 && v16 != 0 )
      {
        appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(v16, 1, 0, v17, v18, v19, v20, v21);
        if ( appended != 0 )
        {
          v23 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral__ms_avg__);
          if ( v23 != 0 )
          {
            v29 = GrahamVR_Admin_GrahamVRAdminText__Append_7(v23, 1, 0, v24, v25, v26, v27, v28);
            if ( v29 != 0 )
            {
              v30 = GrahamVR_Admin_GrahamVRAdminText__Append(v29, StringLiteral__worst);
              v31 = 1.0;
              v32 = *(_QWORD *)(v14 + 16);
              v33 = *(_DWORD *)(v14 + 44);
              v34 = v30;
              if ( *(float *)(v14 + 60) >= 1.0 )
                v31 = *(float *)(v14 + 60);
              v35 = 1000.0 / v31;
              Oldest = GrahamVR_Admin_GrahamVRAdminStats__get_Oldest(v14);
              *(float *)&v37 = v35 + v35;
              *(_QWORD *)&v38 = 0;
              GrahamVR_Admin_GrahamVRAdminGui__PlotHistogram(
                a2,
                StringLiteral_Frame_time,
                v32,
                v33,
                Oldest,
                v34,
                v38,
                v37,
                60.0);
              v39 = *(_QWORD *)(a2 + 16);
              if ( v39 != 0 )
              {
                v40 = GrahamVR_Admin_GrahamVRAdminText__Clear(v39);
                if ( v40 != 0 )
                {
                  v46 = GrahamVR_Admin_GrahamVRAdminText__Append_7(v40, 1, 0, v41, v42, v43, v44, v45);
                  if ( v46 != 0 )
                  {
                    a10 = a1;
                    v47 = GrahamVR_Admin_GrahamVRAdminText__Append(v46, StringLiteral_____10);
                    if ( v47 != 0 )
                    {
                      v53 = GrahamVR_Admin_GrahamVRAdminText__Append_7(v47, 0, 0, v48, v49, v50, v51, v52);
                      GrahamVR_Admin_GrahamVRAdminStats__FpsColor(v14, v15);
                      GrahamVR_Admin_GrahamVRAdminGui__Value_0(a2, StringLiteral_FPS, v53, v54, v55, v56);
                      GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                        a2,
                        StringLiteral_Frame_budget,
                        1u,
                        StringLiteral__ms,
                        v35);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_Main_thread,
                        *(_QWORD *)(a1 + 40),
                        2,
                        StringLiteral__ms,
                        0.000001);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_GC_alloc___frame,
                        *(_QWORD *)(a1 + 48),
                        0,
                        StringLiteral__B,
                        1.0);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_Draw_calls,
                        *(_QWORD *)(a1 + 56),
                        0,
                        0,
                        1.0);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_Batches,
                        *(_QWORD *)(a1 + 64),
                        0,
                        0,
                        1.0);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_SetPass_calls,
                        *(_QWORD *)(a1 + 72),
                        0,
                        0,
                        1.0);
                      GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                        a2,
                        StringLiteral_Triangles,
                        *(_QWORD *)(a1 + 80),
                        0,
                        0,
                        1.0);
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__get_Valid)(
                              a1 + 56,
                              0)
                          & 1) == 0
                        || (result = ((__int64 (__fastcall *)(__int64, _QWORD))Unity_Profiling_ProfilerRecorder__get_LastValue)(
                                       a1 + 56,
                                       0)) == 0 )
                      {
                        result = GrahamVR_Admin_GrahamVRAdminGui__TextDim(
                                   a2,
                                   StringLiteral_Render_counters_need_a_Development_Build__or_the_editor__);
                      }
                      if ( *(_BYTE *)(a1 + 89) != 0 )
                      {
                        GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Quest);
                        v58 = *(_QWORD *)(a2 + 16);
                        if ( v58 != 0 )
                        {
                          v59 = GrahamVR_Admin_GrahamVRAdminText__Clear(v58);
                          v60 = ((__int64 (__fastcall *)(_QWORD))Unity_XR_Oculus_Stats_AdaptivePerformance__get_CPULevel)(0);
                          v61 = (unsigned int)v60;
                          if ( v59 != 0 )
                          {
                            v62 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v59, v60, 0);
                            if ( v62 != 0 )
                            {
                              v63 = GrahamVR_Admin_GrahamVRAdminText__Append(v62, StringLiteral_____10);
                              v64 = ((__int64 (__fastcall *)(_QWORD))Unity_XR_Oculus_Stats_AdaptivePerformance__get_GPULevel)(0);
                              v65 = (unsigned int)v64;
                              if ( v63 != 0 )
                              {
                                v66 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v63, v64, 0);
                                GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_CPU___GPU_level, v66);
                                v67 = ((float (__fastcall *)(_QWORD))Unity_XR_Oculus_Stats_AdaptivePerformance__get_GPUAppTime)(0);
                                GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                                  a2,
                                  StringLiteral_GPU_time,
                                  2u,
                                  StringLiteral__ms,
                                  v67 * 1000.0);
                                v68 = ((float (__fastcall *)(_QWORD))Unity_XR_Oculus_Stats_PerfMetrics__get_GPUUtilization)(0);
                                GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                                  a2,
                                  StringLiteral_GPU_utilization,
                                  0,
                                  StringLiteral____5,
                                  v68 * 100.0);
                                v69 = ((float (__fastcall *)(_QWORD))Unity_XR_Oculus_Stats_PerfMetrics__get_CPUUtilizationAverage)(0);
                                return GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                                         a2,
                                         StringLiteral_CPU_utilization,
                                         0,
                                         StringLiteral____5,
                                         v69 * 100.0);
                              }
                              goto LABEL_31;
                            }
LABEL_30:
                            v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_31:
                            v70 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v64, v65);
                            if ( v71 == 1 )
                            {
                              v72 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v70);
                              v73 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v73, **v72) & 1) == 0 )
                              {
                                *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v72;
                                ((void (__noreturn *)(void))__cxa_throw)();
                              }
                              result = ((__int64 (*)(void))__cxa_end_catch)();
                              *(_BYTE *)(a10 + 89) = 0;
                            }
                            else
                            {
                              v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v70);
                              v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
                              return GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
                                       v75,
                                       v76,
                                       v77,
                                       v78,
                                       v79,
                                       v80);
                            }
                            return result;
                          }
LABEL_29:
                          v62 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v60, v61);
                          goto LABEL_30;
                        }
LABEL_28:
                        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
                        goto LABEL_29;
                      }
                      return result;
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
  v58 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_28;
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: private static void RecorderValue(GrahamVRAdminGui gui, string label, ProfilerRecorder recorder, float scale, int decimals, string suffix)
// RVA 0x2FBC6E4-0x2FBC7A8
__int64 __fastcall GrahamVR_Admin_Modules_PerformanceModule__RecorderValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v16; // x0
  __int64 v18; // x0

  a11 = a3;
  if ( (unk_6E34B0D & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_n_a);
    unk_6E34B0D = 1;
  }
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))Unity_Profiling_ProfilerRecorder__get_Valid)(&a11, 0);
  if ( (v16 & 1) != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))Unity_Profiling_ProfilerRecorder__get_LastValue)(&a11, 0);
    if ( a1 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__Value_3(a1, a2, a4, a5, (float)v16 * a6);
  }
  else if ( a1 != 0 )
  {
    return GrahamVR_Admin_GrahamVRAdminGui__Value_1(a1, a2, StringLiteral_n_a);
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return GrahamVR_Admin_Modules_PerformanceModule___ctor(v18);
}


// ===== GrahamVR.Admin.Modules.PerformanceModule :: public void .ctor()
// RVA 0x2FBC7A8-0x2FBC7B0
void GrahamVR_Admin_Modules_PerformanceModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


