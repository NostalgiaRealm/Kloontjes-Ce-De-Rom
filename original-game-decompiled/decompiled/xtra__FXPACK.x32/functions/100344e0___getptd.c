
/* ==== __getptd @ 100344e0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 100344e0-1003454e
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
  _Ptd = TlsGetValue(DAT_10043770);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_10039040(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10043770,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10034543;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10034543:
  SetLastError(dwErrCode);
  return _Ptd;
}


