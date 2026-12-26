
/* ==== __getptd @ 1000e690 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 1000e690-1000e6fe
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
  _Ptd = TlsGetValue(DAT_1001b390);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_100110a0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1001b390,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1000e6f3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000e6f3:
  SetLastError(dwErrCode);
  return _Ptd;
}


