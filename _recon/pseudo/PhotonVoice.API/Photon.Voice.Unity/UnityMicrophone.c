// ===== Photon.Voice.Unity.UnityMicrophone :: public static string[] get_devices()
// RVA 0x56E3DA8-0x56E3DB0
void Photon_Voice_Unity_UnityMicrophone__get_devices()
{
  JUMPOUT(0x6298EE0);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static string CheckDevice(ILogger logger, string logPref, string device, int suggestedFrequency, out int frequency)
// RVA 0x56E43D0-0x56E4B1C
__int64 __fastcall Photon_Voice_Unity_UnityMicrophone__CheckDevice(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x25
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x21
  __int64 v33; // x9
  __int64 v34; // x1
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x9
  __int64 v38; // x0
  int v39; // w24
  __int64 v40; // x22
  __int64 v41; // x23
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x21
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x8
  __int64 v51; // x9
  _DWORD *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x22
  __int64 v55; // x23
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x0
  __int64 v61; // x21
  __int64 v62; // x8
  __int64 v63; // x9
  _DWORD *v64; // x10
  __int64 v65; // x0
  __int64 v67; // x0
  __int64 v68; // x0

  if ( (unk_6E3FD63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Contains_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_microphones_found__Microphone_devices_is_empty_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_microphone_does_not_support_suggested_frequency__0___min___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapper____0___is_not_a_valid_Unity_microphone_devic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__MicWrapper__initializing_microphone___0____suggested_fr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_microphone_does_not_support_suggested_frequency__0___support);
    unk_6E3FD63 = 1;
  }
  a12 = 0;
  v17 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Microphone__get_devices)(0);
  if ( v17 == 0 )
    goto LABEL_87;
  if ( *(int *)(v17 + 24) <= 0 )
  {
    v29 = StringLiteral_No_microphones_found__Microphone_devices_is_empty_;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            a2,
            StringLiteral_No_microphones_found__Microphone_devices_is_empty_,
            0);
    if ( a1 != nullptr )
    {
      v31 = *a1;
      v32 = v30;
      v33 = *(unsigned __int16 *)(*a1 + 302);
      v34 = M_Photon_Voice_ILogger_TypeInfo;
      if ( *(_WORD *)(*a1 + 302) != 0 )
      {
        v35 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
        while ( *((_QWORD *)v35 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v33;
          v35 += 4;
          if ( v33 == 0 )
            goto LABEL_31;
        }
        goto LABEL_32;
      }
LABEL_31:
      v38 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(a1, v34, 1);
LABEL_33:
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(a1, 1, v32, *(_QWORD *)(v38 + 8));
      *a5 = 0;
      return v29;
    }
LABEL_87:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_88;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0) & 1) == 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Microphone__get_devices)(0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Contains_object_)(
            v18,
            a3,
            M_Method_System_Linq_Enumerable_Contains_string___)
        & 1) == 0 )
    {
      v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral__PV__MicWrapper____0___is_not_a_valid_Unity_microphone_devic,
              a3,
              0);
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(a2, v29, 0);
      if ( a1 != nullptr )
      {
        v31 = *a1;
        v32 = v36;
        v37 = *(unsigned __int16 *)(*a1 + 302);
        v34 = M_Photon_Voice_ILogger_TypeInfo;
        if ( *(_WORD *)(*a1 + 302) != 0 )
        {
          v35 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v37;
            v35 += 4;
            if ( v37 == 0 )
              goto LABEL_31;
          }
LABEL_32:
          v38 = v31 + 16LL * (*v35 + 1) + 312;
          goto LABEL_33;
        }
        goto LABEL_31;
      }
      goto LABEL_87;
    }
  }
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  if ( v19 == 0 )
    goto LABEL_87;
  v20 = v19;
  if ( a3 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
    if ( v21 == 0 )
      goto LABEL_89;
  }
  if ( *(_DWORD *)(v20 + 24) == 0 )
    goto LABEL_88;
  *(_QWORD *)(v20 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, a3);
  HIDWORD(a10) = a4;
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v23 = v22;
  if ( v22 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v21 == 0 )
      goto LABEL_89;
  }
  if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_88;
  *(_QWORD *)(v20 + 40) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v23);
  if ( a1 == nullptr )
    goto LABEL_87;
  v24 = *a1;
  v25 = *(unsigned __int16 *)(*a1 + 302);
  v26 = StringLiteral__PV__MicWrapper__initializing_microphone___0____suggested_fr;
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
    while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v25;
      v27 += 4;
      if ( v25 == 0 )
        goto LABEL_19;
    }
    v28 = v24 + 16LL * (*v27 + 2) + 312;
  }
  else
  {
LABEL_19:
    v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a1, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v28)(a1, 3, v26, v20, *(_QWORD *)(v28 + 8));
  ((void (__fastcall *)(__int64, char *, __int64 *, _QWORD))UnityEngine_Microphone__GetDeviceCaps_0)(
    a3,
    (char *)&a12 + 4,
    &a12,
    0);
  *a5 = a4;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) != 25 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) != 38 )
    {
      if ( SHIDWORD(a12) > a4 || (v29 = 0, (_DWORD)a12 != 0) && (int)a12 < a4 )
      {
        v54 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                a2,
                StringLiteral_microphone_does_not_support_suggested_frequency__0___min___1,
                0);
        v55 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
        HIDWORD(a10) = a4;
        v56 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v55 != 0 )
        {
          v57 = v56;
          if ( v56 != 0 )
          {
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v56, *(_QWORD *)(*(_QWORD *)v55 + 64LL));
            if ( v21 == 0 )
              goto LABEL_89;
          }
          if ( *(_DWORD *)(v55 + 24) != 0 )
          {
            *(_QWORD *)(v55 + 32) = v57;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55 + 32, v57);
            LODWORD(a10) = HIDWORD(a12);
            v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            v59 = v58;
            if ( v58 != 0 )
            {
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v55 + 64LL));
              if ( v21 == 0 )
                goto LABEL_89;
            }
            if ( (*(_DWORD *)(v55 + 24) & 0xFFFFFFFE) != 0 )
            {
              *(_QWORD *)(v55 + 40) = v59;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55 + 40, v59);
              HIDWORD(a9) = a12;
              v60 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
              v61 = v60;
              if ( v60 != 0 )
              {
                v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v55 + 64LL));
                if ( v21 == 0 )
                  goto LABEL_89;
              }
              if ( *(_DWORD *)(v55 + 24) > 2u )
              {
                *(_QWORD *)(v55 + 48) = v61;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55 + 48, v61);
                v62 = *a1;
                v63 = *(unsigned __int16 *)(*a1 + 302);
                if ( *(_WORD *)(*a1 + 302) != 0 )
                {
                  v64 = (_DWORD *)(*(_QWORD *)(v62 + 176) + 8LL);
                  while ( *((_QWORD *)v64 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v63;
                    v64 += 4;
                    if ( v63 == 0 )
                      goto LABEL_81;
                  }
                  v65 = v62 + 16LL * (*v64 + 2) + 312;
                }
                else
                {
LABEL_81:
                  v65 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          a1,
                          M_Photon_Voice_ILogger_TypeInfo,
                          2);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v65)(
                  a1,
                  2,
                  v54,
                  v55,
                  *(_QWORD *)(v65 + 8));
                v29 = 0;
                *a5 = a12;
                return v29;
              }
            }
          }
          goto LABEL_88;
        }
        goto LABEL_87;
      }
      return v29;
    }
  }
  v29 = 0;
  if ( HIDWORD(a12) == a4 || (_DWORD)a12 == a4 )
    return v29;
  if ( SHIDWORD(a12) >= a4 )
    v39 = HIDWORD(a12);
  else
    v39 = a12;
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
          a2,
          StringLiteral_microphone_does_not_support_suggested_frequency__0___support,
          0);
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a10) = a4;
  v42 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v41 == 0 )
    goto LABEL_87;
  v43 = v42;
  if ( v42 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v21 == 0 )
      goto LABEL_89;
  }
  if ( *(_DWORD *)(v41 + 24) != 0 )
  {
    *(_QWORD *)(v41 + 32) = v43;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v43);
    LODWORD(a10) = HIDWORD(a12);
    v44 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v45 = v44;
    if ( v44 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
      if ( v21 == 0 )
        goto LABEL_89;
    }
    if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v41 + 40) = v45;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v45);
      HIDWORD(a9) = a12;
      v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      v47 = v46;
      if ( v46 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
        if ( v21 == 0 )
          goto LABEL_89;
      }
      if ( *(_DWORD *)(v41 + 24) > 2u )
      {
        *(_QWORD *)(v41 + 48) = v47;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 48, v47);
        LODWORD(a9) = v39;
        v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
        v49 = v48;
        if ( v48 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v21 == 0 )
            goto LABEL_89;
        }
        if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v41 + 56) = v49;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 56, v49);
          v50 = *a1;
          v51 = *(unsigned __int16 *)(*a1 + 302);
          if ( *(_WORD *)(*a1 + 302) != 0 )
          {
            v52 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
            while ( *((_QWORD *)v52 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v51;
              v52 += 4;
              if ( v51 == 0 )
                goto LABEL_63;
            }
            v53 = v50 + 16LL * (*v52 + 2) + 312;
          }
          else
          {
LABEL_63:
            v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    a1,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v53)(
            a1,
            2,
            v40,
            v41,
            *(_QWORD *)(v53 + 8));
          v29 = 0;
          *a5 = v39;
          return v29;
        }
      }
    }
  }
LABEL_88:
  v21 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_89:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v67, 0);
  return Photon_Voice_Unity_UnityMicrophone__Start(v68);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static AudioClip Start(string deviceName, bool loop, int lengthSec, int frequency)
// RVA 0x56E4B1C-0x56E4B24
void Photon_Voice_Unity_UnityMicrophone__Start()
{
  JUMPOUT(0x6298D4C);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static void End(string deviceName)
// RVA 0x56E4B90-0x56E4B98
void Photon_Voice_Unity_UnityMicrophone__End()
{
  JUMPOUT(0x6298E8C);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static int GetPosition(string deviceName)
// RVA 0x56E4D7C-0x56E4D84
void Photon_Voice_Unity_UnityMicrophone__GetPosition()
{
  JUMPOUT(0x6298F60);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static void GetDeviceCaps(string deviceName, out int minFreq, out int maxFreq)
// RVA 0x56E5F54-0x56E5F5C
void Photon_Voice_Unity_UnityMicrophone__GetDeviceCaps()
{
  JUMPOUT(0x6298FB8);
}


// ===== Photon.Voice.Unity.UnityMicrophone :: public static bool IsRecording(string deviceName)
// RVA 0x56E5F5C-0x56E5F64
void Photon_Voice_Unity_UnityMicrophone__IsRecording()
{
  JUMPOUT(0x6298F08);
}


