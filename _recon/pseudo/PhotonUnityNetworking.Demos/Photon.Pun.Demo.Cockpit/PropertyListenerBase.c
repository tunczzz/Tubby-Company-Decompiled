// ===== Photon.Pun.Demo.Cockpit.PropertyListenerBase :: public void OnValueChanged()
// RVA 0x569C500-0x569C524
void __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__OnValueChanged(__int64 a1)
{
  Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
  JUMPOUT(0x62F3C2C);
}


// ===== Photon.Pun.Demo.Cockpit.PropertyListenerBase :: public void .ctor()
// RVA 0x569C528-0x569C59C
void __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_YieldInstruction_TypeInfo);
    unk_6E3FA39 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_YieldInstruction_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_YieldInstruction___ctor)(v2, 0);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_DWORD *)(a1 + 48) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Pun.Demo.Cockpit.PropertyListenerBase :: private IEnumerator FadeOut(Graphic image)
// RVA 0x569E6BC-0x569E744
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E3FA38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4_TypeInfo);
    unk_6E3FA38 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== PropertyListenerBase.<FadeOut> :: public void .ctor(int <>1__state)
// RVA 0x569E744-0x569E76C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== PropertyListenerBase.<FadeOut> :: private void System.IDisposable.Dispose()
// RVA 0x569E76C-0x569E770
void Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_IDisposable_Dispose()
{
  ;
}


// ===== PropertyListenerBase.<FadeOut> :: private bool MoveNext()
// RVA 0x569E770-0x569E870
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s3
  float v8; // s8
  float v9; // s0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s2
  float v13; // s2
  float v14; // s3
  __int64 v15; // x19
  __int64 v17; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 40);
  if ( v1 == 1 )
  {
    v8 = *(float *)(a1 + 48);
    *(_DWORD *)(a1 + 16) = -1;
    v9 = v8 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 48) = v9;
    if ( v2 == 0 )
      goto LABEL_18;
    v10 = *(_QWORD *)(a1 + 32);
    v11 = v9 / *(float *)(v2 + 48);
    v12 = v11 <= 1.0 ? v11 : 1.0;
    v13 = 1.0 - v12;
    v14 = v11 >= 0.0 ? v13 : 1.0;
    *(float *)(a1 + 64) = v14;
    if ( v10 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float))(*(_QWORD *)v10 + 680LL))(
      v10,
      *(_QWORD *)(*(_QWORD *)v10 + 688LL),
      *(float *)(a1 + 52),
      *(float *)(a1 + 56),
      *(float *)(a1 + 60));
    goto LABEL_15;
  }
  if ( v1 != 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v4 != 0 )
  {
    *(float *)(a1 + 52) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 664LL))(
                            v4,
                            *(_QWORD *)(*(_QWORD *)v4 + 672LL));
    *(_DWORD *)(a1 + 56) = v5;
    *(_DWORD *)(a1 + 60) = v6;
    *(_DWORD *)(a1 + 64) = v7;
    if ( v2 != 0 )
    {
LABEL_15:
      if ( *(float *)(a1 + 48) < *(float *)(v2 + 48) )
      {
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v2 + 40);
        v15 = a1 + 24;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15);
        *(_DWORD *)(v15 - 8) = 1;
        return 1;
      }
      return 0;
    }
  }
LABEL_18:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(v17);
}


// ===== PropertyListenerBase.<FadeOut> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x569E870-0x569E878
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PropertyListenerBase.<FadeOut> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x569E878-0x569E8B0
__int64 Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PropertyListenerBase.<FadeOut> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x569E8B0-0x569E8B8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut_d__4__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


