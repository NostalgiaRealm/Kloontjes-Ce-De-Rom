
/* ==== FUN_10006470 @ 10006470 ==== 
 * signature: undefined __stdcall FUN_10006470(undefined4 param_1)
 * body: 10006470-10006488
 */

void FUN_10006470(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x2c);
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return;
}


