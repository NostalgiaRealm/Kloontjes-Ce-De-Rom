
/* ==== FUN_1001a4c0 @ 1001a4c0 ==== 
 * signature: undefined __stdcall FUN_1001a4c0(int param_1)
 * body: 1001a4c0-1001a4d7
 */

void FUN_1001a4c0(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  return;
}


