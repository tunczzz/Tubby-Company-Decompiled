// ===== GrahamVR.Bots.GrahamVRMonsterNavMesh :: private void OnEnable()
// RVA 0x30C3C44-0x30C3DA4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterNavMesh__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  __int64 v11; // x0
  long double v12; // q0
  float v13; // s1
  float v14; // s2
  float v15; // s3
  __int64 v16; // x0

  if ( (unk_6E351BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__MonsterNavMesh__No_NavMesh_asset_set___the_monsters_won_t_m);
    unk_6E351BF = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9D44);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshDataInstance__get_valid)(a1 + 40, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v5 != 0
      && (v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0),
          v8 = v7,
          v10 = v9,
          (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
    {
      v12 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_AI_NavMesh__AddNavMeshData)(
                 v4,
                 0,
                 v6,
                 v8,
                 v10,
                 *(float *)&v12,
                 v13,
                 v14,
                 v15);
      *(_DWORD *)(a1 + 40) = result;
    }
    else
    {
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterNavMesh__OnDisable(v16);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterNavMesh :: private void OnDisable()
// RVA 0x30C3DA4-0x30C3DD4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterNavMesh__OnDisable(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshDataInstance__get_valid)(a1 + 40, 0);
  if ( (result & 1) != 0 )
    JUMPOUT(0x6274C34);
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterNavMesh :: public void .ctor()
// RVA 0x30C3DD4-0x30C3DDC
void GrahamVR_Bots_GrahamVRMonsterNavMesh___ctor()
{
  JUMPOUT(0x62F49EC);
}


