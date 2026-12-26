
/* ==== _mbtowc @ 1000a770 ==== 
 * signature: int __cdecl _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000a770-1000a872
 * note: Library Function - Single Match  _mbtowc  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 1998 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  byte bVar1;
  int iVar2;
  
  if ((_SrcCh == (char *)0x0) || (_SrcSizeInBytes == 0)) {
    return 0;
  }
  bVar1 = *_SrcCh;
  if (bVar1 == 0) {
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
    return 0;
  }
  if (DAT_1000fa18 != 0) {
    if ((PTR_DAT_1000fa50[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
      iVar2 = MultiByteToWideChar(DAT_1000fa28,9,_SrcCh,1,_DstCh,(uint)(_DstCh != (wchar_t *)0x0));
      if (iVar2 != 0) {
        return 1;
      }
      _DAT_1000f40c = 0x2a;
      return -1;
    }
    if (((((int)DAT_1000fa40 < 2) || ((int)_SrcSizeInBytes < (int)DAT_1000fa40)) ||
        (iVar2 = MultiByteToWideChar(DAT_1000fa28,9,_SrcCh,DAT_1000fa40,_DstCh,
                                     (uint)(_DstCh != (wchar_t *)0x0)), iVar2 == 0)) &&
       ((_SrcSizeInBytes < DAT_1000fa40 || (_SrcCh[1] == '\0')))) {
      _DAT_1000f40c = 0x2a;
      return -1;
    }
    return DAT_1000fa40;
  }
  if (_DstCh != (wchar_t *)0x0) {
    *_DstCh = (ushort)bVar1;
  }
  return 1;
}


