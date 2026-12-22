// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public override string get_Tab()
// RVA 0x2FC081C-0x2FC085C
__int64 GrahamVR_Admin_Modules_TestObjectsModule__get_Tab()
{
  if ( (unk_6E34B3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    unk_6E34B3C = 1;
  }
  return StringLiteral_Experimental;
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public override string get_Name()
// RVA 0x2FC085C-0x2FC089C
__int64 GrahamVR_Admin_Modules_TestObjectsModule__get_Name()
{
  if ( (unk_6E34B3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Test_Objects);
    unk_6E34B3D = 1;
  }
  return StringLiteral_Test_Objects;
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public override int get_Order()
// RVA 0x2FC089C-0x2FC08A4
__int64 GrahamVR_Admin_Modules_TestObjectsModule__get_Order()
{
  return 30;
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC08A4-0x2FC0B5C
__int64 __fastcall GrahamVR_Admin_Modules_TestObjectsModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 appended; // x0
  __int64 v17; // x0

  if ( (unk_6E34B3E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawned);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn_in_front);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Clear_all);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Mass);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__kg);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shape);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Size__objects);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Local_only__on_the_Default_layer__you_can_climb_them__);
    unk_6E34B3E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a2 == 0 )
    goto LABEL_17;
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
    a2,
    StringLiteral_Shape,
    (int *)(a1 + 48),
    **(_QWORD **)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 184LL),
    -1);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Size__objects,
    (float *)(a1 + 52),
    2u,
    StringLiteral__m,
    0.05,
    2.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Mass, (float *)(a1 + 56), 1u, StringLiteral__kg, 0.1, 50.0);
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v4, v5, v6, v7, v8);
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 == 0 )
    goto LABEL_17;
  GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, *(_DWORD *)(v9 + 24) > 39);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Spawn_in_front) & 1) != 0 )
    GrahamVR_Admin_Modules_TestObjectsModule__Spawn(a1);
  GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Clear_all) & 1) != 0 )
    GrahamVR_Admin_Modules_TestObjectsModule__Clear(a1);
  v10 = *(_QWORD *)(a2 + 16);
  if ( v10 != 0
    && (v11 = GrahamVR_Admin_GrahamVRAdminText__Clear(v10), (v12 = *(_QWORD *)(a1 + 40)) != 0)
    && v11 != 0
    && (v13 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v11, *(_DWORD *)(v12 + 24), 0)) != 0
    && (v14 = GrahamVR_Admin_GrahamVRAdminText__Append(v13, StringLiteral_____10)) != 0 )
  {
    appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v14, 40, 0);
    GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Spawned, appended);
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
             a2,
             StringLiteral_Local_only__on_the_Default_layer__you_can_climb_them__);
  }
  else
  {
LABEL_17:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TestObjectsModule__Spawn(v17);
  }
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: private void Spawn()
// RVA 0x2FC0B5C-0x2FC0FE4
__int64 __fastcall GrahamVR_Admin_Modules_TestObjectsModule__Spawn(__int64 a1)
{
  __int64 v2; // x0
  __int64 HeadTransform; // x20
  __int64 result; // x0
  long double v5; // q0
  int32x2_t v6; // d3
  float v7; // s2
  float v8; // s8
  float v9; // s9
  float v10; // s8
  float32x2_t v11; // d1
  float32x2_t *v12; // x8
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x0
  int v16; // w21
  __int64 *v17; // x8
  __int64 v18; // x9
  __int64 v19; // x10
  unsigned int v20; // w23
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x22
  float v25; // s9
  float v26; // s1
  float v27; // s10
  float v28; // s2
  float v29; // s11
  float v30; // s13
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s3
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x11
  __int64 v41; // x0
  long double v42; // [xsp+0h] [xbp+0h]
  long double v43; // [xsp+0h] [xbp+0h]
  unsigned __int64 v44; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34B3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Test_);
    unk_6E34B3F = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_41;
  HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(HeadTransform, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( HeadTransform != 0 )
    {
      *(float *)&v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HeadTransform, 0);
      v8 = v7;
      v9 = (float)(*(float *)&v5 * *(float *)&v5) + (float)(v8 * v8);
      if ( v9 <= 0.0001 )
      {
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
        }
        v12 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v11.n64_u64[0] = v12[9].n64_u64[0];
        v10 = v12[10].n64_f32[0];
      }
      else
      {
        if ( byte_6E3446D[0] == 0 )
        {
          v42 = v5;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v5 = v42;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v43 = v5;
          ((void (*)(void))unk_2D83AB4)();
          v5 = v43;
        }
        v6.n64_f32[0] = sqrtf(v9);
        if ( v6.n64_f32[0] <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v5);
            byte_6E343DF[0] = 1;
          }
          v13 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v11.n64_u64[0] = *(unsigned __int64 *)v13;
          v10 = *(float *)(v13 + 8);
        }
        else
        {
          v10 = v8 / v6.n64_f32[0];
          v11.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v5), vdup_lane_s32(v6, 0)).n64_u64[0];
        }
      }
      v14 = *(_QWORD *)(a1 + 24);
      v44 = v11.n64_u64[0];
      v15 = M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo;
      if ( *(_DWORD *)(a1 + 48) == 1 )
        v16 = 0;
      else
        v16 = 3;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo);
        v15 = M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo;
      }
      v17 = *(__int64 **)(v15 + 184);
      v18 = *v17;
      if ( *v17 != 0 )
      {
        v19 = *(int *)(a1 + 48);
        if ( (unsigned int)v19 >= *(_DWORD *)(v18 + 24) )
        {
LABEL_42:
          v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
          return GrahamVR_Admin_Modules_TestObjectsModule__Clear(v41);
        }
        v20 = *((_DWORD *)v17 + 2);
        v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral_GrahamAdminPanel_Test_,
                *(_QWORD *)(v18 + 8 * v19 + 32),
                0);
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
        v22 = GrahamVR_Admin_Modules_GrahamAdminShapes__Create(v14, v16, v20, v21, 1);
        if ( v22 != 0 )
        {
          v23 = v22;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
          v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
          v27 = v26;
          v29 = v28;
          v30 = *(float *)(a1 + 52);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__LookRotation_0)(0);
          if ( v24 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v24,
              0,
              v25 + (float)(*(float *)&v44 * (float)(v30 + 0.6)),
              v27 + (float)(*((float *)&v44 + 1) * (float)(v30 + 0.6)),
              v29 + (float)(v10 * (float)(v30 + 0.6)),
              v31,
              v32,
              v33,
              v34);
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
            if ( unk_6E34639 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E34639 = 1;
            }
            if ( v35 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v35,
                0,
                *(float *)(a1 + 52) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
                *(float *)(a1 + 52) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 52));
              v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v23,
                      M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
              if ( v36 != 0 )
              {
                v37 = v36;
                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(
                  v36,
                  0,
                  *(float *)(a1 + 56));
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v37, 1, 0);
                v38 = *(_QWORD *)(a1 + 40);
                if ( v38 != 0 )
                {
                  v39 = *(_QWORD *)(v38 + 16);
                  ++*(_DWORD *)(v38 + 28);
                  if ( v39 != 0 )
                  {
                    v40 = *(int *)(v38 + 24);
                    if ( (unsigned int)v40 < *(_DWORD *)(v39 + 24) )
                    {
                      *(_DWORD *)(v38 + 24) = v40 + 1;
                      *(_QWORD *)(v39 + 8 * v40 + 32) = v23;
                      JUMPOUT(0x2D838E4);
                    }
                    JUMPOUT(0x3B01FFC);
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_41:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: private void Clear()
// RVA 0x2FC0FE4-0x2FC10DC
__int64 __fastcall GrahamVR_Admin_Modules_TestObjectsModule__Clear(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w2
  __int64 v5; // x21
  int v6; // w8

  if ( (unk_6E34B40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Item__);
    unk_6E34B40 = 1;
  }
  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(result + 24);
      if ( v3 >= v4 )
        break;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             result,
             (unsigned int)v3,
             M_Method_System_Collections_Generic_List_GameObject__get_Item__);
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
      GrahamVR_Admin_Modules_GrahamAdminShapes__Destroy(v5);
      result = *(_QWORD *)(a1 + 40);
      ++v3;
      if ( result == 0 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = *(_DWORD *)(result + 28) + 1;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = v6;
  if ( v4 >= 1 )
    JUMPOUT(0x5218BB8);
  return result;
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public override void OnShutdown()
// RVA 0x2FC10DC-0x2FC10E0
// attributes: thunk
__int64 __fastcall GrahamVR_Admin_Modules_TestObjectsModule__OnShutdown(__int64 a1)
{
  return GrahamVR_Admin_Modules_TestObjectsModule__Clear(a1);
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: public void .ctor()
// RVA 0x2FC10E0-0x2FC1174
void __fastcall GrahamVR_Admin_Modules_TestObjectsModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34B41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    unk_6E34B41 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_QWORD *)(a1 + 52) = 0x3F8000003E99999ALL;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.TestObjectsModule :: private static void .cctor()
// RVA 0x2FC1174-0x2FC1270
__int64 GrahamVR_Admin_Modules_TestObjectsModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0

  if ( (unk_6E34B42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sphere);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cube);
    unk_6E34B42 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Cube;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_Sphere;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        **(_QWORD **)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 184LL) = v1;
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                   *(_QWORD *)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 184LL),
                   v1);
        *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TestObjectsModule_TypeInfo + 184LL) + 8LL) = -335566136;
        return result;
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_PartyFxModule__get_Tab();
}


