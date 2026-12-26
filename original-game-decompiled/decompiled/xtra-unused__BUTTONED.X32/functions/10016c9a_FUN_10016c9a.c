
/* ==== FUN_10016c9a @ 10016c9a ==== 
 * signature: undefined __stdcall FUN_10016c9a(void)
 * body: 10016c9a-10016ca2
 */

void FUN_10016c9a(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}


