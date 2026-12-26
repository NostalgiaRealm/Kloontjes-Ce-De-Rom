
/* ==== FUN_10006f50 @ 10006f50 ==== 
 * signature: undefined4 __stdcall FUN_10006f50(int param_1)
 * body: 10006f50-10006f6e
 */

undefined4 FUN_10006f50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  return 0;
}


