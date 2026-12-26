
/* ==== FUN_10a8_1352 @ 10a8:1352 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1352(int param_1, int param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined4 param_6)
 * body: 10a8:1352-10a8:1440;10a8:1442-10a8:14cc;10a8:14ce-10a8:1585
 */

void __stdcall16far
FUN_10a8_1352(int param_1,int param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_40 [10];
  int local_2c [4];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  ulong local_10;
  char local_c;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_6 >> 0x10);
  local_6 = *(int **)*(undefined4 *)((int)param_6 + 0x10);
  local_a = param_6;
  cVar3 = FUN_1608_43da((int)*(char *)((int)param_6 + 0xe));
  if (cVar3 != '\0') {
    uVar7 = local_6._2_2_;
    local_1c = *(undefined4 *)local_6;
    uStack_18 = *(undefined4 *)((int *)local_6 + 2);
    local_24 = *(undefined4 *)((int *)local_6 + 4);
    uStack_20 = *(undefined4 *)((int *)local_6 + 6);
    local_14 = *(undefined4 *)((int *)local_6 + 0x29);
    *(undefined4 *)local_6 = *param_3;
    *(undefined4 *)((int *)local_6 + 2) = param_3[1];
    *(undefined4 *)((int *)local_6 + 4) = *(undefined4 *)local_6;
    *(undefined4 *)((int *)local_6 + 6) = *(undefined4 *)((int *)local_6 + 2);
    if (*(char *)((int)local_a + 0x1b) != '\0') {
      *local_6 = *local_6 - *(int *)((int)local_a + 0x24);
    }
    piVar6 = (int *)local_6 + 0x29;
    FUN_1010_04d6((undefined4 *)CONCAT22(local_6._2_2_,piVar6));
    uVar2 = *(undefined4 *)piVar6;
    uVar7 = FUN_1010_09b2(local_2c,unaff_SS,(int *)((int)uVar2 + 0x10),(int)((ulong)uVar2 >> 0x10),
                          (int *)local_6,(int)((ulong)local_6 >> 0x10));
    if ((char)uVar7 != '\0') {
      uVar7 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar5 = (int)*(undefined4 *)0x4660;
      if ((*(char *)(iVar5 + 0x5f12) == '\0') || (*(int *)(iVar5 + 0x5f0c) != param_1)) {
        local_b = '\x01';
      }
      else {
        local_b = '\0';
      }
      uVar2 = local_a;
      if (local_b != '\0') {
        FUN_10a8_16c8(local_40,unaff_SS,
                      (undefined4 *)(undefined4 *)*(undefined4 *)((int)local_a + 0x10),
                      (int)((ulong)*(undefined4 *)((int)local_a + 0x10) >> 0x10));
        uVar2 = local_a;
      }
      local_a._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
      local_a._0_2_ = (int)uVar2;
      if (*(char *)0x4649 != '\0') {
        puVar4 = (uint *)CONCAT22(local_a._2_2_,(uint *)((int)local_a + 0x1e));
        local_a = uVar2;
        FUN_1018_011e(puVar4);
        uVar2 = local_a;
      }
      local_a = uVar2;
      FUN_1080_0d30((byte *)0x16201972);
      if (param_2 == 0x24) {
        param_2 = 1;
      }
      if ((((*(char *)0x784e == '\0') && (param_2 != 1)) && (param_2 != 2)) &&
         ((param_2 != 0 && (param_2 != 3)))) {
        param_2 = 1;
      }
      FUN_10a0_1184(param_2);
      ((int *)local_6)[0x27] = param_2;
      local_10 = (ulong)(uint)local_10;
      if (param_5 == 1) {
        local_c = '\0';
        uVar2 = local_a;
        if (*(int *)((int)*(undefined4 *)*(undefined4 *)((int)local_a + 0x10) + 0x4e) != 0) {
          local_c = '\x01';
          local_10 = FUN_1070_0000(0,0x10,1);
          uVar2 = local_a;
        }
        local_a._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
        local_a._0_2_ = (int)uVar2;
        puVar1 = (undefined4 *)((int)local_a + 0x10);
        local_a = uVar2;
        FUN_10a8_016e((ulong *)(ulong *)*puVar1,(int)((ulong)*puVar1 >> 0x10),
                      (int *)CONCAT22(unaff_SS,local_2c));
        if (local_c != '\0') {
          FUN_1070_0000(local_10,0x10,1);
        }
      }
      ((int *)local_6)[0x27] = 1;
      FUN_10a0_1184(1);
      uVar2 = local_a;
      if (*(char *)0x4649 != '\0') {
        FUN_15d0_951a();
        uVar2 = local_a;
      }
      local_a._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
      local_a._0_2_ = (int)uVar2;
      if (local_b != '\0') {
        puVar1 = (undefined4 *)((int)local_a + 0x10);
        local_a = uVar2;
        FUN_10a8_1672(local_40,unaff_SS,(ulong *)(ulong *)*puVar1,(int)((ulong)*puVar1 >> 0x10));
      }
    }
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    piVar6 = (int *)local_6;
    *(undefined4 *)local_6 = local_1c;
    *(undefined4 *)(piVar6 + 2) = uStack_18;
    *(undefined4 *)(piVar6 + 4) = local_24;
    *(undefined4 *)(piVar6 + 6) = uStack_20;
    *(undefined4 *)(piVar6 + 0x29) = local_14;
  }
  return;
}


