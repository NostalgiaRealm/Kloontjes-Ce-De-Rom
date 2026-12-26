
/* ==== FUN_1000dfe0 @ 1000dfe0 ==== 
 * signature: undefined4 __stdcall FUN_1000dfe0(int param_1, int * param_2)
 * body: 1000dfe0-1000e008
 */

undefined4 FUN_1000dfe0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}


