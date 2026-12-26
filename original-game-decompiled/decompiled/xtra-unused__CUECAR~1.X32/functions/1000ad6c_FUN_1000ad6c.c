
/* ==== FUN_1000ad6c @ 1000ad6c ==== 
 * signature: undefined FUN_1000ad6c(void)
 * body: 1000ad6c-1000ad9b
 */

void FUN_1000ad6c(void)

{
  DWORD dwErrCode;
  int iVar1;
  
  dwErrCode = GetLastError();
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  if (*(int *)(iVar1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4) = 0;
  }
  return;
}


