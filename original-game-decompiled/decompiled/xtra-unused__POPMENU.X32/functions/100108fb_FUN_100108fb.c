
/* ==== FUN_100108fb @ 100108fb ==== 
 * signature: undefined4 __stdcall FUN_100108fb(int param_1)
 * body: 100108fb-1001092a
 */

undefined4 FUN_100108fb(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


