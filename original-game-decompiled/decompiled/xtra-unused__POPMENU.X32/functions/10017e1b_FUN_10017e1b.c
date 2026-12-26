
/* ==== FUN_10017e1b @ 10017e1b ==== 
 * signature: undefined4 __stdcall FUN_10017e1b(int param_1)
 * body: 10017e1b-10017e4a
 */

undefined4 FUN_10017e1b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


