
/* ==== FUN_10023939 @ 10023939 ==== 
 * signature: undefined __stdcall FUN_10023939(int param_1)
 * body: 10023939-10023978;1002397e-10023984
 */

void FUN_10023939(int param_1)

{
  if (*(int *)(param_1 + 0x88) != 0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 8))(*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}


