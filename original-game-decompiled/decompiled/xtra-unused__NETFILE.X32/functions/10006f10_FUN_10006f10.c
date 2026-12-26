
/* ==== FUN_10006f10 @ 10006f10 ==== 
 * signature: undefined4 __stdcall FUN_10006f10(undefined4 * param_1, undefined4 * param_2)
 * body: 10006f10-10006f49
 */

undefined4 FUN_10006f10(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1[1] + 0x20);
  if (piVar1 == (int *)0x0) {
    *param_2 = 0;
    return 0x80040007;
  }
  (**(code **)(*piVar1 + 4))(piVar1);
  *param_1 = *(undefined4 *)(param_1[1] + 0x20);
  return 0;
}


