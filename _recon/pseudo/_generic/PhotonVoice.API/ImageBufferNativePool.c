// ===== Photon.Voice.ImageBufferNativePool<T> :: public void .ctor(int capacity, ImageBufferNativePool.Factory<T> factory, string name, ImageBufferInfo info)   [ImageBufferNativePool<object>..ctor]
// RVA 0x37EB9C8-0x37EBA28
__int64 __fastcall Photon_Voice_ImageBufferNativePool_object____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v11; // q0
  __int128 v12; // q1
  __int64 v13; // x10
  __int64 v16; // x4

  v11 = *a5;
  v12 = a5[1];
  v13 = *((_QWORD *)a5 + 4);
  v16 = **(_QWORD **)(*(_QWORD *)(a6 + 32) + 192LL);
  a9 = v11;
  a10 = v12;
  a11 = v13;
  Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor(a1, a2, a4, &a9, v16);
  *(_QWORD *)(a1 + 96) = a3;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, a3);
}


// ===== Photon.Voice.ImageBufferNativePool<T> :: protected override T createObject(ImageBufferInfo info)   [ImageBufferNativePool<object>.createObject]
// RVA 0x37EBA28-0x37EBA74
__int64 __fastcall Photon_Voice_ImageBufferNativePool_object___createObject(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int64 v11; // x9
  __int128 v12; // q0
  __int128 v13; // q1
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v18; // x0

  v11 = *(_QWORD *)(a1 + 96);
  if ( v11 != 0 )
  {
    v13 = *a2;
    v12 = a2[1];
    v15 = *(_QWORD *)(v11 + 64);
    v16 = *(_QWORD *)(v11 + 40);
    a11 = *((_QWORD *)a2 + 4);
    a9 = v13;
    a10 = v12;
    return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(v11 + 24))(v15, a1, &a9, v16);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_ImageBufferNativePool_object___destroyObject(v18);
  }
}


// ===== Photon.Voice.ImageBufferNativePool<T> :: protected override void destroyObject(T obj)   [ImageBufferNativePool<object>.destroyObject]
// RVA 0x37EBA74-0x37EBA94
__int64 __fastcall Photon_Voice_ImageBufferNativePool_object___destroyObject(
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

  if ( a2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 408LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 416LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_ImageBufferNativePool_object___infosMatch(v11);
}


// ===== Photon.Voice.ImageBufferNativePool<T> :: protected override bool infosMatch(ImageBufferInfo i0, ImageBufferInfo i1)   [ImageBufferNativePool<object>.infosMatch]
// RVA 0x37EBA94-0x37EBC44
bool __fastcall Photon_Voice_ImageBufferNativePool_object___infosMatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int a10,
        __int128 a11,
        int a12)
{
  int v12; // w8
  int v13; // w9
  _BOOL8 result; // x0
  int v15; // w8
  int v16; // w9
  __int128 v17; // q1
  int v18; // w9
  int v19; // w19
  bool v20; // zf
  int v21; // w19
  int v22; // w19
  int Item; // w19
  int v24; // w20
  int v25; // w19
  int v26; // w20

  v12 = *(_DWORD *)(a2 + 4);
  v13 = *(_DWORD *)(a3 + 4);
  result = false;
  a11 = 0u;
  a12 = 0;
  a9 = 0u;
  a10 = 0;
  if ( v12 == v13 )
  {
    v15 = *(_DWORD *)(a2 + 24);
    v16 = *(_DWORD *)(a3 + 24);
    v17 = *(_OWORD *)(a3 + 8);
    a11 = *(_OWORD *)(a2 + 8);
    a12 = v15;
    a9 = v17;
    a10 = v16;
    if ( v15 != v16 )
      return false;
    v18 = *(_DWORD *)(a2 + 24);
    switch ( v18 )
    {
      case 1:
        v22 = 0;
        goto LABEL_15;
      case 2:
        Item = Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a11, 0);
        v20 = Item == (unsigned int)Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a9, 0);
        result = false;
        if ( !v20 )
          return result;
        v22 = 1;
        goto LABEL_15;
      case 3:
        v19 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a11, 0);
        v20 = v19 == (unsigned int)Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a9, 0);
        result = false;
        if ( !v20 )
          return result;
        v21 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a11, 1);
        if ( v21 == (unsigned int)Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a9, 1) )
        {
          v22 = 2;
LABEL_15:
          v24 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a11, v22);
          return v24 == (unsigned int)Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a9, v22);
        }
        return false;
      default:
        break;
    }
    if ( v15 < 1 )
    {
      return true;
    }
    else
    {
      v25 = 0;
      do
      {
        v26 = Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a11, v25);
        v20 = v26 == (unsigned int)Photon_Voice_ImageBufferInfo_StrideSet__get_Item((unsigned int *)&a9, v25);
        result = v20;
        if ( !v20 )
          break;
        ++v25;
      }
      while ( v25 < a12 );
    }
  }
  return result;
}


// ===== ImageBufferNativePool.Factory<T> :: public void .ctor(object object, IntPtr method)   [ImageBufferNativePool.Factory<object>..ctor]
// RVA 0x4CA37E8-0x4CA38F4
__int64 __fastcall Photon_Voice_ImageBufferNativePool_Factory_object____ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  char v10; // w21
  __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v7 = *(unsigned __int8 *)(a3 + 82);
  *(_QWORD *)(a1 + 64) = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      v9 = &unk_2A43580;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_10;
  }
  if ( v7 == 1 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v10 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_2A43730;
        else
          v9 = &unk_2A436C4;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_2A43608;
      }
      else
      {
        v9 = &unk_2A435BC;
      }
    }
    else
    {
      v9 = &unk_2A4353C;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_10:
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v11;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_2A434C4;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return Photon_Voice_ImageBufferNativePool_Factory_object___Invoke(v13);
}


// ===== ImageBufferNativePool.Factory<T> :: public virtual T Invoke(ImageBufferNativePool<T> pool, ImageBufferInfo info)   [ImageBufferNativePool.Factory<object>.Invoke]
// RVA 0x4CA38F4-0x4CA3930
__int64 __fastcall Photon_Voice_ImageBufferNativePool_Factory_object___Invoke(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int128 v11; // q1
  __int64 (__fastcall *v12)(__int64, __int64, __int128 *, __int64); // x9
  __int64 v13; // x10
  __int64 v14; // x3
  __int64 v15; // x0

  v11 = a3[1];
  v12 = (__int64 (__fastcall *)(__int64, __int64, __int128 *, __int64))a1[3];
  v13 = *((_QWORD *)a3 + 4);
  v14 = a1[5];
  v15 = a1[8];
  a9 = *a3;
  a10 = v11;
  a11 = v13;
  return v12(v15, a2, &a9, v14);
}


// ===== ImageBufferNativePool.Factory<T> :: public virtual IAsyncResult BeginInvoke(ImageBufferNativePool<T> pool, ImageBufferInfo info, AsyncCallback callback, object object)   [ImageBufferNativePool.Factory<object>.BeginInvoke]
// RVA 0x4CA3930-0x4CA39C4
__int64 __fastcall Photon_Voice_ImageBufferNativePool_Factory_object___BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  if ( (unk_6E38AE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ImageBufferInfo_TypeInfo);
    unk_6E38AE6 = 1;
  }
  a11 = 0;
  a12 = 0;
  a10 = a2;
  a11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_Photon_Voice_ImageBufferInfo_TypeInfo, a3);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== ImageBufferNativePool.Factory<T> :: public virtual T EndInvoke(IAsyncResult result)   [ImageBufferNativePool.Factory<object>.EndInvoke]
// RVA 0x4CA39C4-0x4CA39D0
void Photon_Voice_ImageBufferNativePool_Factory_object___EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


