
/* ==== FUN_0044c13f @ 0044c13f ==== 
 * signature: undefined __stdcall FUN_0044c13f(undefined4 * param_1)
 * body: 0044c13f-0044c179
 */

void FUN_0044c13f(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)*param_1 != (int *)0x0) {
    iVar1 = FUN_0044c17a((int *)*param_1);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = iVar2 + 1;
        FUN_0044c121((int *)*param_1,iVar2);
        iVar2 = iVar3;
      } while (iVar3 < iVar1);
    }
    FUN_00502f5f((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


