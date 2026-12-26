
/* ==== __getptd @ 10003300 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10003300-1000336e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_100071d0);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10004800(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100071d0,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10003363;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10003363:
  SetLastError(dwErrCode);
  return _Ptd;
}


