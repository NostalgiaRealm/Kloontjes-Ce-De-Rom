
/* ==== FUN_100081e0 @ 100081e0 ==== 
 * signature: undefined4 __stdcall FUN_100081e0(int param_1, int * param_2)
 * body: 100081e0-1000820f
 */

undefined4 FUN_100081e0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (param_2 != (int *)0x0) {
    *(int **)(param_1 + 0x10) = param_2;
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}


