
/* ==== FUN_10006240 @ 10006240 ==== 
 * signature: undefined4 __stdcall FUN_10006240(int param_1)
 * body: 10006240-1000627a
 */

undefined4 FUN_10006240(int param_1)

{
  int *piVar1;
  
  FUN_10003980(param_1 + 0x84c);
  piVar1 = *(int **)(param_1 + 0x848);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x844) != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0x844));
    }
    *(undefined4 *)(param_1 + 0x844) = 0;
  }
  return 0;
}


