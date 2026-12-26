
/* ==== FUN_004a82d5 @ 004a82d5 ==== 
 * signature: undefined __stdcall FUN_004a82d5(int param_1, byte param_2)
 * body: 004a82d5-004a8309
 */

void FUN_004a82d5(int param_1,byte param_2)

{
  if (param_1 != 0) {
    if ((param_2 & 0x20) == 0) {
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0x7fff;
    }
    else {
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x80;
    }
    if ((param_2 & 0x40) == 0) {
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xbfff;
    }
    else {
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x40;
    }
  }
  return;
}


