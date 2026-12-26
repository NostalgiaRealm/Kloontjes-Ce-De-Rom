
/* ==== FUN_004a814b @ 004a814b ==== 
 * signature: undefined __stdcall FUN_004a814b(int param_1)
 * body: 004a814b-004a8159
 */

void FUN_004a814b(int param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
  }
  return;
}


