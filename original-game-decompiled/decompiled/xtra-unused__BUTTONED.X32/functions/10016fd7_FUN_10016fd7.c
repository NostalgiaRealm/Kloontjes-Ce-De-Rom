
/* ==== FUN_10016fd7 @ 10016fd7 ==== 
 * signature: int __cdecl FUN_10016fd7(SIZE_T param_1)
 * body: 10016fd7-10017016
 */

int __cdecl FUN_10016fd7(SIZE_T param_1)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0xffffffff;
  while( true ) {
    iVar1 = FUN_1000e990(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pcVar3 == (code *)0xffffffff) {
      pAVar2 = AfxGetModuleThreadState();
      pcVar3 = *(code **)(pAVar2 + 0x28);
    }
    if (pcVar3 == (code *)0x0) break;
    iVar1 = (*pcVar3)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


