// ===== GrahamVR.GrahamVRGoreInsidesKit :: public Mesh Get(string name)
// RVA 0x2F181C0-0x2F182A4
void __fastcall GrahamVR_GrahamVRGoreInsidesKit__Get(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x8
  unsigned __int64 v6; // x22
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (byte_6E346A5[27] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[27] = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
  {
LABEL_15:
    ((void (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreInsides___c___cctor();
    return;
  }
  v5 = *(_QWORD *)(v4 + 24);
  if ( (int)v5 >= 1 )
  {
    v6 = 0;
    while ( v6 < (unsigned int)v5 )
    {
      v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
        goto LABEL_18;
      if ( v7 == 0 )
        goto LABEL_15;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v8, a2, 0) & 1) == 0 )
      {
LABEL_18:
        LODWORD(v5) = *(_DWORD *)(v4 + 24);
        if ( (__int64)++v6 < (int)v5 )
          continue;
      }
      return;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_15;
  }
}


// ===== GrahamVR.GrahamVRGoreInsidesKit :: public void .ctor()
// RVA 0x2F183CC-0x2F18470
void __fastcall GrahamVR_GrahamVRGoreInsidesKit___ctor(__int64 a1)
{
  _OWORD *v2; // x8
  __int128 v3; // q0
  __int128 v4; // q2
  __int128 v5; // q3

  if ( (byte_6E346A5[28] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh___TypeInfo);
    byte_6E346A5[28] = 1;
  }
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Mesh___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  if ( byte_6E346A5[71] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4_TypeInfo);
    byte_6E346A5[71] = 1;
  }
  v2 = *(_OWORD **)(M_UnityEngine_Matrix4x4_TypeInfo + 184LL);
  v3 = v2[7];
  v5 = v2[4];
  v4 = v2[5];
  *(_OWORD *)(a1 + 80) = v2[6];
  *(_OWORD *)(a1 + 96) = v3;
  *(_OWORD *)(a1 + 48) = v5;
  *(_OWORD *)(a1 + 64) = v4;
  JUMPOUT(0x62F4A60);
}


