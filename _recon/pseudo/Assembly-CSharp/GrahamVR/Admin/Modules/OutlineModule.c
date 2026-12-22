// ===== GrahamVR.Admin.Modules.OutlineModule :: public override string get_Tab()
// RVA 0x2FD7FEC-0x2FD802C
void GrahamVR_Admin_Modules_OutlineModule__get_Tab()
{
  JUMPOUT(0x660E408);
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public override string get_Name()
// RVA 0x2FD802C-0x2FD806C
__int64 GrahamVR_Admin_Modules_OutlineModule__get_Name()
{
  if ( (unk_6E34C19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_Outlines);
    unk_6E34C19 = 1;
  }
  return StringLiteral_Player_Outlines;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public override int get_Order()
// RVA 0x2FD806C-0x2FD8074
__int64 GrahamVR_Admin_Modules_OutlineModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD8074-0x2FD8288
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__OnGUI(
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
  __int64 v13; // x21
  __int64 v15; // x0
  char v16; // w22
  char v17; // w21
  char v18; // w0
  __int64 v19; // x0
  __int64 v20; // x1

  if ( (unk_6E34C1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Outline_other_players);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Color__outline);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Assign_an_outline_material_on_the_GrahamAdminPanel_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_See_through_walls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_One_extra_draw_call_per_outlined_avatar_mesh_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Width);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34C1A = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  BYTE4(a10) = 0;
  if ( v12 == 0 )
    goto LABEL_19;
  v13 = *(_QWORD *)(v12 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
  {
    if ( a2 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
               a2,
               StringLiteral_Assign_an_outline_material_on_the_GrahamAdminPanel_);
    goto LABEL_19;
  }
  BYTE4(a10) = *(_BYTE *)(a1 + 56);
  if ( a2 == 0 )
  {
LABEL_19:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_OutlineModule__SetOn(v19, v20);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Outline_other_players, (bool *)&a10 + 4) & 1) != 0 )
    GrahamVR_Admin_Modules_OutlineModule__SetOn(a1, BYTE4(a10));
  v15 = M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo;
  }
  v16 = GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
          a2,
          StringLiteral_Color__outline,
          (int *)(a1 + 60),
          **(_QWORD **)(v15 + 184),
          -1);
  v17 = GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Width,
          (float *)(a1 + 64),
          3u,
          StringLiteral__m,
          0.002,
          0.04);
  v18 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_See_through_walls, (bool *)(a1 + 57));
  if ( (v16 & 1) != 0 || (v17 & 1) != 0 || (v18 & 1) != 0 )
    GrahamVR_Admin_Modules_OutlineModule__ApplyLook(a1);
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_One_extra_draw_call_per_outlined_avatar_mesh_);
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: private void SetOn(bool value)
// RVA 0x2FD8288-0x2FD8400
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__SetOn(__int64 result, char a2)
{
  __int64 v3; // x19
  int v4; // w21
  __int64 *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x22
  float v12; // s0
  char v13; // w1
  __int64 v14; // x0

  v3 = result;
  v4 = a2 & 1;
  if ( (unk_6E34C1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Outline__Instance_);
    unk_6E34C1C = 1;
  }
  if ( *(unsigned __int8 *)(v3 + 56) != v4 )
  {
    *(_BYTE *)(v3 + 56) = v4;
    if ( (a2 & 1) == 0 )
      goto LABEL_15;
    v5 = (__int64 *)(v3 + 48);
    v6 = *(_QWORD *)(v3 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
      goto LABEL_15;
    v7 = *(_QWORD *)(v3 + 24);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 168);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
        goto LABEL_15;
      v9 = *(_QWORD *)(v3 + 24);
      if ( v9 != 0 )
      {
        v10 = *(_QWORD *)(v9 + 168);
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v11, v10, 0);
        *v5 = v11;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 48, v11);
        if ( *v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
            *v5,
            StringLiteral_GrahamAdminPanel_Outline__Instance_,
            0);
          GrahamVR_Admin_Modules_OutlineModule__ApplyLook(v3);
LABEL_15:
          GrahamVR_Admin_Modules_OutlineModule__ApplyAll(v3, *(unsigned __int8 *)(v3 + 56));
          v12 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v13 = *(_BYTE *)(v3 + 56);
          *(float *)(v3 + 68) = v12 + 2.0;
          return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(v3, v13);
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_OutlineModule__ApplyLook(v14);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: private void ApplyLook()
// RVA 0x2FD8400-0x2FD8570
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__ApplyLook(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  unsigned int v7; // w10
  int v8; // w9
  unsigned int v9; // w11
  unsigned int v10; // w9
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34C1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Width);
    unk_6E34C1D = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    v5 = M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
    if ( v6 != 0 )
    {
      v7 = *(_DWORD *)(v6 + 24);
      v8 = *(_DWORD *)(a1 + 60);
      v9 = v7 - 1;
      if ( v8 < (int)(v7 - 1) )
        v9 = *(_DWORD *)(a1 + 60);
      if ( v8 >= 0 )
        v10 = v9;
      else
        v10 = 0;
      if ( v10 >= v7 )
        goto LABEL_19;
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Material__SetColor)(
          v4,
          StringLiteral__Color,
          0,
          *(float *)(v6 + 16LL * (int)v10 + 32),
          *(float *)(v6 + 16LL * (int)v10 + 36),
          *(float *)(v6 + 16LL * (int)v10 + 40),
          *(float *)(v6 + 16LL * (int)v10 + 44));
        v11 = *(_QWORD *)(a1 + 48);
        if ( v11 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
            v11,
            StringLiteral__Width,
            0,
            *(float *)(a1 + 64));
          if ( *(_QWORD *)(a1 + 48) != 0 )
            JUMPOUT(0x62C1000);
        }
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
    return GrahamVR_Admin_Modules_OutlineModule__OnUpdate(v12);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public override void OnUpdate()
// RVA 0x2FD8570-0x2FD85B8
void __fastcall GrahamVR_Admin_Modules_OutlineModule__OnUpdate(__int64 a1)
{
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 68) )
  {
    *(float *)(a1 + 68) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 2.0;
    GrahamVR_Admin_Modules_OutlineModule__ApplyAll(a1, 1);
  }
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: private void ApplyAll(bool add)
// RVA 0x2FD85B8-0x2FD87B8
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__ApplyAll(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  unsigned __int64 i; // x24
  __int64 v9; // x22
  int v10; // w8
  __int64 v11; // x22
  unsigned int v12; // w27
  __int64 v13; // x28
  __int64 v14; // x0
  _QWORD *v15; // x28
  __int64 v16; // t1
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34C1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_FX);
    unk_6E34C1E = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
               0,
               M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    if ( result != 0 )
    {
      v6 = *(_QWORD *)(result + 24);
      v7 = result;
      if ( (int)v6 >= 1 )
      {
        for ( i = 0; (__int64)i < (int)v6; ++i )
        {
          if ( i >= (unsigned int)v6 )
            goto LABEL_34;
          v9 = *(_QWORD *)(v7 + 8 * i + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0);
          if ( (result & 1) == 0 )
          {
            if ( (a2 & 1) != 0 )
            {
              if ( v9 == 0 )
                goto LABEL_33;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v9, 0);
              if ( result == 0 )
                goto LABEL_33;
              if ( *(_BYTE *)(result + 104) != 0 )
                goto LABEL_31;
            }
            else if ( v9 == 0 )
            {
              goto LABEL_33;
            }
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                       v9,
                       1,
                       M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
            if ( result == 0 )
              goto LABEL_33;
            v10 = *(_DWORD *)(result + 24);
            v11 = result;
            if ( v10 >= 1 )
            {
              v12 = 0;
              while ( v12 < v10 )
              {
                v13 = v11 + 8LL * (int)v12;
                v16 = *(_QWORD *)(v13 + 32);
                v15 = (_QWORD *)(v13 + 32);
                v14 = v16;
                if ( v16 == 0 )
                  goto LABEL_33;
                v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
                if ( v17 == 0 )
                  goto LABEL_33;
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v17, 0);
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                           v18,
                           StringLiteral_GrahamAdminPanel_FX,
                           0);
                if ( (result & 1) != 0 )
                {
                  if ( v12 >= *(_DWORD *)(v11 + 24) )
                    goto LABEL_34;
                  result = GrahamVR_Admin_Modules_OutlineModule__Patch(a1, *v15, a2 & 1);
                }
                v10 = *(_DWORD *)(v11 + 24);
                if ( (int)++v12 >= v10 )
                  goto LABEL_31;
              }
              goto LABEL_34;
            }
          }
LABEL_31:
          LODWORD(v6) = *(_DWORD *)(v7 + 24);
        }
      }
    }
    else
    {
LABEL_33:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Admin_Modules_OutlineModule__OnShutdown(v19);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public override void OnShutdown()
// RVA 0x2FD87B8-0x2FD8864
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__OnShutdown(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 result; // x0
  __int64 v6; // x20

  if ( (unk_6E34C1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C1B = 1;
  }
  GrahamVR_Admin_Modules_OutlineModule__SetOn(a1, 0);
  v4 = *(_QWORD *)(a1 + 48);
  v2 = (__int64 *)(a1 + 48);
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
    *v2 = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: private void Patch(SkinnedMeshRenderer renderer, bool add)
// RVA 0x2FD8864-0x2FD8AF0
__int64 __fastcall GrahamVR_Admin_Modules_OutlineModule__Patch(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x8
  int v7; // w2
  int v8; // w9
  __int64 result; // x0
  __int64 v10; // x8
  int v11; // w22
  int v12; // w28
  __int64 v13; // x0
  __int64 v14; // x23
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x1
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x0

  if ( (unk_6E34C1F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C1F = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 == 0 )
    goto LABEL_36;
  v7 = *(_DWORD *)(v6 + 24);
  v8 = *(_DWORD *)(v6 + 28) + 1;
  *(_DWORD *)(v6 + 24) = 0;
  *(_DWORD *)(v6 + 28) = v8;
  if ( v7 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v6 + 16), 0);
  if ( a2 == 0 )
    goto LABEL_36;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__GetSharedMaterials)(
             a2,
             *(_QWORD *)(a1 + 40),
             0);
  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 == 0 )
    goto LABEL_36;
  v11 = *(_DWORD *)(v10 + 24);
  if ( v11 - 1 >= 0 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = *(_QWORD *)(a1 + 40);
      if ( v13 == 0 )
        goto LABEL_36;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v13,
              (unsigned int)--v11,
              M_Method_System_Collections_Generic_List_Material__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
      if ( (result & 1) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 40);
        if ( v15 == 0 )
          goto LABEL_36;
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v15,
                (unsigned int)v11,
                M_Method_System_Collections_Generic_List_Material__get_Item__);
        if ( v16 == 0 )
          goto LABEL_36;
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Material__get_shader)(v16, 0);
        if ( *(_QWORD *)(a1 + 48) == 0 )
          goto LABEL_36;
        v18 = v17;
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Material__get_shader)(*(_QWORD *)(a1 + 48), 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, v19, 0);
        v12 |= result;
        if ( (result & 1) != 0 && (a3 & 1) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 40);
          if ( v20 == 0 )
            goto LABEL_36;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                     v20,
                     (unsigned int)v11,
                     M_Method_System_Collections_Generic_List_Material__RemoveAt__);
          v12 = 1;
        }
      }
      if ( v11 <= 0 )
        goto LABEL_26;
    }
  }
  v12 = 0;
LABEL_26:
  if ( ((a3 ^ 1) & 1) == 0 && (v12 & 1) == 0 )
  {
    v21 = *(_QWORD *)(a1 + 40);
    if ( v21 != 0 )
    {
      v22 = *(_QWORD *)(v21 + 16);
      v23 = *(_QWORD *)(a1 + 48);
      ++*(_DWORD *)(v21 + 28);
      if ( v22 != 0 )
      {
        v24 = *(int *)(v21 + 24);
        if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v25 = v22 + 8 * v24;
          *(_DWORD *)(v21 + 24) = v24 + 1;
          *(_QWORD *)(v25 + 32) = v23;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 32);
        }
UnityEngine_Renderer$$SetSharedMaterials:
        JUMPOUT(0x62BC65C);
      }
    }
LABEL_36:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_OutlineModule___ctor(v26);
  }
  if ( (v12 & (a3 ^ 1) & 1) != 0 )
    goto UnityEngine_Renderer$$SetSharedMaterials;
  return result;
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: public void .ctor()
// RVA 0x2FD8AF0-0x2FD8B8C
void __fastcall GrahamVR_Admin_Modules_OutlineModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Material__TypeInfo);
    unk_6E34C20 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Material___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_BYTE *)(a1 + 57) = 1;
  *(_DWORD *)(a1 + 64) = 1011129254;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.OutlineModule :: private static void .cctor()
// RVA 0x2FD8B8C-0x2FD8DA8
__int64 GrahamVR_Admin_Modules_OutlineModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x19
  unsigned int v3; // w8
  __int64 v4; // x0

  if ( (unk_6E34C21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_White);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Yellow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Red);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Purple);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cyan);
    unk_6E34C21 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v0 != 0 )
  {
    v2 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_16;
    *(_QWORD *)(v0 + 32) = StringLiteral_Purple;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0
      || (*(_QWORD *)(v2 + 40) = StringLiteral_White,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 40),
          *(_DWORD *)(v2 + 24) <= 2u)
      || (*(_QWORD *)(v2 + 48) = StringLiteral_Cyan,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 48),
          (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0)
      || (*(_QWORD *)(v2 + 56) = StringLiteral_Red,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 56),
          *(_DWORD *)(v2 + 24) <= 4u) )
    {
LABEL_16:
      v0 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v0, v1);
      goto LABEL_17;
    }
    *(_QWORD *)(v2 + 64) = StringLiteral_Yellow;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 64);
    **(_QWORD **)(M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo + 184LL) = v2;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo + 184LL),
      v2);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 5);
    if ( v0 != 0 )
    {
      v3 = *(_DWORD *)(v0 + 24);
      v1 = v0;
      if ( v3 != 0 )
      {
        *(_OWORD *)(v0 + 32) = unk_1131720;
        if ( v3 != 1 )
        {
          *(_OWORD *)(v0 + 48) = unk_1133D20;
          if ( v3 > 2 )
          {
            *(_OWORD *)(v0 + 64) = unk_11310B0;
            if ( v3 != 3 )
            {
              *(_OWORD *)(v0 + 80) = unk_1134060;
              if ( v3 > 4 )
              {
                *(_OWORD *)(v0 + 96) = unk_1131F40;
                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_OutlineModule_TypeInfo + 184LL) + 8LL) = v0;
                JUMPOUT(0x2D838E4);
              }
            }
          }
        }
      }
      goto LABEL_16;
    }
  }
LABEL_17:
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_RenderModule__get_Tab(v4);
}


