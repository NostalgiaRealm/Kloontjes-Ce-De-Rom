
/* ==== FUN_1002f8d0 @ 1002f8d0 ==== 
 * signature: undefined __stdcall FUN_1002f8d0(int param_1)
 * body: 1002f8d0-1002f8e7
 */

void FUN_1002f8d0(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  return;
}


