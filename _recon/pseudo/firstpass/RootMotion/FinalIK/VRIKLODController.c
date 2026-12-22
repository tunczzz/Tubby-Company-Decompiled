// ===== RootMotion.FinalIK.VRIKLODController :: private void Start()
// RVA 0x2EF88BC-0x2EF8914
void __fastcall RootMotion_FinalIK_VRIKLODController__Start(__int64 a1)
{
  if ( (byte_6E343DF[595] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VRIK___);
    byte_6E343DF[595] = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_VRIK___);
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.VRIKLODController :: private void Update()
// RVA 0x2EF8914-0x2EF893C
__int64 __fastcall RootMotion_FinalIK_VRIKLODController__Update(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 result; // x0
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0
    && (v2 = *(_QWORD *)(v1 + 72),
        result = ((__int64 (*)(void))RootMotion_FinalIK_VRIKLODController__GetLODLevel)(),
        v2 != 0) )
  {
    *(_DWORD *)(v2 + 208) = result;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_VRIKLODController__GetLODLevel(v4);
  }
  return result;
}


// ===== RootMotion.FinalIK.VRIKLODController :: private int GetLODLevel()
// RVA 0x2EF893C-0x2EF8A5C
__int64 __fastcall RootMotion_FinalIK_VRIKLODController__GetLODLevel(__int64 a1)
{
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s8
  float v8; // s1
  float v9; // s9
  float v10; // s2
  float v11; // s10
  __int64 v12; // x0
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1
  float v16; // s2
  __int64 v17; // x0

  if ( (byte_6E343DF[596] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[596] = 1;
  }
  if ( *(_BYTE *)(a1 + 44) == 0 )
  {
LABEL_10:
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
      if ( v6 != 0 )
      {
        v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
        v9 = v8;
        v11 = v10;
        v12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( v12 != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
          if ( v13 != 0 )
          {
            v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
            return (float)((float)((float)(v11 - v16) * (float)(v11 - v16))
                         + (float)((float)((float)(v7 - v14) * (float)(v7 - v14))
                                 + (float)((float)(v9 - v15) * (float)(v9 - v15)))) > (float)(*(float *)(a1 + 40)
                                                                                            * *(float *)(a1 + 40));
          }
        }
      }
    }
    goto LABEL_16;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isVisible)(v4, 0) & 1) == 0 )
      return 2;
    goto LABEL_10;
  }
LABEL_16:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_VRIKLODController___ctor(v17);
}


// ===== RootMotion.FinalIK.VRIKLODController :: public void .ctor()
// RVA 0x2EF8A5C-0x2EF8A74
void __fastcall RootMotion_FinalIK_VRIKLODController___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1097859072;
  *(_BYTE *)(a1 + 44) = 1;
  JUMPOUT(0x62F49EC);
}


