// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: private T AddSubPage<T>(RectTransform root, string pageName)   [GrahamVRMenuSettingsPage.AddSubPage<object>]
// RVA 0x34B7A3C-0x34B7B38
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage__AddSubPage_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x23
  float *v9; // x8
  float v10; // s8
  float v11; // s9
  float v12; // s0
  float v13; // s1
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20

  if ( *(_QWORD *)(a4 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  if ( a1 != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    if ( a2 != 0 )
    {
      v9 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
      v10 = *v9;
      v11 = v9[1];
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(a2, 0);
      if ( v8 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float))GrahamVR_Company_GrahamVRMenu__CreateRect)(
                v8,
                a3,
                a2,
                0,
                v10,
                v11,
                v12,
                v13);
        if ( v14 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
          if ( v15 != 0 )
          {
            v16 = UnityEngine_GameObject__AddComponent_object_(v15, **(_QWORD **)(a4 + 56));
            if ( v16 != 0 )
            {
              v17 = v16;
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))GrahamVR_Company_GrahamVRMenuPage__Build)(
                v16,
                *(_QWORD *)(a1 + 32),
                1,
                0);
              return v17;
            }
          }
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  JUMPOUT(0x34B7B38);
}


