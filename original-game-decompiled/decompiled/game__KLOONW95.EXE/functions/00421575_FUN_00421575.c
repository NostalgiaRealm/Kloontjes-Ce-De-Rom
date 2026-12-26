
/* ==== FUN_00421575 @ 00421575 ==== 
 * signature: undefined __stdcall FUN_00421575(int param_1)
 * body: 00421575-0042158f
 */

void FUN_00421575(int param_1)

{
  **(undefined4 **)(param_1 + 10) = 0x584d4544;
  *(undefined4 *)(*(int *)(param_1 + 10) + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


