
/* ==== FUN_10008ff0 @ 10008ff0 ==== 
 * signature: undefined4 __stdcall FUN_10008ff0(int param_1, undefined4 param_2)
 * body: 10008ff0-10009009
 */

undefined4 FUN_10008ff0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
  return 0;
}


