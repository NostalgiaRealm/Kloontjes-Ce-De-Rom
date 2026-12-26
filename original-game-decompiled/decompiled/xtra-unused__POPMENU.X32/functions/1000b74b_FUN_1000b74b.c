
/* ==== FUN_1000b74b @ 1000b74b ==== 
 * signature: undefined4 __stdcall FUN_1000b74b(int param_1)
 * body: 1000b74b-1000b77a
 */

undefined4 FUN_1000b74b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


