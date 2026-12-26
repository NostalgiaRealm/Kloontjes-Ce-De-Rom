
/* ==== FUN_004a82a9 @ 004a82a9 ==== 
 * signature: byte __stdcall FUN_004a82a9(int param_1)
 * body: 004a82a9-004a82d4
 */

byte FUN_004a82a9(int param_1)

{
  ushort uVar1;
  byte bVar2;
  
  bVar2 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    if (1 < ((byte)uVar1 & 0x3f)) {
      bVar2 = 0x80;
    }
    if ((uVar1 & 0x8000) != 0) {
      bVar2 = bVar2 | 0x20;
    }
    if ((uVar1 & 0x4000) != 0) {
      bVar2 = bVar2 | 0x40;
    }
  }
  return bVar2;
}


