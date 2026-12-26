
/* ==== FUN_0047132e @ 0047132e ==== 
 * signature: undefined __stdcall FUN_0047132e(void)
 * body: 0047132e-004713fc
 */

void FUN_0047132e(void)

{
  undefined4 uVar1;
  short sVar2;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if (local_c == 8) {
    if (local_8 == 0x39) {
      sVar2 = 0;
      goto LAB_004713f0;
    }
    if (local_8 != 0x3a) {
      if (local_8 == 0x45) {
        FUN_00470f72(1);
        FUN_0046eb0e(FUN_0046d299);
        if (DAT_005348e8 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_004713f0;
      }
      goto LAB_0047137f;
    }
  }
  else {
LAB_0047137f:
    FUN_00470e8b(&local_c);
  }
  FUN_0046eb0e(FUN_0046d283);
  if (DAT_005348e8 != 0) {
    return;
  }
  sVar2 = 1;
  FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 0x3c)) {
    uVar1 = FUN_00471078((byte *)&local_c,0x45);
    if ((char)uVar1 == '\0') {
      FUN_00470db9(0x20);
      return;
    }
    FUN_0046eb0e(FUN_0046d299);
    if (DAT_005348e8 != 0) {
      return;
    }
    sVar2 = 2;
  }
  else {
    FUN_00470e8b(&local_c);
  }
LAB_004713f0:
  FUN_0046eea2(0x2d,sVar2);
  return;
}


