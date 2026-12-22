// ===== Liv.Lck.UI.LckPhotoModeController :: private void Start()
// RVA 0x4E65174-0x4E651B8
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      if ( *(_QWORD *)(a1 + 48) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckPhotoModeController__OnEnable(v4);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private void OnEnable()
// RVA 0x4E651B8-0x4E652A8
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__OnEnable(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[1934] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckPhotoModeController_OnRecordingStarted__);
    byte_6E38B37[1934] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckPhotoModeController_OnRecordingStarted__,
         0);
  if ( v2 != nullptr )
  {
    v5 = *v2;
    v6 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * *v7 + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v2, v3, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_UI_LckPhotoModeController__OnDisable(v10);
  }
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private void OnDisable()
// RVA 0x4E652A8-0x4E653A4
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__OnDisable(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[1935] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckPhotoModeController_OnRecordingStarted__);
    byte_6E38B37[1935] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckPhotoModeController_OnRecordingStarted__,
         0);
  if ( v2 != nullptr )
  {
    v5 = *v2;
    v6 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * (*v7 + 1) + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v2, v3, *(_QWORD *)(v8 + 8));
    v9 = a1;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  return Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence(v9);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: public void StopAndResetSequence()
// RVA 0x4E653A4-0x4E653C8
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence(__int64 a1)
{
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  Liv_Lck_UI_LckPhotoModeController__ResetFlashVisuals(a1);
  return Liv_Lck_UI_LckPhotoModeController__ResetCountdownVisuals(a1);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private void OnRecordingStarted(LckResult result)
// RVA 0x4E653C8-0x4E653CC
// attributes: thunk
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__OnRecordingStarted(__int64 a1)
{
  return Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence(a1);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: public void PlayPhotoSequence()
// RVA 0x4E653CC-0x4E653F4
void __fastcall Liv_Lck_UI_LckPhotoModeController__PlayPhotoSequence(__int64 a1)
{
  Liv_Lck_UI_LckPhotoModeController__StopAndResetSequence(a1);
  Liv_Lck_UI_LckPhotoModeController__CountdownSequence(a1);
  JUMPOUT(0x62F3C2C);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private IEnumerator CountdownSequence()
// RVA 0x4E653F4-0x4E65460
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__CountdownSequence(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1936] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18_TypeInfo);
    byte_6E38B37[1936] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private void ResetFlashVisuals()
// RVA 0x4E65460-0x4E654C4
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__ResetFlashVisuals(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      v4 = *(_QWORD *)(a1 + 40);
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 664LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 672LL));
        v5 = *(_QWORD *)(a1 + 40);
        if ( v5 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 680LL))(
                   v5,
                   *(_QWORD *)(*(_QWORD *)v5 + 688LL));
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckPhotoModeController__ResetCountdownVisuals(v7);
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private void ResetCountdownVisuals()
// RVA 0x4E654C4-0x4E654E0
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__ResetCountdownVisuals(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x62F1A18);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18___ctor(v10);
}


// ===== LckPhotoModeController.<CountdownSequence> :: public void .ctor(int <>1__state)
// RVA 0x4E654E0-0x4E65508
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private IEnumerator FadeSequence()
// RVA 0x4E65508-0x4E65574
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeSequence(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1937] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19_TypeInfo);
    byte_6E38B37[1937] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== LckPhotoModeController.<FadeSequence> :: public void .ctor(int <>1__state)
// RVA 0x4E65574-0x4E6559C
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.UI.LckPhotoModeController :: private IEnumerator FadeImageAlpha(float startAlpha, float endAlpha, float duration)
// RVA 0x4E6559C-0x4E6562C
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x20

  if ( (byte_6E38B37[1938] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20_TypeInfo);
    byte_6E38B37[1938] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  *(_DWORD *)(v8 + 16) = 0;
  *(_QWORD *)(v8 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a1);
  *(float *)(v8 + 44) = a2;
  *(float *)(v8 + 48) = a3;
  *(float *)(v8 + 40) = a4;
  return v8;
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: public void .ctor(int <>1__state)
// RVA 0x4E6562C-0x4E65654
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.UI.LckPhotoModeController :: public void .ctor()
// RVA 0x4E65654-0x4E65674
void __fastcall Liv_Lck_UI_LckPhotoModeController___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 64) = 0x3E99999A3F000000LL;
  *(_DWORD *)(a1 + 96) = 1063675494;
  JUMPOUT(0x62F49EC);
}


// ===== LckPhotoModeController.<CountdownSequence> :: private void System.IDisposable.Dispose()
// RVA 0x4E65674-0x4E65678
void Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_IDisposable_Dispose()
{
  ;
}


// ===== LckPhotoModeController.<CountdownSequence> :: private bool MoveNext()
// RVA 0x4E65678-0x4E6593C
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__MoveNext(__int64 a1)
{
  int v2; // w8
  _QWORD *v3; // x20
  unsigned int v4; // w21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  long double v8; // q0
  __int64 v9; // x20
  __int64 v10; // x19
  int v11; // w8
  __int64 v12; // x0
  __int64 v13; // x0
  long double v14; // q0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  long double v22; // q0
  __int64 v23; // x20
  __int64 v24; // x19
  __int64 v26; // x0

  if ( (byte_6E38B37[1939] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1);
    byte_6E38B37[1939] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD **)(a1 + 32);
  v4 = 0;
  if ( v2 > 1 )
  {
    switch ( v2 )
    {
      case 2:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 == nullptr )
          goto LABEL_30;
        v12 = v3[7];
        if ( v12 == 0 )
          goto LABEL_30;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1368LL))(
          v12,
          StringLiteral_1,
          *(_QWORD *)(*(_QWORD *)v12 + 1376LL));
        v13 = v3[9];
        if ( v13 == 0 )
          goto LABEL_30;
        *(__n128 *)&v14 = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v13, 6, 0);
        v15 = ((__int64 (__fastcall *)(_QWORD, long double))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo, v14);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v15, 0, 1.0);
        *(_QWORD *)(a1 + 24) = v15;
        v10 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10, v15);
        v11 = 3;
        break;
      case 3:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 == nullptr )
          goto LABEL_30;
        v16 = v3[6];
        if ( v16 == 0 )
          goto LABEL_30;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
        v17 = v3[11];
        if ( v17 == 0 )
          goto LABEL_30;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v17, 0);
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v18, 0, 0.1);
        *(_QWORD *)(a1 + 24) = v18;
        v10 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10, v18);
        v11 = 4;
        break;
      case 4:
        *(_DWORD *)(a1 + 16) = -1;
        if ( v3 != nullptr )
        {
          v5 = Liv_Lck_UI_LckPhotoModeController__FadeSequence((__int64)v3);
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v3, v5, 0);
          return 0;
        }
        goto LABEL_30;
      default:
        return v4;
    }
LABEL_23:
    *(_DWORD *)(v10 - 8) = v11;
    return 1;
  }
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != nullptr )
    {
      v19 = v3[7];
      if ( v19 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 1368LL))(
          v19,
          StringLiteral_3,
          *(_QWORD *)(*(_QWORD *)v19 + 1376LL));
        v20 = v3[6];
        if ( v20 != 0 )
        {
          v4 = 1;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v20, 1, 0);
          v21 = v3[9];
          if ( v21 != 0 )
          {
            *(__n128 *)&v22 = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v21, 6, 0);
            v23 = ((__int64 (__fastcall *)(_QWORD, long double))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo, v22);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v23, 0, 1.0);
            *(_QWORD *)(a1 + 24) = v23;
            v24 = a1 + 24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24, v23);
            *(_DWORD *)(v24 - 8) = 1;
            return v4;
          }
        }
      }
    }
    goto LABEL_30;
  }
  if ( v2 != 1 )
    return v4;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != nullptr )
  {
    v6 = v3[7];
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 1368LL))(
        v6,
        StringLiteral_2,
        *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
      v7 = v3[9];
      if ( v7 != 0 )
      {
        *(__n128 *)&v8 = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v7, 6, 0);
        v9 = ((__int64 (__fastcall *)(_QWORD, long double))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo, v8);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v9, 0, 1.0);
        *(_QWORD *)(a1 + 24) = v9;
        v10 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10, v9);
        v11 = 2;
        goto LABEL_23;
      }
    }
  }
LABEL_30:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_Collections_Generic_IEnumerator_System_Object__get_Current(v26);
}


// ===== LckPhotoModeController.<CountdownSequence> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E6593C-0x4E65944
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoModeController.<CountdownSequence> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E65944-0x4E6597C
__int64 Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckPhotoModeController.<CountdownSequence> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E6597C-0x4E65984
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__CountdownSequence_d__18__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: private void System.IDisposable.Dispose()
// RVA 0x4E65984-0x4E65988
void Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_IDisposable_Dispose()
{
  ;
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: private bool MoveNext()
// RVA 0x4E65988-0x4E65AC8
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  int v7; // s3
  float v8; // s8
  float v9; // s0
  float v10; // s2
  float v11; // s3
  float v12; // s1
  float v13; // s1
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v17; // x0
  __int64 v18; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
LABEL_7:
    v8 = *(float *)(a1 + 52);
    if ( v8 < *(float *)(a1 + 40) )
    {
      v9 = v8 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v10 = *(float *)(a1 + 44);
      v11 = 1.0;
      v12 = v9 / *(float *)(a1 + 40);
      *(float *)(a1 + 52) = v9;
      if ( v12 <= 1.0 )
        v11 = v12;
      if ( v12 >= 0.0 )
        v13 = v11;
      else
        v13 = 0.0;
      if ( v13 < 0.0 )
        v13 = 0.0;
      *(float *)(a1 + 68) = v10 + (float)((float)(*(float *)(a1 + 48) - v10) * v13);
      if ( v2 != 0 )
      {
        v14 = *(_QWORD *)(v2 + 40);
        if ( v14 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float))(*(_QWORD *)v14 + 680LL))(
            v14,
            *(_QWORD *)(*(_QWORD *)v14 + 688LL),
            *(float *)(a1 + 56),
            *(float *)(a1 + 60),
            *(float *)(a1 + 64));
          *(_QWORD *)(a1 + 24) = 0;
          v15 = a1 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15, 0);
          *(_DWORD *)(v15 - 8) = 1;
          return 1;
        }
      }
      goto LABEL_22;
    }
    *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 48);
    if ( v2 != 0 )
    {
      v17 = *(_QWORD *)(v2 + 40);
      if ( v17 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float))(*(_QWORD *)v17 + 680LL))(
          v17,
          *(_QWORD *)(*(_QWORD *)v17 + 688LL),
          *(float *)(a1 + 56),
          *(float *)(a1 + 60),
          *(float *)(a1 + 64));
        return 0;
      }
    }
    goto LABEL_22;
  }
  if ( v1 != 0 )
    return 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 40);
    if ( v4 != 0 )
    {
      *(float *)(a1 + 56) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 664LL))(
                              v4,
                              *(_QWORD *)(*(_QWORD *)v4 + 672LL));
      *(_DWORD *)(a1 + 60) = v5;
      *(_DWORD *)(a1 + 64) = v6;
      *(_DWORD *)(a1 + 68) = v7;
      goto LABEL_7;
    }
  }
LABEL_22:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(v18);
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E65AC8-0x4E65AD0
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E65AD0-0x4E65B08
__int64 Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckPhotoModeController.<FadeImageAlpha> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E65B08-0x4E65B10
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha_d__20__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoModeController.<FadeSequence> :: private void System.IDisposable.Dispose()
// RVA 0x4E65B10-0x4E65B14
void Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__System_IDisposable_Dispose()
{
  ;
}


// ===== LckPhotoModeController.<FadeSequence> :: private bool MoveNext()
// RVA 0x4E65B14-0x4E65D58
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  __int64 v10; // x20
  unsigned int v11; // w21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x0
  __int64 *v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  long double v28; // q0
  float v29; // s8
  __int64 v30; // x20
  __int64 v31; // x19
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7

  if ( (byte_6E38B37[1940] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E38B37[1940] = 1;
  }
  v9 = *(_DWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 32);
  v11 = 0;
  if ( v9 <= 1 )
  {
    if ( v9 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 != 0 )
      {
        v17 = *(__int64 **)(v10 + 32);
        if ( v17 != nullptr )
        {
          v18 = *v17;
          v19 = *(unsigned __int16 *)(*v17 + 302);
          if ( *(_WORD *)(*v17 + 302) != 0 )
          {
            v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
            while ( *((_QWORD *)v20 - 1) != M_Liv_Lck_ILckService_TypeInfo )
            {
              --v19;
              v20 += 4;
              if ( v19 == 0 )
                goto LABEL_19;
            }
            v21 = v18 + 16LL * (*v20 + 67) + 312;
          }
          else
          {
LABEL_19:
            v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(v10 + 32),
                    M_Liv_Lck_ILckService_TypeInfo,
                    67);
          }
          (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
          v25 = *(_QWORD *)(v10 + 40);
          if ( v25 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v25, 0);
            if ( v26 != 0 )
            {
              v11 = 1;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v26, 1, 0);
              v27 = *(_QWORD *)(v10 + 72);
              if ( v27 != 0 )
              {
                *(__n128 *)&v28 = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v27, 5, 0);
                v29 = *(float *)(v10 + 68);
                v30 = ((__int64 (__fastcall *)(_QWORD, long double))unk_2D83BD0)(
                        M_UnityEngine_WaitForSeconds_TypeInfo,
                        v28);
                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v30, 0, v29);
                *(_QWORD *)(a1 + 24) = v30;
                v31 = a1 + 24;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31, v30);
                *(_DWORD *)(v31 - 8) = 1;
                return v11;
              }
            }
          }
        }
      }
      goto LABEL_31;
    }
    if ( v9 == 1 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 != 0 )
      {
        v12 = Liv_Lck_UI_LckPhotoModeController__FadeImageAlpha(v10, *(float *)(v10 + 96), 0.0, *(float *)(v10 + 64));
        v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                v10,
                v12,
                0);
        *(_QWORD *)(a1 + 24) = v13;
        v14 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v13);
        v15 = 2;
LABEL_24:
        *(_DWORD *)(v14 - 8) = v15;
        return 1;
      }
      goto LABEL_31;
    }
    return v11;
  }
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v10 == 0 )
        goto LABEL_31;
      v16 = *(_QWORD *)(v10 + 80);
      if ( v16 == 0 )
        goto LABEL_31;
      Liv_Lck_Tablet_LckNotificationController__ShowNotification(v16, 1, a3, a4, a5, a6, a7, a8);
      return 0;
    }
    return v11;
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v10 != 0 )
  {
    v22 = *(_QWORD *)(v10 + 40);
    if ( v22 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v22, 0);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v23, 0, 0);
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v24, 0, 0.5);
        *(_QWORD *)(a1 + 24) = v24;
        v14 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v24);
        v15 = 3;
        goto LABEL_24;
      }
    }
  }
LABEL_31:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckNotificationController__ShowNotification(v33, v34, v35, v36, v37, v38, v39, v40);
}


// ===== LckPhotoModeController.<FadeSequence> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E65EB4-0x4E65EBC
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckPhotoModeController.<FadeSequence> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E65EBC-0x4E65EF4
__int64 Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckPhotoModeController.<FadeSequence> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E65EF4-0x4E65EFC
__int64 __fastcall Liv_Lck_UI_LckPhotoModeController__FadeSequence_d__19__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


