
/* ==== FUN_0046fa68 @ 0046fa68 ==== 
 * signature: undefined __stdcall FUN_0046fa68(void)
 * body: 0046fa68-0046fc14
 */

void FUN_0046fa68(void)

{
  bool bVar1;
  short sVar2;
  byte local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar1 = false;
  sVar2 = 0;
  FUN_00470e33((byte *)&local_c);
  if (local_c == 8) {
    if (local_8 == 5) goto LAB_0046fbe0;
    if (local_8 == 6) {
      FUN_00470e33((byte *)&local_c);
      if ((local_c == 8) && (local_8 == 5)) {
        bVar1 = true;
        goto LAB_0046fbe0;
      }
      sVar2 = 0x2c;
      goto LAB_0046fc08;
    }
  }
  FUN_00470e8b(&local_c);
  do {
    FUN_00470e33((byte *)&local_c);
    if ((local_c == 8) && (local_8 == 0x20)) {
      FUN_00470e33(local_1c);
      FUN_00470e33((byte *)&local_14);
      if ((local_14 == 8) && (local_10 == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            sVar2 = 0x2b;
            goto LAB_0046fc08;
          }
          bVar1 = true;
        }
        FUN_0046e9eb((int *)local_1c);
joined_r0x0046fb7a:
        sVar2 = sVar2 + 1;
        if (DAT_005348e8 != 0) {
          return;
        }
      }
      else {
        FUN_00470e8b(&local_14);
        FUN_00470e8b((undefined4 *)local_1c);
        FUN_00470e8b(&local_c);
      }
    }
    else {
      FUN_00470e33((byte *)&local_14);
      if ((local_14 == 8) && (local_10 == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            sVar2 = 0x2b;
            goto LAB_0046fc08;
          }
          bVar1 = true;
        }
        FUN_0046e9eb(&local_c);
        goto joined_r0x0046fb7a;
      }
      FUN_00470e8b(&local_14);
      FUN_00470e8b(&local_c);
      if (bVar1) {
        sVar2 = sVar2 + 1;
        FUN_00470f72((short)(sVar2 + 1 >> 1));
      }
    }
    sVar2 = sVar2 + 1;
    FUN_0046eb0e(FUN_0046d299);
    if (DAT_005348e8 != 0) {
      return;
    }
    FUN_00470e33((byte *)&local_c);
    if (local_c != 8) goto LAB_0046fc06;
  } while (local_8 == 1);
  if (local_8 != 5) {
LAB_0046fc06:
    sVar2 = 5;
LAB_0046fc08:
    FUN_00470db9(sVar2);
    return;
  }
LAB_0046fbe0:
  FUN_00470ed0(0x43,sVar2);
  if (bVar1) {
    FUN_00470e9d();
  }
  else {
    FUN_00470e9d();
  }
  return;
}


