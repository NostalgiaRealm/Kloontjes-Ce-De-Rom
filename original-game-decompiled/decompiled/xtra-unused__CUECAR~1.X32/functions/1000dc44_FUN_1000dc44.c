
/* ==== FUN_1000dc44 @ 1000dc44 ==== 
 * signature: undefined __stdcall FUN_1000dc44(void)
 * body: 1000dc44-1000dc4c
 */

void FUN_1000dc44(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}


