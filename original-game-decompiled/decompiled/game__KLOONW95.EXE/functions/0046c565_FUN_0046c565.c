
/* ==== FUN_0046c565 @ 0046c565 ==== 
 * signature: undefined4 __stdcall FUN_0046c565(void)
 * body: 0046c565-0046c5f9
 */

uint FUN_0046c565(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte local_14 [8];
  int local_c;
  int local_8;
  
  do {
    FUN_0046efa9();
    FUN_004707eb(DAT_005348ea);
    bVar1 = FUN_004706d1(DAT_005348ea);
    if (bVar1) {
      uVar3 = FUN_00470db9(0x10);
      break;
    }
    FUN_0046ef5c();
    uVar2 = FUN_00471078((byte *)&local_c,0x43);
    if ((char)uVar2 == '\0') {
      if ((local_c == 8) && (local_8 == 0x1a)) {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else {
      uVar3 = FUN_00471078(local_14,0x2f);
      if ((char)uVar3 != '\0') break;
      FUN_00470e8b((undefined4 *)local_14);
    }
    FUN_00470e8b(&local_c);
    uVar3 = FUN_0046eeb4();
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00470db9(0x10);
    }
  } while (DAT_005348e8 == 0);
  return uVar3 & 0xffffff00;
}


