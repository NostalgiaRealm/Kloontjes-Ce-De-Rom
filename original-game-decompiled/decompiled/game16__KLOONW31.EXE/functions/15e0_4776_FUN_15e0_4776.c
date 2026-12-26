
/* ==== FUN_15e0_4776 @ 15e0:4776 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4776(int param_1, int param_2, undefined2 param_3)
 * body: 15e0:4776-15e0:47ab
 */

void __stdcall16far FUN_15e0_4776(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1) {
    do {
      if (*(byte *)(param_2 + iVar1) != 0) {
        FUN_12a0_0530((ulong)*(byte *)(param_2 + iVar1),3);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  return;
}


