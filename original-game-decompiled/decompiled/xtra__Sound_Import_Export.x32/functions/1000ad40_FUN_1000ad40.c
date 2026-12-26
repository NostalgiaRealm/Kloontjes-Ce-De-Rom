
/* ==== FUN_1000ad40 @ 1000ad40 ==== 
 * signature: undefined4 __stdcall FUN_1000ad40(int param_1, int * param_2)
 * body: 1000ad40-1000ad64
 */

undefined4 FUN_1000ad40(int param_1,int *param_2)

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


