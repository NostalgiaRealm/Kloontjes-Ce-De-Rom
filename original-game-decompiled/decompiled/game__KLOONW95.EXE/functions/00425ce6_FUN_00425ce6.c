
/* ==== FUN_00425ce6 @ 00425ce6 ==== 
 * signature: undefined __stdcall FUN_00425ce6(uint param_1)
 * body: 00425ce6-00425d14
 */

void FUN_00425ce6(uint param_1)

{
  if ((*(uint *)(param_1 + 0xe) != 0) && (*(int *)(param_1 + 0x74) == 0)) {
    FUN_004df28a(*(uint *)(param_1 + 0xe));
  }
  if (*(uint **)(param_1 + 0x12) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(param_1 + 0x12));
  }
  FUN_00503856(param_1);
  return;
}


