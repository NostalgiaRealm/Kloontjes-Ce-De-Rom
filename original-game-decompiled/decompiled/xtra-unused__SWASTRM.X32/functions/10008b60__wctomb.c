
/* ==== _wctomb @ 10008b60 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 10008b60-10008bb5
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001141c == 0;
  if (bVar2) {
    _DAT_10011420 = _DAT_10011420 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_10007570(0x13);
    return iVar1;
  }
  _DAT_10011420 = _DAT_10011420 + -1;
  return iVar1;
}


