
/* ==== FUN_1350_03b0 @ 1350:03b0 ==== 
 * signature: undefined __stdcall16far FUN_1350_03b0(undefined4 * param_1)
 * body: 1350:03b0-1350:04b8;1350:04ba-1350:052f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1350_03b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  char *unaff_CS;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_12;
  int local_c;
  uint local_a;
  int local_8;
  int *local_6;
  undefined2 local_4;
  
  if (*(long *)((int)DAT_1628_2b18 + 100) != 0) {
    piVar1 = (int *)*param_1;
    local_4 = (undefined2)((ulong)piVar1 >> 0x10);
    uVar3 = *piVar1 - 10U >> 2;
    local_6 = (int *)piVar1 + 5;
    unaff_CS = (char *)0x1090;
    FUN_1090_02b0(*(undefined4 *)local_6);
    if (1 < uVar3) {
      iVar4 = uVar3 - 1;
      piVar2 = local_6;
      local_a = uVar3;
      local_8 = iVar4;
      do {
        piVar2 = piVar2 + 2;
        unaff_CS = (char *)&DAT_1628_11f8;
        FUN_11f8_05e4((int)*(undefined4 *)piVar2,(int)((ulong)*(undefined4 *)piVar2 >> 0x10));
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if (-1 < *(int *)((int)DAT_1628_2b18 + 0x42)) {
    uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar4 = (int)DAT_1628_0f7e;
    if (((*(int *)(iVar4 + 0x102) != 0) && (*(int *)(iVar4 + 0xe6) == 0)) &&
       (*(int *)(iVar4 + 0xe8) == 0)) {
      pcVar6 = unaff_CS;
      if (*(int *)(iVar4 + 0x36) != *(int *)(iVar4 + 0x38)) {
        *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(iVar4 + 0x36);
        pcVar6 = (char *)0x1778;
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
      }
      uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar4 = (int)DAT_1628_0f7e;
      uVar7 = *(undefined4 *)(iVar4 + 0x32);
      local_12 = uVar7;
      if ((DAT_1628_0f82 == DAT_1628_0d42) && ((_DAT_1628_2aac != 0 || (_DAT_1628_2aae != 0)))) {
        local_12._2_2_ = (int)((ulong)uVar7 >> 0x10);
        local_12._0_2_ = (int)uVar7;
        local_12 = CONCAT22(local_12._2_2_ >> (DAT_1628_2aac & 0x1f),
                            (int)local_12 >> (DAT_1628_2aae & 0x1f));
      }
      if (((1 < (int)local_12) || (1 < local_12._2_2_)) && (*(char *)(iVar4 + 0x109) == '\0')) {
        FUN_1350_1306((undefined4 *)param_1,param_1._2_2_);
        return;
      }
      if (*(int *)(iVar4 + 0x3a) != *(int *)(iVar4 + 0x3e)) {
        *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(iVar4 + 0x3a);
        pcVar6 = (char *)0x1778;
        SETBKMODE();
      }
      if (*(int *)((int)DAT_1628_0f7e + 0x40) != 0) {
        pcVar6 = (char *)s__C_FILE_INFO__1628_11fe + 2;
        FUN_1200_051c();
      }
      uVar3 = FUN_1350_016e((int *)CONCAT22(unaff_SS,&local_c),param_1);
      if (local_c != 0) {
        uVar7 = GLOBALLOCK(pcVar6,local_c);
        local_4 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar4 = DAT_1628_0f82;
        POLYLINE(0x1778,uVar3,uVar7);
        GLOBALUNLOCK(0x1778,local_c,iVar4);
        FUN_10c0_056a(local_c);
      }
    }
  }
  return;
}


