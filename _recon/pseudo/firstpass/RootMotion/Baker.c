// ===== RootMotion.Baker :: private void OpenUserManual()
// RVA 0x2E821A4-0x2E8220C
void RootMotion_Baker__OpenUserManual()
{
  if ( (unk_6E343C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page3_html);
    unk_6E343C3 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.Baker :: private void OpenScriptReference()
// RVA 0x2E8220C-0x2E82274
void RootMotion_Baker__OpenScriptReference()
{
  if ( (unk_6E343C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion);
    unk_6E343C4 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.Baker :: private void SupportGroup()
// RVA 0x2E82274-0x2E822DC
void RootMotion_Baker__SupportGroup()
{
  if ( (unk_6E343C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    unk_6E343C5 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.Baker :: private void ASThread()
// RVA 0x2E822DC-0x2E82344
void RootMotion_Baker__ASThread()
{
  if ( (unk_6E343C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    unk_6E343C6 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.Baker :: public bool get_isBaking()
// RVA 0x2E82344-0x2E8234C
__int64 __fastcall RootMotion_Baker__get_isBaking(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== RootMotion.Baker :: private void set_isBaking(bool value)
// RVA 0x2E8234C-0x2E82354
__int64 __fastcall RootMotion_Baker__set_isBaking(__int64 result, char a2)
{
  *(_BYTE *)(result + 88) = a2;
  return result;
}


// ===== RootMotion.Baker :: public float get_bakingProgress()
// RVA 0x2E82354-0x2E8235C
float __fastcall RootMotion_Baker__get_bakingProgress(__int64 a1)
{
  return *(float *)(a1 + 92);
}


// ===== RootMotion.Baker :: private void set_bakingProgress(float value)
// RVA 0x2E8235C-0x2E82364
__int64 __fastcall RootMotion_Baker__set_bakingProgress(__int64 result, float a2)
{
  *(float *)(result + 92) = a2;
  return result;
}


// ===== RootMotion.Baker :: protected float get_clipLength()
// RVA 0x2E82364-0x2E8236C
float __fastcall RootMotion_Baker__get_clipLength(__int64 a1)
{
  return *(float *)(a1 + 144);
}


// ===== RootMotion.Baker :: private void set_clipLength(float value)
// RVA 0x2E8236C-0x2E82374
__int64 __fastcall RootMotion_Baker__set_clipLength(__int64 result, float a2)
{
  *(float *)(result + 144) = a2;
  return result;
}


// ===== RootMotion.Baker :: public void BakeClip()
// RVA 0x2E82374-0x2E82378
void RootMotion_Baker__BakeClip()
{
  ;
}


// ===== RootMotion.Baker :: public void StartBaking()
// RVA 0x2E82378-0x2E8237C
void RootMotion_Baker__StartBaking()
{
  ;
}


// ===== RootMotion.Baker :: public void StopBaking()
// RVA 0x2E8237C-0x2E82380
void RootMotion_Baker__StopBaking()
{
  ;
}


// ===== RootMotion.Baker :: protected void .ctor()
// RVA 0x2E82380-0x2E824A0
void __fastcall RootMotion_Baker___ctor(_QWORD *a1)
{
  __int64 v2; // x0

  if ( (unk_6E343C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Baked);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Baked_Clip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Assets);
    unk_6E343C7 = 1;
  }
  v2 = M_UnityEngine_AnimationClip___TypeInfo;
  a1[4] = 0x3C23D70A0000001ELL;
  a1[6] = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  a1[7] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = StringLiteral_Assets;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  a1[9] = StringLiteral__Baked;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  a1[10] = StringLiteral_Baked_Clip;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  JUMPOUT(0x62F49EC);
}


// ===== Baker.BakerDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E81E18-0x2E81ECC
__int64 __fastcall RootMotion_Baker_BakerDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      v9 = &unk_296A440;
LABEL_6:
      a1[3] = v9;
LABEL_9:
      a1[7] = &unk_296A3CC;
      return result;
    }
    goto LABEL_8;
  }
  if ( v7 == 1 )
  {
    v9 = &unk_296A424;
    goto LABEL_6;
  }
  if ( a2 != 0 )
  {
LABEL_8:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
    goto LABEL_9;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return RootMotion_AnimationModifierStack__OnBakerStartClip(v12, v13);
}


// ===== Baker.BakerDelegate :: public virtual void Invoke(AnimationClip clip, float time)
// RVA 0x2E824A0-0x2E824B4
__int64 __fastcall RootMotion_Baker_BakerDelegate__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== Baker.BakerDelegate :: public virtual IAsyncResult BeginInvoke(AnimationClip clip, float time, AsyncCallback callback, object object)
// RVA 0x2E824B4-0x2E82514
__int64 __fastcall RootMotion_Baker_BakerDelegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  *((float *)&a13 + 1) = a5;
  a10 = a2;
  a11 = 0;
  a12 = 0;
  a11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a13 + 4);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a3, a4);
}


// ===== Baker.BakerDelegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x2E82514-0x2E82520
void RootMotion_Baker_BakerDelegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== Baker.ClipSettings :: public void .ctor()
// RVA 0x2E82520-0x2E82528
void RootMotion_Baker_ClipSettings___ctor()
{
  JUMPOUT(0x5238978);
}


