
/* ==== FUN_00423e4b @ 00423e4b ==== 
 * signature: undefined __stdcall FUN_00423e4b(int param_1, int param_2, undefined4 * param_3)
 * body: 00423e4b-00423e7f
 */

void FUN_00423e4b(int param_1,int param_2,undefined4 *param_3)

{
  if ((*(int **)(param_1 + 0x8a) == (int *)0x0) || (*(int *)(param_1 + 0x8e) <= param_2)) {
    *param_3 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x8a) + param_2 * 4);
  }
  return;
}


