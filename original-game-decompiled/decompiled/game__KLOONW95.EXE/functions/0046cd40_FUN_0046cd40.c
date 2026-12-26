
/* ==== FUN_0046cd40 @ 0046cd40 ==== 
 * signature: undefined __stdcall FUN_0046cd40(void)
 * body: 0046cd40-0046ce75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046cd40(void)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  byte local_1c [8];
  uint local_14;
  undefined2 uStack_10;
  int local_c;
  int local_8;
  
  FUN_0046eb0e(FUN_0046cd2a);
  uVar1 = DAT_005348e6;
  if (DAT_005348e8 == 0) {
    FUN_00470e9d();
    uVar1 = DAT_005348e6;
    DAT_005348e6 = 99;
    FUN_00470e33((byte *)&local_c);
    if ((local_c == 8) && (local_8 == 0x2e)) {
      FUN_0046eeb4();
      if (DAT_005348e8 == 0) {
LAB_0046ce62:
        FUN_00470e9d();
      }
    }
    else if (local_c == 0) {
      local_14 = DAT_00534968;
      uStack_10 = _DAT_0053496c;
      _DAT_0053496c = CONCAT11(DAT_0053496c_1,1);
      DAT_00534968 = 0;
      do {
        FUN_0046efa9();
        FUN_004707eb(DAT_005348ea);
        bVar2 = FUN_004706d1(DAT_005348ea);
        if (bVar2) {
          FUN_00470db9(0x29);
          DAT_005348e6 = uVar1;
          return;
        }
        FUN_0046ef5c();
        uVar3 = FUN_00471078((byte *)&local_c,0x43);
        if ((char)uVar3 != '\0') {
          uVar3 = FUN_00471078(local_1c,0x16c);
          if ((char)uVar3 != '\0') {
            FUN_00471137(DAT_00534968);
            DAT_00534968 = local_14;
            _DAT_0053496c = uStack_10;
            goto LAB_0046ce62;
          }
          FUN_00470e8b((undefined4 *)local_1c);
        }
        FUN_00470e8b(&local_c);
        uVar3 = FUN_0046eeb4();
        if ((char)uVar3 == '\0') {
          FUN_00470db9(0x29);
        }
      } while (DAT_005348e8 == 0);
    }
    else {
      FUN_00470db9(0x27);
    }
  }
  DAT_005348e6 = uVar1;
  return;
}


