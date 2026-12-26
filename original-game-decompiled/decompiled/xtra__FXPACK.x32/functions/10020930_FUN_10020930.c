
/* ==== FUN_10020930 @ 10020930 ==== 
 * signature: undefined __stdcall FUN_10020930(int param_1)
 * body: 10020930-1002095a
 */

void FUN_10020930(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x60));
  }
  return;
}


