
/* ==== FUN_10006bf0 @ 10006bf0 ==== 
 * signature: undefined4 __stdcall FUN_10006bf0(int param_1)
 * body: 10006bf0-10006c2b
 */

undefined4 FUN_10006bf0(int param_1)

{
  int *piVar1;
  
  FUN_10008d20((undefined4 *)(*(int *)(param_1 + 4) + 300));
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1ac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1ac) = 0;
  return 0;
}


