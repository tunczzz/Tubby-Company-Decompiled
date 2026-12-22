// ===== GrahamVR.GrahamVRUISound :: private static GrahamVRUISound get_Settings()
// RVA 0x2EFB8EC-0x2EFB99C
__int64 GrahamVR_GrahamVRUISound__get_Settings()
{
  _BYTE *v0; // x8
  __int64 v1; // x0

  if ( (unk_6E3464D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRUISound_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRUISound___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UISound);
    unk_6E3464D = 1;
  }
  v0 = *(_BYTE **)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL);
  if ( v0[8] == 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_UISound,
           M_Method_UnityEngine_Resources_Load_GrahamVRUISound___);
    **(_QWORD **)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL), v1);
    v0 = *(_BYTE **)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL);
    v0[8] = 1;
  }
  return *(_QWORD *)v0;
}


// ===== GrahamVR.GrahamVRUISound :: public static void Play(Vector3 at)
// RVA 0x2EFB99C-0x2EFBD88
__int64 __fastcall GrahamVR_GrahamVRUISound__Play(
        float a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 Settings; // x19
  __int64 result; // x0
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x10
  int v37; // w9
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x10
  unsigned int v41; // w11
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3464E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSource___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRUISound_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UI_Sound);
    unk_6E3464E = 1;
  }
  HIDWORD(a13) = 0;
  Settings = GrahamVR_GrahamVRUISound__get_Settings();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Settings, 0);
  if ( (result & 1) != 0 )
  {
    if ( Settings == 0 )
      goto LABEL_35;
    v18 = *(_QWORD *)(Settings + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0);
    if ( (result & 1) != 0 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL) + 16LL);
      if ( v19 == 0 )
        goto LABEL_15;
      if ( *(_DWORD *)(v19 + 24) == 0 )
        goto LABEL_36;
      v20 = *(_QWORD *)(v19 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
      if ( (result & 1) == 0 )
      {
        v24 = M_GrahamVR_GrahamVRUISound_TypeInfo;
      }
      else
      {
LABEL_15:
        v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v21, StringLiteral_UI_Sound, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v21, 0);
        v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioSource___TypeInfo, 4);
        v23 = *(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL);
        *(_QWORD *)(v23 + 16) = v22;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 16, v22);
        v24 = M_GrahamVR_GrahamVRUISound_TypeInfo;
        HIDWORD(a13) = 0;
        v25 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL) + 16LL);
        if ( v25 == 0 )
          goto LABEL_35;
        if ( *(int *)(v25 + 24) >= 1 )
        {
          do
          {
            v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a13 + 4, 0);
            v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Voice_,
                    v26,
                    0);
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v28, v27, 0);
            if ( v28 == 0 )
              goto LABEL_35;
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v28, 0);
            if ( v21 == 0 )
              goto LABEL_35;
            v30 = v29;
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
            if ( v30 == 0 )
              goto LABEL_35;
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v30, v31, 0, 0);
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v28,
                    M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
            if ( v32 == 0 )
              goto LABEL_35;
            v33 = v32;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v32, 0, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v33, 1, 0);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v33, 0, 1.5);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v33, 0, 12.0);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(
                       v33,
                       0,
                       0.0);
            v34 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL) + 16LL);
            if ( v34 == 0 )
              goto LABEL_35;
            if ( HIDWORD(a13) >= *(_DWORD *)(v34 + 24) )
              goto LABEL_36;
            v35 = v34 + 8LL * SHIDWORD(a13);
            *(_QWORD *)(v35 + 32) = v33;
            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v33);
            v24 = M_GrahamVR_GrahamVRUISound_TypeInfo;
            v36 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRUISound_TypeInfo + 184LL) + 16LL);
            v37 = ++HIDWORD(a13);
            if ( v36 == 0 )
              goto LABEL_35;
          }
          while ( v37 < *(_DWORD *)(v36 + 24) );
        }
      }
      v38 = *(_QWORD *)(v24 + 184);
      v39 = *(_QWORD *)(v38 + 16);
      if ( v39 == 0 )
        goto LABEL_35;
      v40 = *(int *)(v38 + 24);
      v41 = *(_DWORD *)(v39 + 24);
      if ( (unsigned int)v40 < v41 )
      {
        v42 = *(_QWORD *)(v39 + 8 * v40 + 32);
        *(_DWORD *)(v38 + 24) = ((int)v40 + 1) % (int)v41;
        if ( v42 != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v42, 0);
          if ( v43 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v43,
              0,
              a1,
              a2,
              a3);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(
              v42,
              0,
              *(float *)(Settings + 56));
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(
              v42,
              *(_QWORD *)(Settings + 48),
              0);
            ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
              0,
              *(float *)(Settings + 36),
              *(float *)(Settings + 40));
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v42, 0);
            return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
                     v42,
                     *(_QWORD *)(Settings + 24),
                     0,
                     *(float *)(Settings + 32));
          }
        }
LABEL_35:
        result = ((__int64 (*)(void))unk_2D83BE0)();
      }
LABEL_36:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_GrahamVRUISound___ctor(v44);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRUISound :: public void .ctor()
// RVA 0x2EFBD88-0x2EFBDB4
void __fastcall GrahamVR_GrahamVRUISound___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1061997773;
  *(_QWORD *)(a1 + 36) = 0x3F83D70A3F7851ECLL;
  *(_DWORD *)(a1 + 56) = 1058642330;
  JUMPOUT(0x62F4A60);
}


