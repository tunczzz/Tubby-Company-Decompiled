// ===== GrahamVR.Admin.Modules.InspectorModule :: public override string get_Tab()
// RVA 0x2FD4220-0x2FD4260
__int64 GrahamVR_Admin_Modules_InspectorModule__get_Tab()
{
  if ( (unk_6E34BF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34BF4 = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override string get_Name()
// RVA 0x2FD4260-0x2FD42A0
__int64 GrahamVR_Admin_Modules_InspectorModule__get_Name()
{
  if ( (unk_6E34BF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Inspector);
    unk_6E34BF5 = 1;
  }
  return StringLiteral_Inspector;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override int get_Order()
// RVA 0x2FD42A0-0x2FD42A8
__int64 GrahamVR_Admin_Modules_InspectorModule__get_Order()
{
  return 25;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override bool get_Wide()
// RVA 0x2FD42A8-0x2FD42B0
__int64 GrahamVR_Admin_Modules_InspectorModule__get_Wide()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override string get_Description()
// RVA 0x2FD42B0-0x2FD42F0
__int64 GrahamVR_Admin_Modules_InspectorModule__get_Description()
{
  if ( (unk_6E34BF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Point_the_ray_at_an_object_in_the_world_to_inspect_it_);
    unk_6E34BF6 = 1;
  }
  return StringLiteral_Point_the_ray_at_an_object_in_the_world_to_inspect_it_;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public bool get_Picking()
// RVA 0x2FD42F0-0x2FD42F8
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__get_Picking(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 33);
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public void SetPicking(bool on)
// RVA 0x2FD42F8-0x2FD4390
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__SetPicking(__int64 result, char a2)
{
  __int64 v3; // x19
  char v4; // w21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0

  v3 = result;
  v4 = a2 & 1;
  if ( (unk_6E34BF7 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_MeasureModule___);
    unk_6E34BF7 = 1;
  }
  *(_BYTE *)(v3 + 33) = v4;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(_QWORD *)(v3 + 24);
    if ( v5 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_)(
                 v5,
                 M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_MeasureModule___);
      if ( result != 0 )
      {
        v6 = result;
        if ( (unk_6E34C00 & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_InspectorModule___);
          unk_6E34C00 = 1;
        }
        *(_BYTE *)(v6 + 33) = 0;
      }
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_MeasureModule__SetMeasuring(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD4428-0x2FD50DC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v19; // x0
  __int64 DebugDraw; // x22
  double v21; // d1
  float32x2_t *v22; // x0
  __int64 v23; // kr00_8
  float v24; // s10
  float v25; // s11
  float v26; // s1
  float v27; // s12
  float v28; // s2
  float v29; // s13
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x23
  float v40; // s8
  float v41; // s1
  float v42; // s9
  float v43; // s2
  float v44; // s10
  long double v45; // q0
  __int64 v46; // x0
  double v47; // d1
  float32x2_t *v48; // x0
  double v49; // d1
  float32x2_t *v50; // x0
  __int64 v51; // kr08_8
  float v52; // s10
  __int64 v58; // x0
  float v59; // s11
  float32x2_t v60; // d3
  _QWORD *v61; // x21
  __int64 v62; // x23
  __int64 *v63; // x8
  __int64 v64; // x23
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x23
  __int64 v70; // x0
  float v71; // s8
  float v72; // s9
  float v73; // s10
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  char v77; // w0
  __int64 v78; // x22
  char v79; // w0
  __int64 v80; // x22
  __int64 v81; // x0
  float v82; // s0
  char v83; // w0
  float v84; // s0
  float v85; // s1
  float v86; // s2
  __int64 v87; // x22
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 appended; // x0
  __int64 v91; // x0
  __int64 *v92; // x8
  __int64 v93; // x23
  __int64 v94; // x0
  __int64 v95; // x8
  __int64 *v96; // x8
  __int64 v97; // x0
  __int64 v98; // x3
  __int64 v99; // x4
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  __int64 v103; // x2
  __int64 v104; // x3
  __int64 v105; // x4
  __int64 v106; // x5
  __int64 v107; // x6
  __int64 v108; // x7
  _QWORD *Rig; // x0
  __int64 v110; // x0
  __int64 v111; // x22
  char v112; // w0
  __int64 v113; // x0
  __int64 v114; // x22
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x22
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x3
  __int64 v123; // x4
  __int64 v124; // x5
  __int64 v125; // x6
  __int64 v126; // x7
  __int64 v127; // x0
  __int64 v128; // x22
  __int64 v129; // x23
  __int64 v130; // x22
  float v131; // s0
  __int64 v132; // x0
  __int64 v134; // x0
  __int64 v135; // x1
  __int64 v136; // x2
  float v137; // s0
  float v138; // s1
  float v139; // s2
  float v140; // s3
  unsigned __int64 v141; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34BF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Layer___tag);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Nothing_selected_yet_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Collider);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pick_with_the_pointer__inspect);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hit_triggers__inspect);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Nothing_selected_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Mass);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__kg);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Log_details);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_scene);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Distance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Renderer);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Kinematic);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Active);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Aim_off_the_panel_at_anything_and_pull_the_trigger_to_select);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonView);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___mine);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hide_object__local_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Velocity);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Select_parent);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Teleport_here);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Clear_selection);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Path);
    unk_6E34BF8 = 1;
  }
  BYTE4(a17) = *(_BYTE *)(a1 + 33);
  *(__int128 *)((char *)&a15 + 12) = 0u;
  a14 = 0u;
  a15 = 0u;
  if ( a2 == 0 )
    goto LABEL_114;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Pick_with_the_pointer__inspect, (bool *)&a17 + 4) & 1) != 0 )
    GrahamVR_Admin_Modules_InspectorModule__SetPicking(a1, SBYTE4(a17));
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, 16.0);
  GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Hit_triggers__inspect, (bool *)(a1 + 34));
  v19 = *(_QWORD *)(a1 + 24);
  if ( v19 == 0 )
    goto LABEL_114;
  DebugDraw = GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v19);
  if ( *(_BYTE *)(a1 + 33) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__TextDim(
      a2,
      StringLiteral_Aim_off_the_panel_at_anything_and_pull_the_trigger_to_select);
    if ( (GrahamVR_Admin_Modules_WorldPointer__Raycast(*(_QWORD *)(a1 + 24), *(unsigned __int8 *)(a1 + 34), &a14, 80.0)
        & 1) != 0 )
    {
      if ( DebugDraw != 0 )
      {
        v22 = *(float32x2_t **)(a1 + 24);
        if ( v22 == nullptr )
          goto LABEL_114;
        GrahamVR_Admin_GrahamVRAdminPanel__get_PointerRay(v22, (__int64)&a12, v21);
        v23 = a12;
        v24 = *(float *)&a13;
        v25 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a14, 0);
        v27 = v26;
        v29 = v28;
        v30 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v30 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
        }
        GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
          DebugDraw,
          **(_DWORD **)(v30 + 184),
          *(float *)&v23,
          *((float *)&v23 + 1),
          v24,
          v25,
          v27,
          v29);
        v31 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a14, 0);
        GrahamVR_Admin_GrahamVRAdminDebugDraw__Collider(
          DebugDraw,
          v31,
          **(unsigned int **)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 184LL),
          0,
          v32,
          v33,
          v34,
          v35);
      }
      v36 = *(_QWORD *)(a1 + 24);
      if ( v36 == 0 )
        goto LABEL_114;
      if ( *(_BYTE *)(v36 + 785) != 0 )
      {
        v37 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a14, 0);
        if ( v37 == 0 )
          goto LABEL_114;
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v37, 0);
        v39 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a14, 0);
        v40 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a14, 0);
        v42 = v41;
        v44 = v43;
        v45 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a14, 0);
        GrahamVR_Admin_Modules_InspectorModule__Select(a1, v38, v39, v40, v42, v44, *(float *)&v45);
      }
    }
    else if ( DebugDraw != 0 )
    {
      v46 = *(_QWORD *)(a1 + 24);
      if ( v46 == 0 )
        goto LABEL_114;
      if ( GrahamVR_Admin_GrahamVRAdminPanel__get_HasPointer(v46) )
      {
        v48 = *(float32x2_t **)(a1 + 24);
        if ( v48 == nullptr )
          goto LABEL_114;
        if ( v48[98].n64_u8[0] == 0 )
        {
          GrahamVR_Admin_GrahamVRAdminPanel__get_PointerRay(v48, (__int64)&a12, v47);
          v50 = *(float32x2_t **)(a1 + 24);
          if ( v50 == nullptr )
            goto LABEL_114;
          v51 = a12;
          v52 = *(float *)&a13;
          GrahamVR_Admin_GrahamVRAdminPanel__get_PointerRay(v50, (__int64)&a12, v49);
          __asm { FMOV            V0.2S, #6.0 }
          v58 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
          v59 = *((float *)&a13 + 3) * 6.0;
          v60.n64_u64[0] = vmul_f32(*(float32x2_t *)((char *)&a13 + 4), _D0).n64_u64[0];
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 228LL) == 0 )
          {
            v141 = v60.n64_u64[0];
            ((void (*)(void))unk_2D83AB4)();
            v60.n64_u64[0] = v141;
            v58 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
          }
          GrahamVR_Admin_GrahamVRAdminDebugDraw__Ray(
            DebugDraw,
            *(_DWORD *)(*(_QWORD *)(v58 + 184) + 8LL),
            *(float *)&v51,
            *((float *)&v51 + 1),
            v52,
            v60.n64_f32[0],
            v60.n64_f32[1],
            v59);
        }
      }
    }
  }
  v61 = (_QWORD *)(a1 + 40);
  v62 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0) & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 33) != 0 )
      v63 = (__int64 *)&StringLiteral_Nothing_selected_yet_;
    else
      v63 = (__int64 *)&StringLiteral_Nothing_selected_;
    GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v63);
    return GrahamVR_Admin_Modules_InspectorModule__ShowHiddenButton(a1, a2);
  }
  if ( DebugDraw != 0 )
  {
    v64 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v64, 0, 0) & 1) != 0 )
    {
      v69 = *(_QWORD *)(a1 + 48);
      v70 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v70 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
      }
      GrahamVR_Admin_GrahamVRAdminDebugDraw__Collider(
        DebugDraw,
        v69,
        *(unsigned int *)(*(_QWORD *)(v70 + 184) + 4LL),
        0,
        v65,
        v66,
        v67,
        v68);
    }
    v71 = *(float *)(a1 + 56);
    v72 = *(float *)(a1 + 60);
    v73 = *(float *)(a1 + 64);
    v74 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v74 = M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo;
    }
    GrahamVR_Admin_Modules_WorldPointer__Cross(
      DebugDraw,
      *(unsigned int *)(*(_QWORD *)(v74 + 184) + 4LL),
      v71,
      v72,
      v73,
      0.06);
  }
  if ( *v61 == 0 )
    goto LABEL_114;
  v75 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*v61, 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Name, v75);
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Path, *(_QWORD *)(a1 + 80));
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Layer___tag, *(_QWORD *)(a1 + 88));
  v76 = *(_QWORD *)(a1 + 40);
  if ( v76 == 0 )
    goto LABEL_114;
  v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v76, 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Active, v77 & 1);
  GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Distance, 2u, StringLiteral__m, *(float *)(a1 + 68));
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Collider, *(_QWORD *)(a1 + 112));
  v78 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v78, 0, 0);
  v80 = 0;
  if ( (v79 & 1) != 0 )
  {
    v81 = *(_QWORD *)(a1 + 48);
    if ( v81 == 0 )
      goto LABEL_114;
    v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v81, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v80, 0, 0) & 1) != 0 )
  {
    if ( v80 == 0 )
      goto LABEL_114;
    v82 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v80, 0);
    GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Mass, 2u, StringLiteral__kg, v82);
    v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v80, 0);
    GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Kinematic, v83 & 1);
    v84 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v80, 0);
    GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Velocity, 2u, v84, v85, v86);
  }
  if ( *v61 != 0 )
  {
    v87 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponentInParent_object_)(
            *v61,
            M_Method_UnityEngine_GameObject_GetComponentInParent_PhotonView___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v87, 0, 0) & 1) != 0 )
    {
      v88 = *(_QWORD *)(a2 + 16);
      if ( v88 == 0 )
        goto LABEL_114;
      v89 = GrahamVR_Admin_GrahamVRAdminText__Clear(v88);
      if ( v89 == 0 )
        goto LABEL_114;
      appended = GrahamVR_Admin_GrahamVRAdminText__Append_2(v89, 35);
      if ( v87 == 0 )
        goto LABEL_114;
      if ( appended == 0 )
        goto LABEL_114;
      v91 = GrahamVR_Admin_GrahamVRAdminText__Append_4(appended, *(_DWORD *)(v87 + 148), 0);
      if ( v91 == 0 )
        goto LABEL_114;
      v92 = *(_BYTE *)(v87 + 104) != 0 ? (__int64 *)&StringLiteral___mine : &StringLiteral____3;
      v93 = StringLiteral_PhotonView;
      v94 = GrahamVR_Admin_GrahamVRAdminText__Append(v91, *v92);
      if ( v94 == 0 )
        goto LABEL_114;
      v95 = *(_QWORD *)(v87 + 128);
      if ( v95 != 0 )
        v96 = (__int64 *)(v95 + 32);
      else
        v96 = (__int64 *)&StringLiteral_scene;
      v97 = GrahamVR_Admin_GrahamVRAdminText__Append(v94, *v96);
      GrahamVR_Admin_GrahamVRAdminGui__Value(a2, v93, v97);
    }
    GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Renderer, *(_QWORD *)(a1 + 104));
    GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(a2, *(_QWORD *)(a1 + 96));
    GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v98, v99, v100, v101, v102);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Teleport_here) & 1) != 0 )
    {
      Rig = (_QWORD *)GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v103, v104, v105, v106, v107, v108);
      if ( Rig == nullptr )
        goto LABEL_114;
      GrahamVR_Admin_GrahamVRAdminRig__TeleportFeet(Rig, *(float *)(a1 + 56), *(float *)(a1 + 60), *(float *)(a1 + 64));
    }
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( *v61 == 0 )
      goto LABEL_114;
    v110 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v61, 0);
    if ( v110 == 0 )
      goto LABEL_114;
    v111 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v110, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v112 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v111, 0, 0);
    GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, v112 & 1);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Select_parent) & 1) != 0 )
    {
      if ( *v61 == 0 )
        goto LABEL_114;
      v113 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v61, 0);
      if ( v113 == 0 )
        goto LABEL_114;
      v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v113, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v114, 0, 0) & 1) != 0 )
      {
        if ( *v61 == 0 )
          goto LABEL_114;
        v115 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v61, 0);
        if ( v115 == 0 )
          goto LABEL_114;
        v116 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v115, 0);
        if ( v116 == 0 )
          goto LABEL_114;
        v117 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v116, 0);
        if ( *v61 == 0 )
          goto LABEL_114;
        v118 = v117;
        v119 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v61, 0);
        if ( v119 == 0 )
          goto LABEL_114;
        v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v119, 0);
        if ( v120 == 0 )
          goto LABEL_114;
        v121 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                 v120,
                 M_Method_UnityEngine_Component_GetComponent_Collider___);
        GrahamVR_Admin_Modules_InspectorModule__Select(
          a1,
          v118,
          v121,
          *(float *)(a1 + 56),
          *(float *)(a1 + 60),
          *(float *)(a1 + 64),
          *(float *)(a1 + 68));
      }
    }
    GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Log_details) & 1) == 0 )
    {
LABEL_108:
      GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v122, v123, v124, v125, v126);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Hide_object__local_, v131) & 1) == 0 )
        goto LABEL_111;
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 40);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
      v132 = *(_QWORD *)(a1 + 40);
      if ( v132 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v132, 0, 0);
        *v61 = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
LABEL_111:
        GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
        if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Clear_selection) & 1) != 0 )
        {
          *v61 = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
        }
        return GrahamVR_Admin_Modules_InspectorModule__ShowHiddenButton(a1, a2);
      }
      goto LABEL_114;
    }
    v127 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
    if ( v127 != 0 )
    {
      v128 = v127;
      if ( *(_DWORD *)(v127 + 24) == 0 )
        goto LABEL_115;
      *(_QWORD *)(v127 + 32) = StringLiteral__GrahamAdminPanel__;
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v127 + 32);
      if ( (*(_DWORD *)(v128 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_115;
      *(_QWORD *)(v128 + 40) = *(_QWORD *)(a1 + 80);
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 40);
      if ( *(_DWORD *)(v128 + 24) <= 2u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 48) = StringLiteral___9;
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 48);
      if ( (*(_DWORD *)(v128 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_115;
      *(_QWORD *)(v128 + 56) = *(_QWORD *)(a1 + 88);
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 56);
      if ( *(_DWORD *)(v128 + 24) <= 4u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 64) = StringLiteral___9;
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 64);
      if ( *(_DWORD *)(v128 + 24) <= 5u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 72) = *(_QWORD *)(a1 + 112);
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 72);
      if ( *(_DWORD *)(v128 + 24) <= 6u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 80) = StringLiteral___9;
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 80);
      if ( (*(_DWORD *)(v128 + 24) & 0xFFFFFFF8) == 0 )
        goto LABEL_115;
      *(_QWORD *)(v128 + 88) = *(_QWORD *)(a1 + 104);
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 88);
      if ( *(_DWORD *)(v128 + 24) <= 8u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 96) = StringLiteral___9;
      v127 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v128 + 96);
      if ( *(_DWORD *)(v128 + 24) <= 9u )
        goto LABEL_115;
      *(_QWORD *)(v128 + 104) = *(_QWORD *)(a1 + 96);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v128 + 104);
      v129 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v128, 0);
      v130 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__Log_0)(v129, v130, 0);
      goto LABEL_108;
    }
  }
LABEL_114:
  v127 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_115:
  v134 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v127);
  return GrahamVR_Admin_Modules_InspectorModule__Select(v134, v135, v136, v137, v138, v139, v140);
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: private void Select(GameObject go, Collider collider, Vector3 point, float distance)
// RVA 0x2FD50DC-0x2FD5980
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__Select(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        float32x2_t a17,
        __int64 a18)
{
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 i; // x0
  __int64 v29; // x23
  __int64 v30; // x24
  char v31; // w24
  __int64 v32; // x2
  __int64 v33; // x23
  __int64 v34; // x0
  _QWORD *v35; // x8
  __int64 v36; // x1
  __int64 v37; // x23
  __int64 *v38; // x8
  __int64 v39; // x24
  long double v40; // q0
  float v41; // s8
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x23
  __int64 v45; // x23
  __int64 v46; // x24
  __int64 v47; // x1
  __int64 v48; // x1
  __int64 v49; // x8
  __int64 v50; // x20
  unsigned __int64 v51; // x23
  __int64 v52; // x24
  __int64 v53; // x22
  _QWORD *v54; // x8
  __int64 v55; // x22
  __int64 v56; // x0
  __int64 v58; // x0
  __int64 v59; // x1
  long double v60; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34BFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponents_Component___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_none);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Components__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____static);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_no_shader);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___trigger_);
    unk_6E34BFB = 1;
  }
  HIDWORD(a18) = 0;
  *(_QWORD *)(a1 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a2);
  *(_QWORD *)(a1 + 48) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a3);
  v25 = M_System_Text_StringBuilder_TypeInfo;
  *(float *)(a1 + 56) = a4;
  *(float *)(a1 + 60) = a5;
  *(float *)(a1 + 64) = a6;
  *(float *)(a1 + 68) = a7;
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v25);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v26, 0);
  if ( a2 == 0 )
    goto LABEL_88;
  for ( i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
        ;
        i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v29, 0) )
  {
    v29 = i;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
    if ( (v27 & 1) == 0 )
      break;
    if ( v29 == 0 )
      goto LABEL_88;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v29, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v29, 0);
    v32 = v27;
    if ( (v31 & 1) != 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___45, v27, 0);
      v32 = v27;
    }
    if ( v26 == 0 )
      goto LABEL_88;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__Insert_0)(v26, 0, v32, 0);
  }
  if ( v26 == 0 )
    goto LABEL_88;
  *(_QWORD *)(a1 + 80) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 360LL))(
                           v26,
                           *(_QWORD *)(*(_QWORD *)v26 + 368LL));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(a2, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__LayerToName)(v34, 0);
  if ( v33 == 0 )
    goto LABEL_88;
  if ( *(_DWORD *)(v33 + 24) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v33 + 32) = v27;
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, v27);
  if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v33 + 40) = StringLiteral____7;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 40);
  HIDWORD(a18) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(a2, 0);
  v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
  if ( *(_DWORD *)(v33 + 24) <= 2u )
    goto LABEL_89;
  *(_QWORD *)(v33 + 48) = v27;
  v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 48, v27);
  if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_89;
  *(_QWORD *)(v33 + 56) = StringLiteral______31;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 56);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_tag)(a2, 0);
  if ( *(_DWORD *)(v33 + 24) <= 4u )
    goto LABEL_89;
  *(_QWORD *)(v33 + 64) = v27;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 64);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_isStatic)(a2, 0);
  v35 = (v27 & 1) != 0 ? &StringLiteral____static : *(_QWORD **)(unk_6E4F698 + 184LL);
  if ( *(_DWORD *)(v33 + 24) <= 5u )
    goto LABEL_89;
  *(_QWORD *)(v33 + 72) = *v35;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v33 + 72);
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v33, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
  if ( (v27 & 1) != 0 )
  {
    v36 = StringLiteral_none;
  }
  else
  {
    if ( a3 == 0 )
      goto LABEL_88;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0);
    if ( v27 == 0 )
      goto LABEL_88;
    v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 440LL))(
            v27,
            *(_QWORD *)(*(_QWORD *)v27 + 448LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(a3, 0) & 1) != 0 )
      v38 = (__int64 *)&StringLiteral___trigger_;
    else
      v38 = *(__int64 **)(unk_6E4F698 + 184LL);
    v39 = *v38;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
      (__int64 *)((char *)&a15 + 4),
      a3,
      0);
    *(float32x2_t *)&v40 = vadd_f32(a17, a17);
    v41 = *(float *)&a18 + *(float *)&a18;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 228LL) == 0 )
    {
      v60 = v40;
      ((void (*)(void))unk_2D83AB4)();
      v40 = v60;
    }
    v42 = GrahamVR_Admin_Modules_InspectorModule__FormatSize(v40, *((float *)&v40 + 1), v41);
    v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            v37,
            v39,
            StringLiteral____3,
            v42,
            0);
  }
  *(_QWORD *)(a1 + 112) = v36;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          a2,
          M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0);
  if ( (v27 & 1) == 0 )
    goto LABEL_59;
  if ( v43 == 0 )
  {
LABEL_88:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_89;
  }
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterial)(v43, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v44, 0, 0) & 1) != 0 )
  {
    v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v43, 0);
    if ( v27 == 0 )
      goto LABEL_88;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 440LL))(
            v27,
            *(_QWORD *)(*(_QWORD *)v27 + 448LL));
    if ( v45 == 0 )
      goto LABEL_88;
    if ( *(_DWORD *)(v45 + 24) == 0 )
      goto LABEL_89;
    *(_QWORD *)(v45 + 32) = v27;
    v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v27);
    if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_89;
    *(_QWORD *)(v45 + 40) = StringLiteral____73;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 40);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterial)(v43, 0);
    if ( v27 == 0 )
      goto LABEL_88;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v27, 0);
    if ( *(_DWORD *)(v45 + 24) <= 2u )
      goto LABEL_89;
    *(_QWORD *)(v45 + 48) = v27;
    v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 48, v27);
    if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_89;
    *(_QWORD *)(v45 + 56) = StringLiteral____7;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 56);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterial)(v43, 0);
    if ( v27 == 0 )
      goto LABEL_88;
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_shader)(v27, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0);
    if ( (v27 & 1) != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterial)(v43, 0);
      if ( v27 == 0 )
        goto LABEL_88;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_shader)(v27, 0);
      if ( v27 == 0 )
        goto LABEL_88;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v27, 0);
      v47 = v27;
    }
    else
    {
      v47 = StringLiteral_no_shader;
    }
    if ( *(_DWORD *)(v45 + 24) <= 4u )
      goto LABEL_89;
    *(_QWORD *)(v45 + 64) = v47;
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v45 + 64);
    if ( *(_DWORD *)(v45 + 24) <= 5u )
      goto LABEL_89;
    *(_QWORD *)(v45 + 72) = StringLiteral___39;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 72);
    *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v45, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  }
  else
  {
LABEL_59:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0);
    if ( (v27 & 1) != 0 )
    {
      if ( v43 == 0 )
        goto LABEL_88;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v43, 0);
      if ( v27 == 0 )
        goto LABEL_88;
      v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 440LL))(
              v27,
              *(_QWORD *)(*(_QWORD *)v27 + 448LL));
    }
    else
    {
      v48 = StringLiteral_none;
    }
    *(_QWORD *)(a1 + 104) = v48;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__set_Length)(v26, 0, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponents_object_)(
          a2,
          M_Method_UnityEngine_GameObject_GetComponents_Component___);
  if ( v27 == 0 )
    goto LABEL_88;
  v49 = *(_QWORD *)(v27 + 24);
  v50 = v27;
  if ( (int)v49 < 1 )
  {
LABEL_87:
    v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 360LL))(
            v26,
            *(_QWORD *)(*(_QWORD *)v26 + 368LL));
    *(_QWORD *)(a1 + 96) = v56;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v56);
  }
  v51 = 0;
  v52 = v27 + 32;
  while ( v51 < (unsigned int)v49 )
  {
    v53 = *(_QWORD *)(v52 + 8 * v51);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v53, 0, 0);
    if ( (v27 & 1) == 0 )
    {
      if ( v51 != 0 )
        v54 = &StringLiteral____54;
      else
        v54 = &StringLiteral_Components__;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(v26, *v54, 0);
      if ( v51 >= *(unsigned int *)(v50 + 24) )
        break;
      v55 = v27;
      v27 = *(_QWORD *)(v52 + 8 * v51);
      if ( v27 == 0 )
        goto LABEL_88;
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v27, 0);
      if ( v27 == 0 )
        goto LABEL_88;
      v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 440LL))(
              v27,
              *(_QWORD *)(*(_QWORD *)v27 + 448LL));
      if ( v55 == 0 )
        goto LABEL_88;
      v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v55, v27, 0);
    }
    LODWORD(v49) = *(_DWORD *)(v50 + 24);
    if ( (__int64)++v51 >= (int)v49 )
      goto LABEL_87;
  }
LABEL_89:
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v27);
  return GrahamVR_Admin_Modules_InspectorModule__ShowHiddenButton(v58, v59);
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: private void ShowHiddenButton(GrahamVRAdminGui gui)
// RVA 0x2FD5980-0x2FD5A90
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__ShowHiddenButton(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x19
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E34BFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Show_it_again__inspect);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hidden);
    unk_6E34BFA = 1;
  }
  v6 = *(_QWORD *)(a1 + 72);
  v4 = (_QWORD *)(a1 + 72);
  v5 = v6;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *v4 == 0 || (v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*v4, 0), a2 == 0) )
    {
LABEL_12:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_InspectorModule__OnShutdown(v9);
    }
    GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Hidden, v8);
    result = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Show_it_again__inspect);
    if ( (result & 1) != 0 )
    {
      if ( *v4 != 0 )
      {
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GameObject__SetActive)(*v4, 1, 0);
        *v4 = 0;
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_12;
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public override void OnShutdown()
// RVA 0x2FD5A90-0x2FD5B2C
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__OnShutdown(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x19
  __int64 v4; // x20
  __int64 v5; // t1
  __int64 result; // x0
  long double v7; // q0
  float v8; // s1
  float v9; // s2

  if ( (unk_6E34BF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BF9 = 1;
  }
  v2 = M_UnityEngine_Object_TypeInfo;
  v5 = *(_QWORD *)(a1 + 72);
  v3 = (_QWORD *)(a1 + 72);
  v4 = v5;
  *((_BYTE *)v3 - 39) = 0;
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v3 != 0 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GameObject__SetActive)(*v3, 1, 0);
      *v3 = 0;
      JUMPOUT(0x2D838E4);
    }
    v7 = ((long double (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_InspectorModule__FormatSize(v7, v8, v9);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: private static string FormatSize(Vector3 size)
// RVA 0x2FD5B2C-0x2FD5CD0
__int64 __fastcall GrahamVR_Admin_Modules_InspectorModule__FormatSize(
        float a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13)
{
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v16; // x0

  *((float *)&a12 + 1) = a1;
  a13 = __PAIR64__(LODWORD(a3), LODWORD(a2));
  if ( (unk_6E34BFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__x_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_00);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34BFC = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  v14 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
          (char *)&a12 + 4,
          StringLiteral_0_00,
          0);
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) != 0 )
    {
      *(_QWORD *)(v13 + 32) = v14;
      v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v14);
      if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v13 + 40) = StringLiteral__x_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
        v14 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))System_Single__ToString_1)(
                &a13,
                StringLiteral_0_00,
                0);
        if ( *(_DWORD *)(v13 + 24) > 2u )
        {
          *(_QWORD *)(v13 + 48) = v14;
          v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v14);
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v13 + 56) = StringLiteral__x_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
            v14 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
                    (char *)&a13 + 4,
                    StringLiteral_0_00,
                    0);
            if ( *(_DWORD *)(v13 + 24) > 4u )
            {
              *(_QWORD *)(v13 + 64) = v14;
              v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, v14);
              if ( *(_DWORD *)(v13 + 24) > 5u )
              {
                *(_QWORD *)(v13 + 72) = StringLiteral__m;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 72);
                return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
              }
            }
          }
        }
      }
    }
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return GrahamVR_Admin_Modules_InspectorModule___ctor(v16);
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: public void .ctor()
// RVA 0x2FD5CD0-0x2FD5D6C
void __fastcall GrahamVR_Admin_Modules_InspectorModule___ctor(_QWORD *a1)
{
  a1[10] = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  a1[11] = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  a1[12] = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
  a1[13] = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 13);
  a1[14] = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.InspectorModule :: private static void .cctor()
// RVA 0x2FD5D6C-0x2FD5DE0
__int64 GrahamVR_Admin_Modules_InspectorModule___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34BFD & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo);
    unk_6E34BFD = 1;
  }
  **(_DWORD **)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 184LL) = -10822401;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 184LL) + 4LL) = -6881416;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_InspectorModule_TypeInfo + 184LL) + 8LL) = 1023410175;
  return result;
}


