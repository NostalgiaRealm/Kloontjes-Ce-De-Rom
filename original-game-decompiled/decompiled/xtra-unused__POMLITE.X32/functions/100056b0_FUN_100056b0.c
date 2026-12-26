
/* ==== FUN_100056b0 @ 100056b0 ==== 
 * signature: undefined __stdcall FUN_100056b0(int param_1)
 * body: 100056b0-10005706
 */

void FUN_100056b0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_10007790(piVar1);
    FUN_1000b78a((int)piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  FUN_1000b78a(*(int *)(*(int *)(param_1 + 4) + 0x40));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  FUN_1000b78a(*(int *)(*(int *)(param_1 + 4) + 0x34));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return;
}


