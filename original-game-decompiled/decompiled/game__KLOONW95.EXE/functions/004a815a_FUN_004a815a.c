
/* ==== FUN_004a815a @ 004a815a ==== 
 * signature: undefined __stdcall FUN_004a815a(int param_1)
 * body: 004a815a-004a816a
 */

void FUN_004a815a(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0x7fff;
  }
  return;
}


