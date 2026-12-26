
/* ==== _wctomb @ 100278c0 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 100278c0-10027915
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
  
  bVar2 = DAT_100351bc == 0;
  if (bVar2) {
    _DAT_100351c0 = _DAT_100351c0 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_10021da0(0x13);
    return iVar1;
  }
  _DAT_100351c0 = _DAT_100351c0 + -1;
  return iVar1;
}


