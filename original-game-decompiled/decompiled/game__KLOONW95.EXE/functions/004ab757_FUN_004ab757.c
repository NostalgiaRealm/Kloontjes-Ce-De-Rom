
/* ==== FUN_004ab757 @ 004ab757 ==== 
 * signature: undefined __stdcall FUN_004ab757(int param_1, undefined4 param_2)
 * body: 004ab757-004ab770
 */

void FUN_004ab757(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0xa4))(piVar1,param_2);
  return;
}


