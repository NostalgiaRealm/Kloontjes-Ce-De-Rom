
/* ==== FUN_10007930 @ 10007930 ==== 
 * signature: undefined4 __stdcall FUN_10007930(int param_1, undefined4 param_2)
 * body: 10007930-1000794e
 */

undefined4 FUN_10007930(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


