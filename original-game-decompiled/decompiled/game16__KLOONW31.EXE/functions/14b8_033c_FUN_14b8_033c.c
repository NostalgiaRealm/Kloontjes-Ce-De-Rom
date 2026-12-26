
/* ==== FUN_14b8_033c @ 14b8:033c ==== 
 * signature: undefined __stdcall16far FUN_14b8_033c(undefined4 * param_1, undefined2 param_2)
 * body: 14b8:033c-14b8:036e
 */

void __stdcall16far FUN_14b8_033c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)*param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_14b8_0232(iVar2,iVar2,param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


