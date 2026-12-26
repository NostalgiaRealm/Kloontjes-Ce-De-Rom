
/* ==== FUN_004b4f98 @ 004b4f98 ==== 
 * signature: undefined4 __stdcall FUN_004b4f98(int param_1, undefined4 param_2)
 * body: 004b4f98-004b4fb0
 */

undefined4 FUN_004b4f98(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  return 0;
}


