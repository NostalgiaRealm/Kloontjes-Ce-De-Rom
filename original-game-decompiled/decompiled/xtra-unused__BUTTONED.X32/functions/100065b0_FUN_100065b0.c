
/* ==== FUN_100065b0 @ 100065b0 ==== 
 * signature: undefined4 __stdcall FUN_100065b0(int param_1, undefined4 param_2)
 * body: 100065b0-100065d4
 */

undefined4 FUN_100065b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18c) = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18c);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


