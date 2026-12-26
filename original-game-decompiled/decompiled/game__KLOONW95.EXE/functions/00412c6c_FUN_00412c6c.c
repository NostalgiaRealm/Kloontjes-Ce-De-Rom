
/* ==== FUN_00412c6c @ 00412c6c ==== 
 * signature: undefined __stdcall FUN_00412c6c(int * param_1)
 * body: 00412c6c-00412cb2
 */

void FUN_00412c6c(int *param_1)

{
  int iVar1;
  short sVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    sVar2 = 0;
    if (0 < *(int *)(*(int *)*param_1 + 8)) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        FUN_00502f6f((undefined4 *)(iVar1 * 6 + *(int *)*param_1 + 0x16));
      } while ((int)sVar2 < *(int *)(*(int *)*param_1 + 8));
    }
    FUN_00502f6f(param_1);
  }
  return;
}


