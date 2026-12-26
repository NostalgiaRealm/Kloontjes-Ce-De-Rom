
/* ==== FUN_004a7d82 @ 004a7d82 ==== 
 * signature: undefined __stdcall FUN_004a7d82(int param_1)
 * body: 004a7d82-004a7d92
 */

void FUN_004a7d82(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xbfff;
  }
  return;
}


