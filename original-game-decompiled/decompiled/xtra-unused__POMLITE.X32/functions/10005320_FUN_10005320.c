
/* ==== FUN_10005320 @ 10005320 ==== 
 * signature: undefined4 __stdcall FUN_10005320(int param_1, undefined4 param_2)
 * body: 10005320-10005339
 */

undefined4 FUN_10005320(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
  return 0;
}


