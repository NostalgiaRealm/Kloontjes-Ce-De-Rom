
/* ==== __freeptd @ 10002a5a ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10002a5a-10002afa
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1000716c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1000716c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10003938((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10003938((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_10003938((int)_Ptd->_gmtimebuf);
      }
      FUN_10003938((int)_Ptd);
    }
    TlsSetValue(DAT_1000716c,(LPVOID)0x0);
    return;
  }
  return;
}


