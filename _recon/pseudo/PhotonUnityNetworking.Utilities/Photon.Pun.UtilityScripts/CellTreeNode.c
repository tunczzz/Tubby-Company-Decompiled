// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public void .ctor(byte id, CellTreeNode.ENodeType nodeType, CellTreeNode parent)
// RVA 0x56AF89C-0x56AF8E4
void __fastcall Photon_Pun_UtilityScripts_CellTreeNode___ctor_0(__int64 a1, char a2, char a3, __int64 a4)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 72) = a4;
  *(_BYTE *)(a1 + 16) = a2;
  *(_BYTE *)(a1 + 68) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public void AddChild(CellTreeNode child)
// RVA 0x56AFB84-0x56AFC88
__int64 __fastcall Photon_Pun_UtilityScripts_CellTreeNode__AddChild(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x21
  __int64 v8; // x9
  __int64 v9; // x11
  __int64 v10; // x0

  v3 = a1;
  if ( (unk_6E3FAF2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CellTreeNode__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CellTreeNode___ctor__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_CellTreeNode__TypeInfo);
    unk_6E3FAF2 = 1;
  }
  v6 = *(_QWORD *)(v3 + 80);
  v5 = (__int64 *)(v3 + 80);
  v4 = v6;
  if ( v6 != 0
    || (v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_CellTreeNode__TypeInfo),
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_0)(
          v7,
          1,
          M_Method_System_Collections_Generic_List_CellTreeNode___ctor__),
        *v5 = v7,
        a1 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v5, v7),
        v4 = *v5,
        *v5 != 0) )
  {
    v8 = *(_QWORD *)(v4 + 16);
    ++*(_DWORD *)(v4 + 28);
    if ( v8 != 0 )
    {
      v9 = *(int *)(v4 + 24);
      if ( (unsigned int)v9 < *(_DWORD *)(v8 + 24) )
      {
        *(_DWORD *)(v4 + 24) = v9 + 1;
        *(_QWORD *)(v8 + 8 * v9 + 32) = a2;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Pun_UtilityScripts_CellTreeNode__Draw(v10);
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public void Draw()
// RVA 0x56AFC88-0x56AFC8C
void Photon_Pun_UtilityScripts_CellTreeNode__Draw()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public void GetActiveCells(List<byte> activeCells, bool yIsUpAxis, Vector3 position)
// RVA 0x56AFDC8-0x56B006C
// local variable allocation has failed, the output may be wrong!
void __fastcall Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells(
        __int64 a1,
        __int64 a2,
        char a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int128 *a14,
        __int64 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v21; // x19
  int v23; // w8
  __int64 IsPointNearCell; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x0
  __int64 v29; // x22
  int v30; // w1
  __int64 v31; // x22
  __int64 v32; // x0

  v21 = a2;
  if ( (unk_6E3FAF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CellTreeNode__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Insert__);
    unk_6E3FAF3 = 1;
  }
  v23 = *(unsigned __int8 *)(a1 + 68);
  a16 = 0u;
  a17 = 0;
  if ( v23 == 2 )
  {
    while ( 1 )
    {
      IsPointNearCell = Photon_Pun_UtilityScripts_CellTreeNode__IsPointNearCell(a1, 0, a4, a5, a6);
      if ( (IsPointNearCell & 1) == 0 )
        return;
      if ( a4 < *(float *)(a1 + 44) || a4 > *(float *)(a1 + 56) )
        break;
      if ( (a3 & 1) != 0 )
      {
        if ( a5 < *(float *)(a1 + 48) || a5 > *(float *)(a1 + 60) )
          break;
      }
      else if ( a6 < *(float *)(a1 + 52) || a6 > *(float *)(a1 + 64) )
      {
        break;
      }
      if ( v21 != 0 )
      {
        do
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_byte___Insert)(
            v21,
            0,
            *(unsigned __int8 *)(a1 + 16),
            M_Method_System_Collections_Generic_List_byte__Insert__);
          a1 = *(_QWORD *)(a1 + 72);
        }
        while ( a1 != 0 );
        return;
      }
LABEL_29:
      v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(IsPointNearCell, a2);
      v29 = v28;
      if ( v30 != 1 )
        goto LABEL_32;
      v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
      a13 = v31;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a14,
        M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__Dispose__);
      if ( v31 != 0 )
      {
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_32:
        ((void (__fastcall *)(__int64 *))unk_2CF2BD8)(&a13);
        v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
        ((void (__fastcall *)(__int64))unk_296A100)(v32);
        Photon_Pun_UtilityScripts_ByteComparer___ctor();
        return;
      }
    }
    if ( v21 != 0 )
    {
      v25 = *(_QWORD *)(v21 + 16);
      a2 = *(unsigned __int8 *)(a1 + 16);
      v26 = M_Method_System_Collections_Generic_List_byte__Add__;
      ++*(_DWORD *)(v21 + 28);
      if ( v25 != 0 )
      {
        v27 = *(int *)(v21 + 24);
        if ( (unsigned int)v27 >= *(_DWORD *)(v25 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
            v21,
            a2,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 192LL) + 112LL));
        }
        else
        {
          *(_DWORD *)(v21 + 24) = v27 + 1;
          *(_BYTE *)(v25 + v27 + 32) = a2;
        }
        return;
      }
    }
    goto LABEL_29;
  }
  IsPointNearCell = *(_QWORD *)(a1 + 80);
  if ( IsPointNearCell == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a13,
    IsPointNearCell,
    M_Method_System_Collections_Generic_List_CellTreeNode__GetEnumerator__);
  a16 = *(_OWORD *)&a13;
  a17 = a15;
  a13 = 0;
  a14 = &a16;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a16,
             M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__MoveNext__)
         & 1) != 0 )
  {
    if ( a17 == 0 )
    {
      IsPointNearCell = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_29;
    }
    Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells(a17, v21, a3 & 1, a4, a5, a6);
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a16,
    M_Method_System_Collections_Generic_List_Enumerator_CellTreeNode__Dispose__);
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public void .ctor()
// RVA 0x56B01E4-0x56B01EC
void Photon_Pun_UtilityScripts_CellTreeNode___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public bool IsPointNearCell(bool yIsUpAxis, Vector3 point)
// RVA 0x56B01EC-0x56B024C
bool __fastcall Photon_Pun_UtilityScripts_CellTreeNode__IsPointNearCell(float *a1, float a2, float a3, float a4)
{
  float v4; // s3

  v4 = a1[22];
  if ( v4 == 0.0 )
  {
    v4 = (float)((float)(a1[8] + a1[9]) + a1[10]) * 0.5;
    a1[22] = v4;
  }
  return (float)((float)((float)((float)(a2 - a1[5]) * (float)(a2 - a1[5]))
                       + (float)((float)(a3 - a1[6]) * (float)(a3 - a1[6])))
               + (float)((float)(a4 - a1[7]) * (float)(a4 - a1[7]))) <= (float)(v4 * v4);
}


// ===== Photon.Pun.UtilityScripts.CellTreeNode :: public bool IsPointInsideCell(bool yIsUpAxis, Vector3 point)
// RVA 0x56B024C-0x56B02AC
bool __fastcall Photon_Pun_UtilityScripts_CellTreeNode__IsPointInsideCell(
        float *a1,
        char a2,
        float a3,
        float a4,
        float a5)
{
  if ( a3 < a1[11] || a3 > a1[14] )
    return false;
  if ( (a2 & 1) == 0 )
    return a5 >= a1[13] && a5 <= a1[16];
  return a4 >= a1[12] && a4 <= a1[15];
}


