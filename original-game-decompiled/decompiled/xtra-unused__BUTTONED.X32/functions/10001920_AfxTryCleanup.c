
/* ==== AfxTryCleanup @ 10001920 ==== 
 * signature: void __stdcall AfxTryCleanup(void)
 * body: 10001920-10001924
 * thunk to: AfxTryCleanup
 */

void AfxTryCleanup(void)

{
  int *piVar1;
  CException *this;
  DWORD dwErrCode;
  int iVar2;
  
  dwErrCode = GetLastError();
  iVar2 = FUN_1001d1bb(&DAT_10026898,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  piVar1 = *(int **)(iVar2 + 0x10);
  this = (CException *)piVar1[1];
  if (this != (CException *)0x0) {
    CException::Delete(this);
  }
  *(int *)(iVar2 + 0x10) = *piVar1;
  return;
}


