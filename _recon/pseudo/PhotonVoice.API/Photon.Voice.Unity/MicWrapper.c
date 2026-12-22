// ===== Photon.Voice.Unity.MicWrapper :: public void .ctor(string device, int suggestedFrequency, ILogger logger)
// RVA 0x56E3F9C-0x56E43D0
__int64 __fastcall Photon_Voice_Unity_MicWrapper___ctor(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  _QWORD *v19; // x23
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x22
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  int v36; // w1
  _QWORD **v37; // x21
  __int64 v38; // x0
  int v39; // w22
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 *v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4

  if ( (unk_6E3FD56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapper__microphone___0___initialized__frequency____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapper__);
    unk_6E3FD56 = 1;
  }
  HIDWORD(a14) = 0;
  a12 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[3] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, a2);
  a1[4] = a4;
  ((void (__fastcall *)(_QWORD *, __int64 *))unk_2D838E4)(a1 + 4, a4);
  a1[5] = Photon_Voice_Unity_UnityMicrophone__CheckDevice(a4, StringLiteral__PV__MicWrapper__, a2, a3, (char *)&a14 + 4);
  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  if ( a1[5] != 0 )
    return result;
  a1[2] = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Microphone__Start)(
            a2,
            1,
            1,
            HIDWORD(a14),
            0);
  v19 = a1 + 2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  v21 = v20;
  if ( v20 == 0 )
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v20);
    goto LABEL_27;
  }
  if ( a2 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v20 == 0 )
      goto LABEL_32;
  }
  if ( *(_DWORD *)(v21 + 24) == 0 )
    goto LABEL_26;
  *(_QWORD *)(v21 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, a2);
  if ( *v19 == 0 )
  {
LABEL_27:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v22);
    goto LABEL_29;
  }
  LODWORD(a14) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_frequency)(*v19, 0);
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
  v23 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v22 == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_28;
  *(_QWORD *)(v21 + 40) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v23);
  if ( *v19 == 0 )
  {
LABEL_29:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_30;
  }
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_channels)(*v19, 0);
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v25 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v24 == 0 )
      goto LABEL_34;
  }
  if ( *(_DWORD *)(v21 + 24) > 2u )
  {
    *(_QWORD *)(v21 + 48) = v25;
    v26 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 48, v25);
    if ( a4 != nullptr )
    {
      v27 = *a4;
      v28 = *(unsigned __int16 *)(*a4 + 302);
      v29 = StringLiteral__PV__MicWrapper__microphone___0___initialized__frequency____;
      if ( *(_WORD *)(*a4 + 302) != 0 )
      {
        v30 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v28;
          v30 += 4;
          if ( v28 == 0 )
            goto LABEL_21;
        }
        v31 = v27 + 16LL * (*v30 + 2) + 312;
      }
      else
      {
LABEL_21:
        v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a4, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v31)(
               a4,
               3,
               v29,
               v21,
               *(_QWORD *)(v31 + 8));
    }
    goto LABEL_31;
  }
LABEL_30:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_31:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_32:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
LABEL_33:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
LABEL_34:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
  if ( v36 == 1 )
  {
    v37 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v38, **v37) & 1) != 0 )
    {
      v39 = a12;
      v37 = (_QWORD **)*v37;
      *(&a11 + a12) = (__int64)v37;
      a12 = v39 + 1;
      v40 = ((__int64 (*)(void))__cxa_end_catch)();
      if ( v37 != nullptr )
      {
        v41 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v37)[45])(v37, (*v37)[46]);
        a1[5] = v41;
        v42 = a1 + 5;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v42, v41);
        v37 = (_QWORD **)*v42;
        if ( *v42 == 0 )
        {
          v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_MicWrapper_constructor);
          *v42 = v43;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v42, v43);
          v37 = (_QWORD **)*v42;
        }
        v44 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral__PV__MicWrapper__);
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD **, _QWORD))System_String__Concat_3)(v44, v37, 0);
        if ( a4 != nullptr )
        {
          v45 = v40;
          v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64, __int64))unk_299E980)(
                     1,
                     v46,
                     a4,
                     1,
                     v45);
          a12 = v39;
          return result;
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v40);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v37;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
  return Photon_Voice_Unity_UnityMicrophone__CheckDevice(v48, v49, v50, v51, v52);
}


// ===== Photon.Voice.Unity.MicWrapper :: public int get_SamplingRate()
// RVA 0x56E4B24-0x56E4B4C
__int64 __fastcall Photon_Voice_Unity_MicWrapper__get_SamplingRate(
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
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 40) != 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x6295930);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_MicWrapper__get_Channels(v11);
}


// ===== Photon.Voice.Unity.MicWrapper :: public int get_Channels()
// RVA 0x56E4B4C-0x56E4B74
__int64 __fastcall Photon_Voice_Unity_MicWrapper__get_Channels(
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
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 40) != 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x629587C);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_MicWrapper__get_Error(v11);
}


// ===== Photon.Voice.Unity.MicWrapper :: public string get_Error()
// RVA 0x56E4B74-0x56E4B7C
__int64 __fastcall Photon_Voice_Unity_MicWrapper__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.Unity.MicWrapper :: private void set_Error(string value)
// RVA 0x56E4B7C-0x56E4B84
void __fastcall Photon_Voice_Unity_MicWrapper__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.MicWrapper :: public void Dispose()
// RVA 0x56E4B84-0x56E4B90
void Photon_Voice_Unity_MicWrapper__Dispose()
{
  JUMPOUT(0x6298E8C);
}


// ===== Photon.Voice.Unity.MicWrapper :: public bool Read(float[] buffer)
// RVA 0x56E4B98-0x56E4D7C
__int64 __fastcall Photon_Voice_Unity_MicWrapper__Read(__int64 a1, __int64 a2)
{
  int v5; // w22
  __int64 v6; // x0
  int v7; // w24
  int v8; // w0
  int v9; // w23
  __int64 v10; // x0
  int v11; // w21
  int v12; // w0
  int v13; // w23
  int v14; // w22
  __int64 v15; // x21
  int v16; // w0
  __int64 *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x19
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3FD57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapper__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Number_of_channels_is_0_in_Read__);
    unk_6E3FD57 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    return 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Microphone__GetPosition)(*(_QWORD *)(a1 + 24), 0);
  if ( v5 < *(_DWORD *)(a1 + 48) )
    ++*(_DWORD *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 48) = v5;
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(a1 + 52);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_samples)(v6, 0);
    if ( *(_QWORD *)(a1 + 16) != 0 )
    {
      v9 = v8;
      if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_channels)(
                           *(_QWORD *)(a1 + 16),
                           0) != 0 )
      {
        if ( a2 != 0 )
        {
          v10 = *(_QWORD *)(a1 + 16);
          if ( v10 != 0 )
          {
            v11 = v5 + v9 * v7;
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_channels)(v10, 0);
            v13 = *(_DWORD *)(a1 + 56);
            v14 = v13 + *(_DWORD *)(a2 + 24) / v12;
            if ( v14 >= v11 )
              return 0;
            v15 = *(_QWORD *)(a1 + 16);
            if ( v15 != 0 )
            {
              v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioClip__get_samples)(
                      *(_QWORD *)(a1 + 16),
                      0);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__GetData_0)(
                v15,
                a2,
                (unsigned int)(v13 % v16),
                0);
              *(_DWORD *)(a1 + 56) = v14;
              return 1;
            }
          }
        }
      }
      else
      {
        *(_QWORD *)(a1 + 40) = StringLiteral_Number_of_channels_is_0_in_Read__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
        v17 = *(__int64 **)(a1 + 32);
        v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral__PV__MicWrapper__,
                *(_QWORD *)(a1 + 40),
                0);
        if ( v17 != nullptr )
        {
          v19 = *v17;
          v20 = v18;
          v21 = *(unsigned __int16 *)(*v17 + 302);
          if ( *(_WORD *)(*v17 + 302) != 0 )
          {
            v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
            while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v21;
              v22 += 4;
              if ( v21 == 0 )
                goto LABEL_20;
            }
            v23 = v19 + 16LL * (*v22 + 1) + 312;
          }
          else
          {
LABEL_20:
            v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v17,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v17, 1, v20, *(_QWORD *)(v23 + 8));
          return 0;
        }
      }
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityMicrophone__GetPosition(v24);
}


