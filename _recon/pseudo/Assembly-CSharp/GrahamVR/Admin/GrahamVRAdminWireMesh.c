// ===== GrahamVR.Admin.GrahamVRAdminWireMesh :: public static bool CanRead(Mesh mesh)
// RVA 0x2FBA7BC-0x2FBA898
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh__CanRead(__int64 a1)
{
  char v2; // w8
  __int64 v4; // x0

  if ( (unk_6E34B04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B04 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) == 0 )
    goto LABEL_15;
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(a1, 0) & 1) != 0 )
    {
      v2 = 1;
      return v2 & 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) ^ 1;
      return v2 & 1;
    }
LABEL_15:
    v2 = 0;
    return v2 & 1;
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminWireMesh__Build(v4);
}


// ===== GrahamVR.Admin.GrahamVRAdminWireMesh :: public static Mesh Build(Mesh source, float creaseAngle = 25)
// RVA 0x2FBA898-0x2FBAFB8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh__Build(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x19
  unsigned int v29; // w23
  __int64 v30; // x24
  __int64 v31; // x19
  unsigned int i; // w20
  int v33; // w8
  int v34; // w26
  __int64 HiddenEdges; // x0
  unsigned int v36; // w24
  __int64 v37; // x19
  __int64 v38; // x25
  __int64 v39; // x20
  __int64 v40; // x27
  bool v41; // cc
  __int64 v42; // x26
  __int64 v43; // x22
  __int64 v44; // x9
  __int64 v45; // x21
  __int64 v46; // x28
  int v47; // w8
  __int64 v48; // x9
  unsigned __int64 v49; // x23
  unsigned __int64 v50; // x29
  unsigned __int64 v51; // x24
  __int64 v52; // x8
  unsigned int v53; // w9
  __int64 v54; // x10
  __int64 v55; // x11
  int v56; // s1
  __int64 v57; // x10
  __int64 v58; // x11
  int v59; // s1
  __int64 v60; // x9
  __int64 v61; // x10
  __int128 v62; // q0
  int v63; // w9
  int v64; // w10
  int v65; // w11
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v69; // x0
  __int64 v70; // x1
  __int64 v71; // x2
  float v72; // s0
  int v73; // [xsp+8h] [xbp+8h]
  unsigned int v74; // [xsp+14h] [xbp+14h]
  __int64 v75; // [xsp+18h] [xbp+18h]
  __int64 v76; // [xsp+20h] [xbp+20h]
  __int64 v77; // [xsp+28h] [xbp+28h]
  __int64 v78; // [xsp+30h] [xbp+30h]
  __int64 v79; // [xsp+38h] [xbp+38h]
  __int64 v80; // [xsp+40h] [xbp+40h]
  unsigned __int64 v81; // [xsp+48h] [xbp+48h]
  __int64 v82; // [xsp+50h] [xbp+50h]
  __int64 v83; // [xsp+58h] [xbp+58h]
  _BOOL4 v84; // [xsp+60h] [xbp+60h]
  _BOOL4 v85; // [xsp+64h] [xbp+64h]
  __int64 v86; // [xsp+68h] [xbp+68h]
  __int64 v87; // [xsp+70h] [xbp+70h]
  unsigned int v88; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E34B05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___wire_);
    unk_6E34B05 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  v27 = 0;
  if ( (v26 & 1) != 0 )
    return v27;
  if ( a1 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(a1, 0);
    v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(a1, 0);
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(a1, 0);
    if ( v28 != 0 )
    {
      v29 = *(_DWORD *)(v28 + 24);
      if ( v29 == 0 )
        return 0;
      v86 = v26;
      v87 = v28;
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
        v30,
        M_Method_System_Collections_Generic_List_int___ctor__);
      v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
        v31,
        M_Method_System_Collections_Generic_List_int___ctor__);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(a1, 0);
      if ( (int)v26 >= 1 )
      {
        for ( i = 0; (int)i < (int)v26; ++i )
        {
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetTopology)(a1, i, 0);
          if ( (_DWORD)v26 == 0 )
          {
            if ( v31 == 0 )
              goto LABEL_85;
            v33 = *(_DWORD *)(v31 + 28) + 1;
            *(_DWORD *)(v31 + 24) = 0;
            *(_DWORD *)(v31 + 28) = v33;
            v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__GetTriangles_1)(
                    a1,
                    v31,
                    i,
                    0);
            if ( v30 == 0 )
              goto LABEL_85;
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddRange)(
              v30,
              v31,
              M_Method_System_Collections_Generic_List_int__AddRange__);
          }
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(a1, 0);
        }
      }
      if ( v30 == 0 )
        goto LABEL_85;
      v34 = *(_DWORD *)(v30 + 24);
      if ( (unsigned int)(v34 - 3) > 0xFFFFFFFA )
        return 0;
      v82 = v30;
      HiddenEdges = GrahamVR_Admin_GrahamVRAdminWireMesh__FindHiddenEdges(v87, v30, (unsigned int)(v34 / 3), a2);
      v36 = 3 * (v34 / 3);
      v76 = (unsigned int)(v34 / 3);
      v37 = HiddenEdges;
      v85 = v80 != 0 && *(_DWORD *)(v80 + 24) == v29;
      v84 = v86 != 0 && *(_DWORD *)(v86 + 24) == v29;
      v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, v36);
      if ( v85 )
        v83 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, v36);
      else
        v83 = 0;
      v75 = a1;
      v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, v36);
      v74 = v29;
      if ( v84 )
        v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_BoneWeight___TypeInfo, v36);
      else
        v79 = 0;
      v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, v36);
      v73 = v34;
      v41 = v34 < 3;
      v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, v36);
      if ( !v41 )
      {
        v43 = 0;
        v44 = 0;
        a24 = 0;
LABEL_33:
        v77 = v44;
        v78 = v43;
        v45 = 0;
        v46 = v37 + 32;
        v47 = -1640531535 * v44;
        v48 = 3 * v44;
        v49 = v48 + 1;
        v50 = v48 + 2;
        v81 = v48;
        v88 = v47 & 0xFF000000;
        while ( 1 )
        {
          v51 = a24 + v45;
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                  v82,
                  (unsigned int)(a24 + v45),
                  M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v42 == 0 )
            goto LABEL_85;
          if ( v51 >= *(unsigned int *)(v42 + 24) )
            goto LABEL_84;
          v52 = v43 >> 32;
          v53 = *(_DWORD *)(v87 + 24);
          *(_DWORD *)(v42 + 4 * (v43 >> 32) + 32) = v26;
          if ( (unsigned int)v26 >= v53 )
            goto LABEL_84;
          if ( v38 == 0 )
            goto LABEL_85;
          if ( v51 >= *(unsigned int *)(v38 + 24) )
            goto LABEL_84;
          v54 = v87 + 12LL * (int)v26;
          v55 = v38 + 12LL * SHIDWORD(v43);
          v56 = *(_DWORD *)(v54 + 40);
          *(_QWORD *)(v55 + 32) = *(_QWORD *)(v54 + 32);
          *(_DWORD *)(v55 + 40) = v56;
          if ( v85 )
          {
            if ( v80 == 0 )
              goto LABEL_85;
            if ( (unsigned int)v26 >= *(_DWORD *)(v80 + 24) )
              goto LABEL_84;
            if ( v83 == 0 )
              goto LABEL_85;
            if ( v51 >= *(unsigned int *)(v83 + 24) )
              goto LABEL_84;
            v57 = v80 + 12LL * (int)v26;
            v58 = v83 + 12LL * SHIDWORD(v43);
            v59 = *(_DWORD *)(v57 + 40);
            *(_QWORD *)(v58 + 32) = *(_QWORD *)(v57 + 32);
            *(_DWORD *)(v58 + 40) = v59;
          }
          if ( v84 )
          {
            if ( v86 == 0 )
              goto LABEL_85;
            if ( (unsigned int)v26 >= *(_DWORD *)(v86 + 24) )
              goto LABEL_84;
            if ( v79 == 0 )
              goto LABEL_85;
            if ( v51 >= *(unsigned int *)(v79 + 24) )
              goto LABEL_84;
            v60 = v86 + 32LL * (int)v26;
            v61 = v79 + 32 * v52;
            v62 = *(_OWORD *)(v60 + 48);
            *(_OWORD *)(v61 + 32) = *(_OWORD *)(v60 + 32);
            *(_OWORD *)(v61 + 48) = v62;
          }
          if ( v45 != 0 )
          {
            if ( v37 == 0 )
              goto LABEL_85;
            if ( v81 >= *(unsigned int *)(v37 + 24) )
              goto LABEL_84;
            if ( *(_BYTE *)(v46 + (int)v81) != 0 )
              v63 = 255;
            else
              v63 = 0;
            if ( v45 == 1 )
            {
              v64 = 65280;
LABEL_67:
              if ( v50 >= *(unsigned int *)(v37 + 24) )
                goto LABEL_84;
              if ( *(_BYTE *)(v46 + (int)v50) != 0 )
                v65 = 16711680;
              else
                v65 = 0;
              goto LABEL_71;
            }
          }
          else
          {
            if ( v37 == 0 )
              goto LABEL_85;
            v63 = 255;
          }
          if ( v49 >= *(unsigned int *)(v37 + 24) )
            goto LABEL_84;
          if ( *(_BYTE *)(v46 + (int)v49) != 0 )
            v64 = 65280;
          else
            v64 = 0;
          if ( v45 != 2 )
            goto LABEL_67;
          v65 = 16711680;
LABEL_71:
          if ( v39 == 0 )
            goto LABEL_85;
          if ( v51 >= *(unsigned int *)(v39 + 24) )
            goto LABEL_84;
          *(_DWORD *)(v39 + 4 * v52 + 32) = v63 | v88 | v64 | v65;
          if ( v40 == 0 )
            goto LABEL_85;
          if ( v51 >= *(unsigned int *)(v40 + 24) )
          {
LABEL_84:
            v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
            goto LABEL_85;
          }
          ++v45;
          *(_DWORD *)(v40 + 4 * v52 + 32) = v51;
          v43 += 0x100000000LL;
          if ( v45 == 3 )
          {
            v44 = v77 + 1;
            v43 = v78 + 0x300000000LL;
            a24 += 3;
            if ( v77 + 1 != v76 )
              goto LABEL_33;
            break;
          }
        }
      }
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v27, 0);
      v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v75, 0);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v66, StringLiteral___wire_, 0);
      if ( v27 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v27, v26, 0);
        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Mesh__set_indexFormat)(v27, v73 > 65000, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v27, v38, 0);
        if ( v85 )
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_normals)(v27, v83, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_colors32)(v27, v39, 0);
        if ( v84 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_boneWeights)(v27, v79, 0);
          v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(v75, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_bindposes)(v27, v67, 0);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_subMeshCount)(v27, 1, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetIndices_0)(
          v27,
          v40,
          0,
          0,
          0,
          0);
        GrahamVR_Admin_GrahamVRAdminWireMesh__CopyBlendShapes(v75, v27, v42, v74);
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&a20, v75, 0);
        a18 = *(_OWORD *)&a20;
        a19 = a22;
        ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Mesh__set_bounds)(v27, &a18, 0);
        return v27;
      }
    }
  }
LABEL_85:
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
  return GrahamVR_Admin_GrahamVRAdminWireMesh__FindHiddenEdges(v69, v70, v71, v72);
}


// ===== GrahamVR.Admin.GrahamVRAdminWireMesh :: private static bool[] FindHiddenEdges(Vector3[] positions, List<int> triangles, int triangleCount, float creaseAngle)
// RVA 0x2FBAFB8-0x2FBB9FC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh__FindHiddenEdges(
        __int64 a1,
        __int64 a2,
        int a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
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
        __int64 a27,
        __int64 a28,
        __int64 a29,
        double a30)
{
  __int64 v25; // x0
  long double v26; // q0
  __int64 v27; // x21
  __int64 v28; // x25
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x19
  unsigned __int64 v33; // x28
  float *v34; // x29
  float v35; // s9
  float v36; // s12
  float v37; // s8
  float v38; // s15
  double v39; // d9
  double v40; // d0
  double v41; // d0
  __int64 v42; // x8
  double v43; // d1
  double v44; // d15
  float v45; // s12
  double v46; // d9
  double v47; // d0
  double v48; // d0
  __int64 v49; // x8
  double v50; // d1
  double v51; // d12
  float v52; // s8
  double v53; // d9
  __int64 v54; // x8
  double v55; // d1
  unsigned __int64 v56; // x19
  __int64 v57; // x20
  __int64 v58; // x26
  __int64 v59; // x0
  unsigned __int64 v60; // x20
  __int64 v61; // x25
  unsigned int v62; // w27
  float *v63; // x29
  unsigned int v64; // w0
  float *v65; // x8
  float v66; // s10
  float v67; // s11
  float v68; // s8
  unsigned int v69; // w0
  float *v70; // x8
  float v71; // s13
  float v72; // s14
  float v73; // s12
  unsigned int v74; // w0
  float *v75; // x8
  __int64 v76; // x10
  float v77; // s16
  float v78; // s17
  float v79; // s7
  float v80; // s9
  float v81; // s15
  float v82; // s9
  float v83; // s15
  float v84; // s0
  float v85; // s15
  float v86; // s9
  float v87; // s8
  float v88; // s5
  float v89; // s0
  float v90; // s1
  float v91; // s2
  float v92; // s3
  float v93; // s1
  float v94; // s2
  __int64 v95; // x8
  float v96; // s4
  float v97; // s3
  float v98; // s5
  int v99; // w8
  float v100; // s8
  __int64 v101; // x23
  __int64 v102; // x10
  __int64 v103; // x9
  int v104; // w24
  unsigned __int64 v105; // x27
  int v106; // w28
  __int64 v107; // x20
  unsigned int v108; // w26
  __int64 v109; // x19
  int v110; // w8
  unsigned int v111; // w0
  __int64 v112; // x22
  unsigned int v113; // w0
  __int64 v114; // x8
  unsigned __int64 v115; // x22
  __int64 v116; // x9
  __int64 v117; // x8
  int v118; // w10
  unsigned __int64 v119; // x11
  __int64 v120; // x9
  unsigned __int64 v121; // d1
  unsigned int v122; // w9
  __int64 v124; // x0
  __int64 v125; // x1
  __int64 v126; // x2
  __int64 v127; // x3
  int v128; // [xsp+14h] [xbp+14h]
  float v130; // [xsp+1Ch] [xbp+1Ch]
  float v131; // [xsp+20h] [xbp+20h]
  __int64 v132; // [xsp+28h] [xbp+28h]
  int v133; // [xsp+34h] [xbp+34h]
  float v134; // [xsp+38h] [xbp+38h]
  __int64 v135; // [xsp+38h] [xbp+38h]
  __int64 v136; // [xsp+40h] [xbp+40h]
  float v137; // [xsp+48h] [xbp+48h]
  unsigned __int64 v138; // [xsp+48h] [xbp+48h]
  __int64 v139; // [xsp+50h] [xbp+50h]
  __int64 v140; // [xsp+50h] [xbp+50h]

  if ( (unk_6E34B06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_long__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34B06 = 1;
  }
  a29 = 0;
  v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, (unsigned int)(3 * a3));
  *(float *)&v26 = a4;
  v132 = v25;
  if ( a4 <= 0.0 )
    return v132;
  v128 = a3;
  if ( a1 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(_QWORD, float))unk_2D83BD0)(
            M_GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer_TypeInfo,
            a4);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v27, 0);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int____ctor_2)(
      v28,
      *(unsigned int *)(a1 + 24),
      v27,
      M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int___ctor__);
    v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(a1 + 24));
    v30 = *(_QWORD *)(a1 + 24);
    v31 = v29;
    v32 = a2;
    if ( (int)v30 >= 1 )
    {
      v33 = 0;
      v34 = (float *)(a1 + 40);
      v139 = v29 + 32;
      do
      {
        if ( v33 >= (unsigned int)v30 )
          goto LABEL_124;
        v35 = *(v34 - 2);
        v36 = *(v34 - 1);
        v37 = *v34;
        if ( byte_6E346A5[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E346A5[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v38 = v35 * 10000.0;
        v39 = (float)(v35 * 10000.0);
        ((void (__fastcall *)(double *, double))modf)(&a30, v39);
        if ( v38 >= 0.0 )
        {
          if ( v40 != 0.5 )
          {
            v44 = floor(v39 + 0.5);
            goto LABEL_22;
          }
          v41 = a30;
          v42 = (__int64)a30;
          v43 = a30 + 1.0;
        }
        else
        {
          if ( v40 != -0.5 )
          {
            v44 = ceil(v39 + -0.5);
            goto LABEL_22;
          }
          v41 = a30;
          v42 = (__int64)a30;
          v43 = a30 + -1.0;
        }
        if ( (v42 & 1) != 0 )
          v44 = v43;
        else
          v44 = v41;
LABEL_22:
        if ( byte_6E346A5[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E346A5[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45 = v36 * 10000.0;
        v46 = v45;
        ((void (__fastcall *)(double *, double))modf)(&a30, v45);
        if ( v45 >= 0.0 )
        {
          if ( v47 != 0.5 )
          {
            v51 = floor(v46 + 0.5);
            goto LABEL_36;
          }
          v48 = a30;
          v49 = (__int64)a30;
          v50 = a30 + 1.0;
        }
        else
        {
          if ( v47 != -0.5 )
          {
            v51 = ceil(v46 + -0.5);
            goto LABEL_36;
          }
          v48 = a30;
          v49 = (__int64)a30;
          v50 = a30 + -1.0;
        }
        if ( (v49 & 1) != 0 )
          v51 = v50;
        else
          v51 = v48;
LABEL_36:
        if ( byte_6E346A5[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E346A5[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v52 = v37 * 10000.0;
        v53 = v52;
        ((void (__fastcall *)(double *, double))modf)(&a30, v52);
        if ( v52 >= 0.0 )
        {
          if ( *(double *)&v26 == 0.5 )
          {
            *(double *)&v26 = a30;
            v54 = (__int64)a30;
            v55 = a30 + 1.0;
LABEL_45:
            if ( (v54 & 1) != 0 )
              *(double *)&v26 = v55;
            goto LABEL_50;
          }
          *(double *)&v26 = floor(v53 + 0.5);
        }
        else
        {
          if ( *(double *)&v26 == -0.5 )
          {
            *(double *)&v26 = a30;
            v54 = (__int64)a30;
            v55 = a30 + -1.0;
            goto LABEL_45;
          }
          *(double *)&v26 = ceil(v53 + -0.5);
        }
LABEL_50:
        if ( v28 == 0 )
          goto LABEL_125;
        if ( v51 == INFINITY )
          v56 = 0x8000000000000000LL;
        else
          v56 = (unsigned __int64)(unsigned int)(int)v51 << 32;
        if ( v44 == INFINITY )
          v57 = 0x80000000LL;
        else
          v57 = (unsigned int)(int)v44;
        if ( *(double *)&v26 == INFINITY )
          v58 = 0x80000000LL;
        else
          v58 = (unsigned int)(int)*(double *)&v26;
        if ( (((__int64 (__fastcall *)(__int64, unsigned __int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int___TryGetValue)(
                v28,
                v56 | v57,
                v58,
                (char *)&a29 + 4,
                M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__TryGetValue__)
            & 1) == 0 )
        {
          HIDWORD(a29) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int___get_Count)(
                           v28,
                           M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__get_Count__);
          ((void (__fastcall *)(__int64, unsigned __int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int___Add)(
            v28,
            v56 | v57,
            v58,
            HIDWORD(a29),
            M_Method_System_Collections_Generic_Dictionary_GrahamVRAdminWireMesh_PositionKey__int__Add__);
        }
        if ( v31 == 0 )
          goto LABEL_125;
        v32 = a2;
        if ( v33 >= *(unsigned int *)(v31 + 24) )
          goto LABEL_124;
        v34 += 3;
        *(_DWORD *)(v139 + 4 * v33++) = HIDWORD(a29);
        LODWORD(v30) = *(_DWORD *)(a1 + 24);
      }
      while ( (__int64)v33 < (int)v30 );
    }
    v136 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, (unsigned int)v128);
    v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)v128);
    v140 = v59;
    if ( v128 >= 1 )
    {
      if ( v32 != 0 )
      {
        v60 = 0;
        v61 = v59 + 32;
        v62 = 2;
        v63 = (float *)(v136 + 40);
        while ( 1 )
        {
          v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                  v32,
                  v62 - 2,
                  M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v64 >= *(_DWORD *)(a1 + 24) )
            break;
          v65 = (float *)(a1 + 12LL * (int)v64);
          v66 = v65[8];
          v67 = v65[9];
          v68 = v65[10];
          v69 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                  v32,
                  v62 - 1,
                  M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v69 >= *(_DWORD *)(a1 + 24) )
            break;
          v70 = (float *)(a1 + 12LL * (int)v69);
          v71 = v70[8];
          v72 = v70[9];
          v73 = v70[10];
          v74 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                  v32,
                  v62,
                  M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v74 >= *(_DWORD *)(a1 + 24) )
            break;
          v75 = (float *)(a1 + 12LL * (int)v74);
          v76 = v136;
          v77 = v75[8];
          v78 = v75[9];
          v79 = v75[10];
          v134 = v77;
          if ( byte_6E3446D[0] == 0 )
          {
            v80 = v75[10];
            v81 = v75[9];
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v78 = v81;
            v79 = v80;
            v77 = v134;
            v76 = v136;
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          {
            v82 = v79;
            v83 = v78;
            ((void (*)(void))unk_2D83AB4)();
            v78 = v83;
            v79 = v82;
            v77 = v134;
            v76 = v136;
          }
          v84 = v73 - v68;
          v137 = v68;
          v85 = v78 - v67;
          v86 = v79 - v68;
          v87 = v77 - v66;
          v88 = v84 * (float)(v77 - v66);
          v89 = (float)((float)(v72 - v67) * v86) - (float)(v84 * (float)(v78 - v67));
          v90 = v88 - (float)((float)(v71 - v66) * v86);
          v91 = (float)((float)(v71 - v66) * (float)(v78 - v67)) - (float)((float)(v72 - v67) * (float)(v77 - v66));
          v92 = sqrtf((float)(v91 * v91) + (float)((float)(v89 * v89) + (float)(v90 * v90)));
          if ( v92 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              v130 = v78;
              v131 = v79;
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v78 = v130;
              v79 = v131;
              v77 = v134;
              v76 = v136;
              byte_6E343DF[0] = 1;
            }
            v95 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            LODWORD(v26) = *(_DWORD *)v95;
            v93 = *(float *)(v95 + 4);
            v94 = *(float *)(v95 + 8);
          }
          else
          {
            *(float *)&v26 = v89 / v92;
            v93 = v90 / v92;
            v94 = v91 / v92;
          }
          if ( v76 == 0 )
            goto LABEL_125;
          if ( v60 >= *(unsigned int *)(v76 + 24) )
            break;
          *(v63 - 2) = *(float *)&v26;
          *(v63 - 1) = v93;
          *v63 = v94;
          v96 = (float)((float)((float)(v71 - v77) * (float)(v71 - v77))
                      + (float)((float)(v72 - v78) * (float)(v72 - v78)))
              + (float)((float)(v73 - v79) * (float)(v73 - v79));
          v97 = (float)((float)(v87 * v87) + (float)(v85 * v85)) + (float)(v86 * v86);
          v98 = (float)((float)((float)(v66 - v71) * (float)(v66 - v71))
                      + (float)((float)(v67 - v72) * (float)(v67 - v72)))
              + (float)((float)(v137 - v73) * (float)(v137 - v73));
          if ( v96 < v97 || v96 < v98 )
            v99 = v97 >= v98 ? 1 : 2;
          else
            v99 = 0;
          if ( v140 == 0 )
            goto LABEL_125;
          if ( v60 >= *(unsigned int *)(v140 + 24) )
            break;
          *(_DWORD *)(v61 + 4 * v60++) = v99;
          v63 += 3;
          v62 += 3;
          if ( v128 == v60 )
            goto LABEL_91;
        }
LABEL_124:
        ((void (*)(void))unk_2D83BE8)();
      }
      goto LABEL_125;
    }
LABEL_91:
    v100 = ((float (__fastcall *)(float))cosf)(a4 * 0.017453);
    v101 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_long__int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_long__int____ctor_0)(
      v101,
      (unsigned int)(2 * v128),
      M_Method_System_Collections_Generic_Dictionary_long__int___ctor___0);
    v102 = v140;
    v103 = v136;
    if ( v128 >= 1 )
    {
      if ( a2 != 0 )
      {
        v104 = 0;
        v105 = 0;
        v106 = 2;
LABEL_94:
        v107 = 0;
        v108 = 2;
        v133 = v106;
        v138 = v102 + 4 * v105;
        v135 = v103 + 12 * v105 + 32;
        while ( 1 )
        {
          v109 = v107 + 1;
          v110 = v107 == 2 ? 0 : v107 + 1;
          v111 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   a2,
                   (unsigned int)(v110 + 3 * v105),
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v31 == 0 )
            break;
          if ( v111 >= *(_DWORD *)(v31 + 24) )
            goto LABEL_124;
          v112 = *(int *)(v31 + 4LL * (int)v111 + 32);
          v113 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   a2,
                   v106 - 3 * (v108 / 3),
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( v113 >= *(_DWORD *)(v31 + 24) )
            goto LABEL_124;
          v114 = *(unsigned int *)(v31 + 4LL * (int)v113 + 32);
          v115 = (int)v112 >= (int)v114 ? (unsigned int)v112 | (unsigned __int64)(v114 << 32) : v114 | (v112 << 32);
          if ( v101 == 0 )
            break;
          if ( (((__int64 (__fastcall *)(__int64, unsigned __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_long__int___TryGetValue)(
                  v101,
                  v115,
                  &a29,
                  M_Method_System_Collections_Generic_Dictionary_long__int__TryGetValue__)
              & 1) != 0 )
          {
            if ( (a29 & 0x80000000) == 0 )
            {
              ((void (__fastcall *)(__int64, unsigned __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_long__int___set_Item)(
                v101,
                v115,
                0xFFFFFFFFLL,
                M_Method_System_Collections_Generic_Dictionary_long__int__set_Item__);
              if ( v140 == 0 )
                goto LABEL_125;
              v116 = *(_QWORD *)(v140 + 24);
              if ( v105 >= (unsigned int)v116 )
                goto LABEL_124;
              if ( v107 == *(_DWORD *)(v138 + 32) )
              {
                v117 = (int)a29;
                v118 = (int)a29 / 3;
                if ( (int)a29 / 3 >= (unsigned int)v116 )
                  goto LABEL_124;
                if ( *(_DWORD *)(v140 + 4LL * ((int)a29 / 3) + 32) == (int)a29 % 3 )
                {
                  if ( v136 == 0 )
                    goto LABEL_125;
                  v119 = *(unsigned int *)(v136 + 24);
                  if ( v105 >= v119 || v118 >= (unsigned int)v119 )
                    goto LABEL_124;
                  v120 = v136 + 12LL * v118;
                  v121 = vmul_f32(*(float32x2_t *)(v135 + 4), *(float32x2_t *)(v120 + 36)).n64_u64[0];
                  *(float *)&v26 = *((float *)&v121 + 1)
                                 + (float)((float)(*(float *)v135 * *(float *)(v120 + 32)) + *(float *)&v121);
                  if ( *(float *)&v26 >= v100 )
                  {
                    if ( v132 == 0 )
                      goto LABEL_125;
                    v122 = *(_DWORD *)(v132 + 24);
                    if ( v104 + (int)v107 >= v122 )
                      goto LABEL_124;
                    *(_BYTE *)(v132 + v104 + (int)v107 + 32) = 1;
                    if ( (unsigned int)v117 >= v122 )
                      goto LABEL_124;
                    *(_BYTE *)(v132 + v117 + 32) = 1;
                  }
                }
              }
            }
          }
          else
          {
            ((void (__fastcall *)(__int64, unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_long__int___Add)(
              v101,
              v115,
              (unsigned int)(v104 + v107),
              M_Method_System_Collections_Generic_Dictionary_long__int__Add__);
          }
          ++v106;
          ++v108;
          ++v107;
          if ( v109 == 3 )
          {
            ++v105;
            v103 = v136;
            v102 = v140;
            v104 += 3;
            v106 = v133 + 3;
            if ( v105 != v128 )
              goto LABEL_94;
            return v132;
          }
        }
      }
      goto LABEL_125;
    }
    return v132;
  }
LABEL_125:
  v124 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v26);
  return GrahamVR_Admin_GrahamVRAdminWireMesh__CopyBlendShapes(v124, v125, v126, v127);
}


// ===== GrahamVR.Admin.GrahamVRAdminWireMesh :: private static void CopyBlendShapes(Mesh source, Mesh target, int[] map, int sourceCount)
// RVA 0x2FBB9FC-0x2FBBC68
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh__CopyBlendShapes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // x0
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v11; // x26
  __int64 v12; // x27
  unsigned int v13; // w28
  __int64 v14; // x29
  unsigned int v15; // w25
  __int64 v16; // x0
  int v17; // w11
  _DWORD *v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x8
  unsigned int v21; // w11
  __int64 v22; // x11
  int v23; // s1
  unsigned int v24; // w11
  __int64 v25; // x11
  int v26; // s1
  __int64 v27; // x0
  int v28; // [xsp+4h] [xbp+4h]
  _DWORD *v29; // [xsp+8h] [xbp+8h]
  __int64 v30; // [xsp+18h] [xbp+18h]
  int v31; // [xsp+24h] [xbp+24h]
  __int64 v32; // [xsp+28h] [xbp+28h]

  if ( (unk_6E34B07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34B07 = 1;
  }
  if ( a1 == 0 )
    goto LABEL_28;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_blendShapeCount)(a1, 0);
  v28 = result;
  if ( (_DWORD)result == 0 )
    return result;
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, a4);
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, a4);
  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, a4);
  if ( a3 == 0 )
  {
LABEL_28:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer___ctor(v27);
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Vector3___TypeInfo,
          *(unsigned int *)(a3 + 24));
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_UnityEngine_Vector3___TypeInfo,
             *(unsigned int *)(a3 + 24));
  if ( v28 >= 1 )
  {
    v12 = result;
    v13 = 0;
    v14 = a3 + 32;
    v29 = (_DWORD *)(result + 40);
    while ( 1 )
    {
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeName)(a1, v13, 0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeFrameCount)(a1, v13, 0);
      v31 = result;
      if ( (int)result >= 1 )
        break;
LABEL_25:
      if ( ++v13 == v28 )
        return result;
    }
    v15 = 0;
    while ( 1 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, _QWORD))UnityEngine_Mesh__GetBlendShapeFrameVertices)(
              a1,
              v13,
              v15,
              v9,
              v10,
              v30,
              0);
      v17 = *(_DWORD *)(a3 + 24);
      if ( v17 >= 1 )
        break;
LABEL_23:
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeFrameWeight)(
        a1,
        v13,
        v15,
        0);
      if ( a2 == 0 )
        goto LABEL_28;
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__AddBlendShapeFrame)(
                 a2,
                 v32,
                 v11,
                 v12,
                 0,
                 0);
      if ( ++v15 == v31 )
        goto LABEL_25;
    }
    v18 = v29;
    v19 = (_DWORD *)(v11 + 40);
    v20 = 0;
    while ( (unsigned int)v20 < v17 )
    {
      if ( v9 == 0 )
        goto LABEL_28;
      v21 = *(_DWORD *)(v14 + 4 * v20);
      if ( v21 >= *(_DWORD *)(v9 + 24) )
        break;
      if ( v11 == 0 )
        goto LABEL_28;
      if ( (unsigned int)v20 >= *(_DWORD *)(v11 + 24) )
        break;
      v22 = v9 + 12LL * (int)v21;
      v23 = *(_DWORD *)(v22 + 40);
      *((_QWORD *)v19 - 1) = *(_QWORD *)(v22 + 32);
      *v19 = v23;
      if ( (unsigned int)v20 >= *(_DWORD *)(a3 + 24) )
        break;
      if ( v10 == 0 )
        goto LABEL_28;
      v24 = *(_DWORD *)(v14 + 4 * v20);
      if ( v24 >= *(_DWORD *)(v10 + 24) )
        break;
      if ( v12 == 0 )
        goto LABEL_28;
      if ( (unsigned int)v20 >= *(_DWORD *)(v12 + 24) )
        break;
      v25 = v10 + 12LL * (int)v24;
      ++v20;
      v19 += 3;
      v26 = *(_DWORD *)(v25 + 40);
      *((_QWORD *)v18 - 1) = *(_QWORD *)(v25 + 32);
      *v18 = v26;
      v18 += 3;
      v17 = *(_DWORD *)(a3 + 24);
      if ( (int)v20 >= v17 )
        goto LABEL_23;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v16);
    goto LABEL_28;
  }
  return result;
}


// ===== GrahamVRAdminWireMesh.PositionComparer :: public void .ctor()
// RVA 0x2FBBC68-0x2FBBC70
void GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRAdminWireMesh.PositionComparer :: public bool Equals(GrahamVRAdminWireMesh.PositionKey a, GrahamVRAdminWireMesh.PositionKey b)
// RVA 0x2FBBC70-0x2FBBC80
bool __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer__Equals(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5)
{
  return a2 == a4 && a3 == a5;
}


// ===== GrahamVRAdminWireMesh.PositionComparer :: public int GetHashCode(GrahamVRAdminWireMesh.PositionKey k)
// RVA 0x2FBBC80-0x2FBBCB4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireMesh_PositionComparer__GetHashCode(__int64 a1, __int64 a2, int a3)
{
  return (83492791 * a3) ^ (73856093 * (_DWORD)a2) ^ (unsigned int)(19349663 * HIDWORD(a2));
}


