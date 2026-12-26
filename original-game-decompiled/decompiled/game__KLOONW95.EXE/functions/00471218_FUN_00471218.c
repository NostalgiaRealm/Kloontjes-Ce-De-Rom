
/* ==== FUN_00471218 @ 00471218 ==== 
 * signature: undefined __stdcall FUN_00471218(void)
 * body: 00471218-0047132d
 */

void FUN_00471218(void)

{
  undefined4 uVar1;
  short sVar2;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && ((local_8 != 0x2e || (FUN_00470e33((byte *)&local_c), local_c == 8)))) {
    if (local_8 != 0x3a) {
      if (local_8 == 0x45) {
        FUN_00470f72(1);
        FUN_0046eb0e(FUN_0046d299);
        if (DAT_005348e8 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_00471321;
      }
      if (((local_8 == 0x1ab) || (local_8 == 0x1aa)) || (local_8 == 0x55)) {
        FUN_00470f2d((ushort)local_8);
        sVar2 = 1;
        goto LAB_00471321;
      }
      goto LAB_0047122e;
    }
  }
  else {
LAB_0047122e:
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
LAB_00471321:
  FUN_0046eea2(0x2c,sVar2);
  return;
}


