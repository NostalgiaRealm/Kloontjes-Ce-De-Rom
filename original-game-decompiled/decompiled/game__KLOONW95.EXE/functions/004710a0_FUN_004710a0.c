
/* ==== FUN_004710a0 @ 004710a0 ==== 
 * signature: undefined4 __stdcall FUN_004710a0(void)
 * body: 004710a0-004710e2
 */

uint FUN_004710a0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int local_c;
  uint *local_8;
  
  uVar1 = FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && ((local_8 == (uint *)0x2e || (local_8 == (uint *)0x11)))) {
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  else {
    FUN_00470db9(10);
    uVar2 = FUN_004825f0(local_c,local_8);
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


