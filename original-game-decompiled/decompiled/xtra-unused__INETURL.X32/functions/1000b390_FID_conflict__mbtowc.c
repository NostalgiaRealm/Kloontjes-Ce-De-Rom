
/* ==== FID_conflict:_mbtowc @ 1000b390 ==== 
 * signature: int __cdecl FID_conflict:_mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000b390-1000b3ea
 * note: Library Function - Multiple Matches With Different Base Names  _mbstowcs  _mbtowc  _wcstombs  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Multiple Matches With Different Base Names
    _mbstowcs
    _mbtowc
    _wcstombs
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_100130b0 == 0;
  if (bVar2) {
    _DAT_100130b4 = _DAT_100130b4 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = FUN_1000b3f0((LPSTR)_DstCh,(LPCWSTR)_SrcCh,_SrcSizeInBytes);
  if (!bVar2) {
    FUN_10006c20(0x13);
    return uVar1;
  }
  _DAT_100130b4 = _DAT_100130b4 + -1;
  return uVar1;
}


