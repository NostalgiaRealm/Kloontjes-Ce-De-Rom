
/* ==== FUN_1000722b @ 1000722b ==== 
 * signature: undefined4 __stdcall FUN_1000722b(int param_1, undefined4 * param_2)
 * body: 1000722b-10007245
 */

undefined4 FUN_1000722b(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


