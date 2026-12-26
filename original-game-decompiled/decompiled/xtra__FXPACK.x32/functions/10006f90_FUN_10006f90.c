
/* ==== FUN_10006f90 @ 10006f90 ==== 
 * signature: undefined __stdcall FUN_10006f90(int param_1)
 * body: 10006f90-10006fa7
 */

void FUN_10006f90(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x34));
  }
  return;
}


