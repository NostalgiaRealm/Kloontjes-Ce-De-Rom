
/* ==== FUN_10009380 @ 10009380 ==== 
 * signature: undefined __stdcall FUN_10009380(int param_1)
 * body: 10009380-100093d6
 */

void FUN_10009380(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_1000d5f0(piVar1);
    FUN_10013ac6((int)piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  FUN_10013ac6(*(int *)(*(int *)(param_1 + 4) + 0x40));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  FUN_10013ac6(*(int *)(*(int *)(param_1 + 4) + 0x34));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return;
}


