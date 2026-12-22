// ===== Photon.Pun.InstantiateParameters :: public void .ctor(string prefabName, Vector3 position, Quaternion rotation, byte group, object[] data, byte objLevelPrefix, int[] viewIDs, Player creator, int timestamp)
// RVA 0x567368C-0x567375C
__int64 __fastcall Photon_Pun_InstantiateParameters___ctor(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14,
        float a15)
{
  __int64 v24; // x25
  __int64 result; // x0

  v24 = a1;
  *(_QWORD *)(a1 + 56) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(float *)(v24 + 44) = a9;
  *(float *)(v24 + 48) = a10;
  *(float *)(v24 + 52) = a11;
  *(float *)(v24 + 28) = a12;
  *(float *)(v24 + 32) = a13;
  *(float *)(v24 + 36) = a14;
  *(float *)(v24 + 40) = a15;
  *(_BYTE *)(v24 + 24) = a3;
  *(_QWORD *)(v24 + 16) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 16, a4);
  *(_BYTE *)(v24 + 8) = a5;
  *(_QWORD *)v24 = a6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24, a6);
  *(_QWORD *)(v24 + 64) = a7;
  v24 += 64;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v24, a7);
  *(_DWORD *)(v24 + 8) = a8;
  return result;
}


