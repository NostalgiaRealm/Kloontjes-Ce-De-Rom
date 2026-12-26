
/* ==== FUN_1000ad6b @ 1000ad6b ==== 
 * signature: undefined __stdcall FUN_1000ad6b(void)
 * body: 1000ad6b-1000ad6b
 */

void FUN_1000ad6b(void)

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


