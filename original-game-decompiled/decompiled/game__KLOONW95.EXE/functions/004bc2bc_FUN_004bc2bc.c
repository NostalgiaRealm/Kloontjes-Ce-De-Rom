
/* ==== FUN_004bc2bc @ 004bc2bc ==== 
 * signature: undefined __stdcall FUN_004bc2bc(void)
 * body: 004bc2bc-004bc3b5
 */

void FUN_004bc2bc(void)

{
  undefined4 uVar1;
  
  FUN_004bae1e(4,0,(byte *)0x0);
  uVar1 = DAT_0052ad1c;
  DAT_0052ad1c = 0;
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    if (DAT_00527edc != (uint *)0x0) {
      FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x20),DAT_00527edc);
      FUN_004dbffe(DAT_00527edc);
    }
    if (DAT_00527ee4 != (uint *)0x0) {
      FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x3a),DAT_00527ee4);
      FUN_004ddff8(DAT_00527ee4);
    }
    if (DAT_00527ee0 != (uint *)0x0) {
      FUN_00440ed7((undefined4 *)(DAT_005365d0 + 0x3e),DAT_00527ee0);
      FUN_004da345(DAT_00527ee0);
    }
  }
  FUN_004c54d1(DAT_0052adb8,DAT_00536fb0);
  if (DAT_00534f58 == 0) {
    *(undefined4 *)(DAT_0052adb4 + 0x4e) = 0;
  }
  else {
    *(HGDIOBJ *)(DAT_0052adb4 + 0x4e) = DAT_00536fb0;
  }
  *(undefined4 *)(DAT_005365d0 + 0x30) = DAT_00534f18;
  FUN_004deaf5((short)DAT_00534f20,(short)DAT_00534f24);
  DAT_0052ad1c = uVar1;
  return;
}


