
/* ==== FUN_1608_3fda @ 1608:3fda ==== 
 * signature: uint __stdcall16far FUN_1608_3fda(uint param_1, int param_2, int param_3, int param_4)
 * body: 1608:3fda-1608:402a;1608:402c-1608:4034;1608:4036-1608:404c;1608:404e-1608:4186;1608:4188-1608:428c;1608:428e-1608:42ab
 */

uint __stdcall16far FUN_1608_3fda(uint param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  ulong in_EAX;
  ulong uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined4 uVar10;
  int local_5e;
  int local_5a [13];
  undefined4 local_40;
  undefined4 local_38;
  long *local_34;
  long local_2c [2];
  long local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  ulong local_14;
  char local_f;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  local_f = '\x01';
  local_40 = 0x800407d5;
  if ((int)param_1 < 0) goto LAB_1608_42a4;
  if (param_2 < 0) {
    iVar2 = FUN_1608_dc64(-param_2);
    local_14 = (ulong)iVar2;
    if (param_2 == -1) {
      if (*(char *)(param_3 + 0x5f2b) == '\0') {
        puVar3 = (undefined4 *)(param_3 + 0x78);
      }
      else {
        puVar3 = (undefined4 *)(param_3 + 0x1008);
      }
    }
    else if (*(char *)(param_3 + 0x5f2b) == '\0') {
      puVar3 = (undefined4 *)(param_3 + 0x60);
    }
    else {
      puVar3 = (undefined4 *)(param_3 + 0xff0);
    }
    _local_6 = CONCAT22(param_4,local_6);
    local_18 = *puVar3;
    uVar4 = FUN_1010_0052(local_18);
    uVar6 = (ulong)uVar4;
    if (param_4 == 0 && uVar4 == 0) goto LAB_1608_4072;
    local_8 = param_4;
    puVar9 = (undefined4 *)FUN_15d0_7200(&local_18,unaff_SS);
    uVar6 = (ulong)puVar9 & 0xffff;
    if (puVar9 == (undefined4 *)0x0) goto LAB_1608_4072;
    puVar1 = (uint *)*puVar9;
    if (((int)((uint *)puVar1)[1] <= (int)param_1 >> 0xf) &&
       ((uVar6 = (ulong)param_1, (int)((uint *)puVar1)[1] < (int)param_1 >> 0xf ||
        (*puVar1 < param_1)))) goto LAB_1608_4072;
    uVar8 = (undefined2)((ulong)*puVar9 >> 0x10);
    iVar2 = (int)*puVar9 + param_1 * 0x24;
    uVar5 = *(undefined2 *)(iVar2 + -0x20);
    uVar8 = *(undefined2 *)(iVar2 + -0x1e);
LAB_1608_40b6:
    local_1c = CONCAT22(uVar8,uVar5);
  }
  else {
    local_e = param_1;
    local_c = param_2;
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_5e = param_3 + param_2 * 0x18;
      iVar2 = local_5e + 0x90;
    }
    else {
      local_5e = param_3 + param_2 * 0x18;
      iVar2 = local_5e + 0x1020;
    }
    _local_6 = CONCAT22(param_4,iVar2);
    iVar7 = param_4;
    uVar4 = FUN_1010_0052(*(undefined4 *)(iVar2 + 4));
    uVar6 = (ulong)uVar4;
    if (iVar7 == 0 && uVar4 == 0) goto LAB_1608_4072;
    local_a = uVar4;
    local_8 = iVar7;
    if (*(char *)(uVar4 + 0xe) == 10) {
      uVar10 = FUN_15c0_109e(local_c + 5);
      local_14 = (ulong)(int)uVar10;
      uVar6 = (long)(int)local_e;
      if (*(long *)*(undefined4 *)(undefined4 *)*(undefined4 *)(uVar4 + 0x34) < (long)(int)local_e)
      goto LAB_1608_4072;
      uVar10 = *(undefined4 *)*(undefined4 *)(uVar4 + 0x34);
      uVar8 = (undefined2)((ulong)uVar10 >> 0x10);
      iVar2 = (int)uVar10;
      uVar5 = *(undefined2 *)(local_e * 0x24 + iVar2 + -0x20);
      uVar8 = *(undefined2 *)(local_e * 0x24 + iVar2 + -0x1e);
      goto LAB_1608_40b6;
    }
    uVar4 = (int)*(char *)(uVar4 + 0xe) - 0xf;
    uVar6 = (ulong)uVar4;
    if (uVar4 != 0) goto LAB_1608_4072;
    local_38 = 0x2d0;
    local_34 = local_2c;
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_5a),CONCAT22(param_4,param_3),
                  (undefined4 *)CONCAT22(unaff_SS,&local_38),0x2f,local_c + 5);
    uVar6 = (ulong)(local_40._2_2_ | (uint)local_40);
    if ((local_40._2_2_ | (uint)local_40) != 0) goto LAB_1608_4072;
    uVar10 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_14),local_2c,unaff_SS);
    if ((int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0) {
      local_f = '\0';
    }
    uVar4 = FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_2c));
    uVar6 = (ulong)uVar4;
    if (local_f == '\0') goto LAB_1608_4072;
    local_38 = 0x2cd;
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_5e = local_5e + 0x90;
    }
    else {
      local_5e = local_5e + 0x1020;
    }
    _local_6 = CONCAT22(param_4,local_5e);
    FUN_1040_06dc(0,(undefined4 *)CONCAT22(unaff_SS,&local_38),0x25,*(undefined4 *)(local_5e + 4));
    uVar10 = FUN_15e0_4636((long *)CONCAT22(unaff_SS,local_2c));
    iVar2 = (int)((ulong)uVar10 >> 0x10);
    if ((iVar2 < (int)local_e >> 0xf) ||
       (((iVar2 <= (int)local_e >> 0xf && ((uint)uVar10 < local_e)) ||
        (uVar10 = FUN_15e0_4646((long *)CONCAT22(unaff_SS,local_24),(long)(int)local_e,
                                (long *)CONCAT22(unaff_SS,local_2c)),
        (int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0)))) {
      local_f = '\0';
    }
    else {
      uVar10 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_1c),local_24,unaff_SS);
      if ((int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0) {
        local_f = '\0';
      }
      FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_24));
    }
    uVar4 = FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_2c));
    in_EAX = (ulong)uVar4;
    if (local_f == '\0') goto LAB_1608_42a4;
  }
  in_EAX = local_14;
  uVar6 = local_14;
  if (local_1c <= (long)local_14) {
LAB_1608_4072:
    return (uint)uVar6 & 0xff00;
  }
LAB_1608_42a4:
  return (uint)CONCAT31((int3)(in_EAX >> 8),1);
}


