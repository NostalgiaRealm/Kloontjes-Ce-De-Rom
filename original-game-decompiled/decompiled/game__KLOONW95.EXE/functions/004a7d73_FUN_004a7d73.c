
/* ==== FUN_004a7d73 @ 004a7d73 ==== 
 * signature: undefined __stdcall FUN_004a7d73(int param_1)
 * body: 004a7d73-004a7d81
 */

void FUN_004a7d73(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x40;
  }
  return;
}


