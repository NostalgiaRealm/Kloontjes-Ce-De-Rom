
/* ==== FUN_1428_019c @ 1428:019c ==== 
 * signature: undefined __stdcall16far FUN_1428_019c(int param_1, undefined4 param_2)
 * body: 1428:019c-1428:048a
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1428_019c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined1 uVar11;
  undefined4 local_34c;
  undefined4 local_348 [13];
  int local_312;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  undefined1 local_4;
  char local_3;
  
  local_14 = (int *)0x0;
  FUN_15d0_cc22();
  FUN_15d0_948c(0);
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1010_04d6((undefined4 *)CONCAT13(uVar11,CONCAT12((char)unaff_SS,local_18)));
  uVar10 = DAT_1628_1c58;
  local_4 = *(undefined1 *)0x7834;
  *(undefined1 *)0x7834 = 1;
  uVar4 = DAT_1628_1c58;
  DAT_1628_25be = 0;
  local_6 = *(int *)((int)*(undefined4 *)0x4660 + 0x5f1a);
  local_34c = (undefined4 *)CONCAT22(DAT_1628_1c58,(undefined4 *)0x45fa);
  puVar3 = (undefined2 *)*(undefined4 *)0x45fa;
  puVar8 = (undefined4 *)*puVar3;
  uVar10 = ((undefined2 *)puVar3)[1];
  puVar9 = local_348;
  for (iVar7 = 0xca; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  if (*(char *)0x4614 != '\0') {
    if (param_2._2_2_ == 0) {
      param_2 = CONCAT22(local_6,(undefined2)param_2);
    }
    FUN_15d0_c9bc(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)local_348,unaff_SS);
  }
  puVar3 = (undefined2 *)*local_34c;
  puVar8 = (undefined4 *)*puVar3;
  uVar10 = ((undefined2 *)puVar3)[1];
  puVar9 = local_348;
  for (iVar7 = 0xca; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_10 = local_312;
  FUN_12b0_1496();
  iVar7 = FUN_1338_017a();
  if (iVar7 == 0) {
    if (*(char *)0x4614 != '\0') {
      FUN_12b0_15ce((int *)*(undefined4 *)0x45fe);
      FUN_1338_0b8a((int *)*(undefined4 *)0x45fe);
    }
    FUN_15d0_948c(4);
    puVar1 = (undefined4 *)*(undefined4 *)0x45fe;
    local_a = *puVar1;
    uVar10 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
    iVar7 = (int)local_a;
    local_3 = *(char *)(iVar7 + 0x44) == '\x01';
    local_e = *(int *)(iVar7 + 0x3e);
    if (local_e < 1) {
      local_e = 1;
    }
    uVar10 = (undefined2)((ulong)local_a >> 0x10);
    local_c = *(int *)(iVar7 + 0x40);
    local_20 = *(undefined4 *)(iVar7 + 8);
    uStack_1c = *(undefined4 *)(iVar7 + 0xc);
    uVar5 = FUN_1010_04a8((uint *)CONCAT13(uVar11,CONCAT12((char)unaff_SS,&local_20)));
    if ((char)uVar5 == '\0') {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)*local_34c);
      FUN_15d0_c6a0(&local_20,unaff_SS,local_10,*(undefined4 *)*local_34c);
      puVar3 = (undefined2 *)*local_34c;
      puVar8 = (undefined4 *)*puVar3;
      uVar10 = ((undefined2 *)puVar3)[1];
      puVar9 = local_348;
      for (iVar7 = 0xca; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1010_0404();
      uVar10 = extraout_DX;
      if (local_10 == 0x1a) {
        FUN_15d0_d0a8();
      }
      iVar7 = FUN_1338_017a();
      if ((iVar7 == 0) && (*(char *)((int)*(undefined4 *)*local_34c + 0x46) == '\0')) {
        if (local_3 == '\0') {
          piVar6 = FUN_1338_0374(0,0,(int *)0x0,(int *)*(undefined4 *)0x45fe);
          local_14 = (int *)CONCAT22(uVar10,piVar6);
        }
        iVar7 = FUN_1338_017a();
        if (iVar7 == 0) {
          FUN_15d0_d15e((undefined4 *)CONCAT22(unaff_SS,local_348),&local_14,unaff_SS,local_c,
                        local_e,local_3);
        }
        if ((local_3 == '\0') && (local_14 != (int *)0x0)) {
          FUN_1338_0744((int)(int *)local_14,(uint *)((ulong)local_14 >> 0x10));
        }
      }
    }
  }
  iVar7 = FUN_1338_017a();
  if ((iVar7 != 0) && (iVar7 = FUN_1338_017a(), iVar7 != 0x80)) {
    FUN_15d0_cd0e();
  }
  if (DAT_1628_25be != 0) {
    FUN_1260_0616((int)DAT_1628_25be,(uint *)((ulong)DAT_1628_25be >> 0x10));
    DAT_1628_25be = 0;
  }
  FUN_12b0_0fc2();
  puVar3 = (undefined2 *)*local_34c;
  puVar8 = (undefined4 *)*puVar3;
  uVar10 = ((undefined2 *)puVar3)[1];
  puVar9 = local_348;
  for (iVar7 = 0xca; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1608_6fbe(local_18._0_2_,local_18._2_2_);
  FUN_1078_014c('\x01','\x01',local_6);
  *(undefined1 *)0x7834 = local_4;
  FUN_1068_03a2(1,(long *)0x45fa,uVar4);
  FUN_15d0_964e((long *)0x45fe,(uint *)&UINT_1628_1620);
  FUN_15d0_948c(0);
  return;
}


