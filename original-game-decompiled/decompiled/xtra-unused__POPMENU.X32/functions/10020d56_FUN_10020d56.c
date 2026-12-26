
/* ==== FUN_10020d56 @ 10020d56 ==== 
 * signature: undefined __stdcall FUN_10020d56(int param_1)
 * body: 10020d56-10020db6;10020dbc-10020dc2
 */

void FUN_10020d56(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_10025202(*(int **)(param_1 + 0x1c),(int *)(param_1 + 0x20),0);
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}


