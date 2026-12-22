// ===== GrahamVR.Admin.Modules.LocationsModule :: public override string get_Tab()
// RVA 0x2FDA208-0x2FDA248
__int64 GrahamVR_Admin_Modules_LocationsModule__get_Tab()
{
  if ( (unk_6E34C31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    unk_6E34C31 = 1;
  }
  return StringLiteral_World;
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: public override string get_Name()
// RVA 0x2FDA248-0x2FDA288
__int64 GrahamVR_Admin_Modules_LocationsModule__get_Name()
{
  if ( (unk_6E34C32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Teleport_Locations);
    unk_6E34C32 = 1;
  }
  return StringLiteral_Teleport_Locations;
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: public override int get_Order()
// RVA 0x2FDA288-0x2FDA290
__int64 GrahamVR_Admin_Modules_LocationsModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: public override void OnTabShown()
// RVA 0x2FDA290-0x2FDA294
// attributes: thunk
__int64 GrahamVR_Admin_Modules_LocationsModule__OnTabShown()
{
  return GrahamVR_Admin_Modules_LocationsModule__Refresh();
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: private void Refresh()
// RVA 0x2FDA294-0x2FDA6BC
__int64 __fastcall GrahamVR_Admin_Modules_LocationsModule__Refresh(__int64 a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x8
  unsigned __int64 v8; // x24
  __int64 v9; // x26
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x1
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x20
  int v19; // w8
  unsigned int v20; // w24
  __int64 v21; // x25
  __int64 v22; // x0
  _QWORD *v23; // x25
  __int64 v24; // t1
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 result; // x0
  unsigned __int64 v38; // x21
  __int64 v39; // x23
  __int64 v40; // x24
  __int64 v41; // x0
  __int64 v42; // x0
  int v43; // w1
  _QWORD **v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0

  v1 = (_QWORD *)a1;
  if ( (unk_6E34C34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RespawnLoc);
    unk_6E34C34 = 1;
  }
  v2 = v1[5];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = *(_DWORD *)(v2 + 24);
  v4 = *(_DWORD *)(v2 + 28) + 1;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = v4;
  if ( v3 >= 1 )
    a1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0);
  v5 = v1[3];
  if ( v5 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v6 = *(_QWORD *)(v5 + 320);
  if ( v6 != 0 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( (int)v7 >= 1 )
    {
      v8 = 0;
      v9 = v6 + 32;
      while ( v8 < (unsigned int)v7 )
      {
        v10 = *(_QWORD *)(v9 + 8 * v8);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
        if ( (a1 & 1) != 0 )
        {
          if ( v8 >= *(unsigned int *)(v6 + 24) )
            break;
          v11 = v1[5];
          if ( v11 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Contains)(
                 v11,
                 *(_QWORD *)(v9 + 8 * v8),
                 M_Method_System_Collections_Generic_List_Transform__Contains__);
          if ( (a1 & 1) == 0 )
          {
            if ( v8 >= *(unsigned int *)(v6 + 24) )
              break;
            v12 = v1[5];
            if ( v12 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v13 = *(_QWORD *)(v12 + 16);
            v14 = *(_QWORD *)(v9 + 8 * v8);
            ++*(_DWORD *)(v12 + 28);
            if ( v13 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v15 = *(int *)(v12 + 24);
            if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
            {
              a1 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v16 = v13 + 8 * v15;
              *(_DWORD *)(v12 + 24) = v15 + 1;
              *(_QWORD *)(v16 + 32) = v14;
              a1 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
            }
          }
        }
        LODWORD(v7) = *(_DWORD *)(v6 + 24);
        if ( (__int64)++v8 >= (int)v7 )
          goto LABEL_24;
      }
LABEL_49:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_50:
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_51:
      v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v26, v27);
LABEL_52:
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v29, v30);
LABEL_53:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_54:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_55:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
      goto LABEL_56;
    }
  }
LABEL_24:
  v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__FindGameObjectsWithTag)(
          StringLiteral_RespawnLoc,
          0);
  v18 = v17;
  if ( v17 != 0 )
  {
    v19 = *(_DWORD *)(v17 + 24);
    if ( v19 < 1 )
      goto LABEL_39;
    v20 = 0;
    while ( v20 < v19 )
    {
      v21 = v18 + 8LL * (int)v20;
      v24 = *(_QWORD *)(v21 + 32);
      v23 = (_QWORD *)(v21 + 32);
      v22 = v24;
      if ( v24 == 0 )
        goto LABEL_50;
      v25 = v1[5];
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
      v27 = v26;
      if ( v25 == 0 )
        goto LABEL_51;
      v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
              v25,
              v26,
              M_Method_System_Collections_Generic_List_Transform__Contains__);
      if ( (v17 & 1) == 0 )
      {
        if ( v20 >= *(_DWORD *)(v18 + 24) )
          goto LABEL_55;
        if ( *v23 == 0 )
          goto LABEL_54;
        v28 = v1[5];
        v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v23, 0);
        v30 = v29;
        if ( v28 == 0 )
          goto LABEL_52;
        v31 = *(_QWORD *)(v28 + 16);
        v32 = M_Method_System_Collections_Generic_List_Transform__Add__;
        ++*(_DWORD *)(v28 + 28);
        if ( v31 == 0 )
          goto LABEL_52;
        v33 = *(int *)(v28 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
        {
          v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                  v28,
                  v29,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL));
        }
        else
        {
          v34 = v31 + 8 * v33;
          *(_DWORD *)(v28 + 24) = v33 + 1;
          *(_QWORD *)(v34 + 32) = v30;
          v17 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v34 + 32);
        }
      }
      v19 = *(_DWORD *)(v18 + 24);
      if ( (int)++v20 >= v19 )
        goto LABEL_39;
    }
    goto LABEL_53;
  }
LABEL_56:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  if ( v43 != 1 )
  {
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    return GrahamVR_Admin_Modules_LocationsModule__OnGUI(v47);
  }
  v44 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
  v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_UnityEngine_UnityException_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v45, **v44) & 1) == 0 )
  {
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v44;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  ((void (*)(void))__cxa_end_catch)();
LABEL_39:
  v35 = v1[5];
  if ( v35 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, *(unsigned int *)(v35 + 24));
  v1[6] = v36;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v1 + 6, v36);
  result = v1[5];
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v38 = 0;
  v39 = 32;
  while ( (__int64)v38 < *(int *)(result + 24) )
  {
    v40 = v1[6];
    v41 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v41 != 0 )
    {
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v41, 0);
      if ( v40 != 0 )
      {
        if ( v38 >= *(unsigned int *)(v40 + 24) )
          goto LABEL_49;
        *(_QWORD *)(v40 + 8 * v38 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + v39, a1);
        result = v1[5];
        ++v38;
        v39 += 8;
        if ( result != 0 )
          continue;
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FDA6BC-0x2FDA914
__int64 __fastcall GrahamVR_Admin_Modules_LocationsModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v8; // x25
  __int64 v11; // x8
  __int64 v12; // x0
  unsigned __int64 v13; // x21
  __int64 v14; // x22
  char v15; // w0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 Rig; // x0
  _QWORD *v25; // x23
  float v26; // s0
  float v27; // s1
  float v28; // s2
  __int64 result; // x0
  __int64 v30; // x0

  if ( (unk_6E34C33 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_locations__Add_Transforms_to_GrahamAdminPanel___Teleport_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Refresh_list);
    unk_6E34C33 = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( v11 == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(v11 + 24) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_26;
  }
  else
  {
    if ( a2 == 0 )
    {
LABEL_26:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_27;
    }
    GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(
      a2,
      StringLiteral_No_locations__Add_Transforms_to_GrahamAdminPanel___Teleport_);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, a4, a5, a6, a7, a8);
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 == 0 )
    goto LABEL_26;
  v8 = (__int64 *)&StringLiteral_Refresh_list;
  v13 = 0;
  while ( (__int64)v13 < *(int *)(v12 + 24) )
  {
    v14 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( (v13 & 0x80000001) == 1 )
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_GrahamVRAdminGui__PushId(a2, v13);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
    v16 = GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, v15 & 1);
    v17 = *(_QWORD *)(a1 + 48);
    if ( v17 == 0 )
      goto LABEL_26;
    if ( v13 >= *(unsigned int *)(v17 + 24) )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
      return GrahamVR_Admin_Modules_LocationsModule___ctor(v30);
    }
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, *(_QWORD *)(v17 + 8 * v13 + 32)) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
      {
        Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v18, v19, v20, v21, v22, v23);
        if ( v14 == 0 )
          goto LABEL_26;
        v25 = (_QWORD *)Rig;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
        if ( v25 == nullptr )
          goto LABEL_26;
        GrahamVR_Admin_GrahamVRAdminRig__TeleportFeet(v25, v26, v27, v28);
      }
    }
    GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
    GrahamVR_Admin_GrahamVRAdminGui__PopId(a2);
    v12 = *(_QWORD *)(a1 + 40);
    ++v13;
    if ( v12 == 0 )
      goto LABEL_26;
  }
LABEL_27:
  result = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, *v8);
  if ( (result & 1) != 0 )
    return GrahamVR_Admin_Modules_LocationsModule__Refresh(a1);
  return result;
}


// ===== GrahamVR.Admin.Modules.LocationsModule :: public void .ctor()
// RVA 0x2FDA914-0x2FDA9CC
void __fastcall GrahamVR_Admin_Modules_LocationsModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E34C35 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


