
/* ==== FUN_10024000 @ 10024000 ==== 
 * signature: undefined __stdcall FUN_10024000(int param_1)
 * body: 10024000-10024017
 */

void FUN_10024000(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  return;
}


