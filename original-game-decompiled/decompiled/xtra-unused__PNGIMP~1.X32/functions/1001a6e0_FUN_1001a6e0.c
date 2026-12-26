
/* ==== FUN_1001a6e0 @ 1001a6e0 ==== 
 * signature: undefined __stdcall FUN_1001a6e0(void)
 * body: 1001a6e0-1001a97f
 */

void FUN_1001a6e0(void)

{
  uint uVar1;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  short local_24 [16];
  
  if (DAT_10030794 == 0) {
    local_2c = 0;
    for (local_28 = 0; local_28 < 0x1c; local_28 = local_28 + 1) {
      *(int *)(&DAT_10033e78 + local_28 * 4) = local_2c;
      for (local_34 = 0; (int)local_34 < 1 << ((&DAT_100305f8)[local_28 * 4] & 0x1f);
          local_34 = local_34 + 1) {
        (&DAT_10033808)[local_2c] = (undefined1)local_28;
        local_2c = local_2c + 1;
      }
    }
    (&DAT_10033807)[local_2c] = (undefined1)local_28;
    local_30 = 0;
    for (local_28 = 0; local_28 < 0x10; local_28 = local_28 + 1) {
      *(int *)(&DAT_10033908 + local_28 * 4) = local_30;
      for (local_34 = 0; (int)local_34 < 1 << ((&DAT_10030670)[local_28 * 4] & 0x1f);
          local_34 = local_34 + 1) {
        (&DAT_10033608)[local_30] = (undefined1)local_28;
        local_30 = local_30 + 1;
      }
    }
    local_30 = local_30 >> 7;
    for (; local_28 < 0x1e; local_28 = local_28 + 1) {
      *(int *)(&DAT_10033908 + local_28 * 4) = local_30 << 7;
      for (local_34 = 0;
          (int)local_34 < 1 << ((char)*(undefined4 *)(&DAT_10030670 + local_28 * 4) - 7U & 0x1f);
          local_34 = local_34 + 1) {
        (&DAT_10033708)[local_30] = (undefined1)local_28;
        local_30 = local_30 + 1;
      }
    }
    for (local_38 = 0; local_38 < 0x10; local_38 = local_38 + 1) {
      local_24[local_38] = 0;
    }
    for (local_34 = 0; (int)local_34 < 0x90; local_34 = local_34 + 1) {
      *(undefined2 *)(&DAT_100339fa + local_34 * 4) = 8;
      local_24[8] = local_24[8] + 1;
    }
    for (; (int)local_34 < 0x100; local_34 = local_34 + 1) {
      *(undefined2 *)(&DAT_100339fa + local_34 * 4) = 9;
      local_24[9] = local_24[9] + 1;
    }
    for (; (int)local_34 < 0x118; local_34 = local_34 + 1) {
      *(undefined2 *)(&DAT_100339fa + local_34 * 4) = 7;
      local_24[7] = local_24[7] + 1;
    }
    for (; (int)local_34 < 0x120; local_34 = local_34 + 1) {
      *(undefined2 *)(&DAT_100339fa + local_34 * 4) = 8;
      local_24[8] = local_24[8] + 1;
    }
    FUN_1001afe9(0x100339f8,0x11f,(int)local_24);
    for (local_34 = 0; (int)local_34 < 0x1e; local_34 = local_34 + 1) {
      *(undefined2 *)(&DAT_10033982 + local_34 * 4) = 5;
      uVar1 = FUN_1001d9f6(local_34,5);
      *(short *)(&DAT_10033980 + local_34 * 4) = (short)uVar1;
    }
    DAT_10030794 = 1;
  }
  return;
}


