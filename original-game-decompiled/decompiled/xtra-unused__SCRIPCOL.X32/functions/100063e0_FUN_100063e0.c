
/* ==== FUN_100063e0 @ 100063e0 ==== 
 * signature: undefined __stdcall FUN_100063e0(undefined4 param_1)
 * body: 100063e0-1000640b
 */

void FUN_100063e0(undefined4 param_1)

{
  int *piVar1;
  
  DAT_1001218c = 0;
  piVar1 = *(int **)(*(int *)(DAT_100156a8 + 4) + 0x18);
  (**(code **)(*piVar1 + 100))(piVar1,param_1,DAT_100156ac + 0xc);
  return;
}


