
/* ==== FUN_10004879 @ 10004879 ==== 
 * signature: undefined4 __stdcall FUN_10004879(int param_1, int * param_2)
 * body: 10004879-1000489d
 */

undefined4 FUN_10004879(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0x10) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}


