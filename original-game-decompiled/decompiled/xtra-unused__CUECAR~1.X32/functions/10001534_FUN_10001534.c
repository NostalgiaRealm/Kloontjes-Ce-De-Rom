
/* ==== FUN_10001534 @ 10001534 ==== 
 * signature: undefined __stdcall FUN_10001534(void)
 * body: 10001534-10001538
 */

void FUN_10001534(void)

{
  int *piVar1;
  int *piVar2;
  DWORD dwErrCode;
  int iVar3;
  
  dwErrCode = GetLastError();
  iVar3 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  piVar1 = *(int **)(iVar3 + 0x10);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    FUN_1000ac6d(piVar2);
  }
  *(int *)(iVar3 + 0x10) = *piVar1;
  return;
}


