
/* ==== FUN_1050_043c @ 1050:043c ==== 
 * signature: undefined __stdcall16far FUN_1050_043c(long param_1, int * param_2, undefined2 param_3, int * param_4)
 * body: 1050:043c-1050:04e2;1050:04e4-1050:0654;1050:0656-1050:0881
 */

void __stdcall16far FUN_1050_043c(long param_1,int *param_2,undefined2 param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  int local_1e;
  int local_1a;
  int local_16;
  int local_12;
  int local_e;
  int local_a [3];
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  if ((*(byte *)(piVar5 + 0x19) & 0x20) == 0) {
    DAT_1628_275a = piVar5[0x10];
    DAT_1628_2c2e = piVar5[2] & 0x3fff;
    DAT_1628_2c34 = DAT_1628_2c2e;
    if (DAT_1628_0f62 == 0) {
      local_12 = DAT_1628_275e * (piVar5[2] & 0x3fffU);
      iVar3 = FUN_1050_028e(DAT_1628_275a,DAT_1628_2760);
      DAT_1628_2b10 = iVar3 + local_12 + *param_4;
      DAT_1628_2b12 = piVar5[1];
    }
    else {
      DAT_1628_2782 = DAT_1628_275e % *(int *)0xfb42;
      DAT_1628_2784 = FUN_1050_028e(DAT_1628_275a,DAT_1628_2760 % *(int *)0xfb40);
      DAT_1628_2b10 = *(int *)0xfb32 * DAT_1628_2782 + *(int *)0xfb2e;
      DAT_1628_2b12 = *(int *)0xfb30;
    }
    DAT_1628_2776 = 0;
  }
  else {
    FUN_1010_0c06(&DAT_1628_2b10,(int *)CONCAT22(unaff_SS,local_a),param_4);
    DAT_1628_275a = *(uint *)((int)local_a._0_4_ + 0xe);
    uVar7 = FUN_1018_00d4(DAT_1628_275a,*(uint *)((int)local_a._0_4_ + 4));
    DAT_1628_2c34 = (uint)uVar7;
    DAT_1628_2c2e = -DAT_1628_2c34;
    local_e = ((*(int *)((int)local_a._0_4_ + 8) - DAT_1628_275e) + -1) * DAT_1628_2c34;
    iVar3 = FUN_1050_028e(DAT_1628_275a,DAT_1628_2760);
    DAT_1628_2b10 = DAT_1628_2b10 + iVar3 + local_e;
    DAT_1628_2776 = (uint)((*(byte *)((int)piVar5 + 0x33) & 1) != 0);
  }
  DAT_1628_2c57 = FUN_1050_0230(DAT_1628_275a,(byte)DAT_1628_2760);
  DAT_1628_2c28 = FUN_1050_02f4(DAT_1628_275a,DAT_1628_2764,DAT_1628_2760);
  local_4._1_1_ = 1;
  DAT_1628_2c5a = '\0';
  bVar1 = DAT_1628_2c57 & 1;
  while (bVar1 == 0) {
    DAT_1628_2c5a = DAT_1628_2c5a + '\x01';
    local_4._1_1_ = local_4._1_1_ << 1;
    bVar1 = local_4._1_1_ & DAT_1628_2c57;
  }
  if ((*(byte *)(param_2 + 0x19) & 0x20) == 0) {
    DAT_1628_275c = param_2[0x10];
    DAT_1628_2c2c = param_2[2] & 0x3fff;
    local_1e = DAT_1628_2766 * (param_2[2] & 0x3fffU);
    DAT_1628_2c32 = DAT_1628_2c2c;
    iVar3 = FUN_1050_028e(DAT_1628_275c,DAT_1628_2768);
    DAT_1628_2b0c = iVar3 + local_1e + *param_2;
    DAT_1628_2b0e = param_2[1];
    DAT_1628_2778 = 1;
  }
  else {
    FUN_1010_0c06(&DAT_1628_2b0c,(int *)CONCAT22(unaff_SS,local_a),(int *)CONCAT22(param_3,param_2))
    ;
    DAT_1628_275c = *(uint *)((int)local_a._0_4_ + 0xe);
    uVar7 = FUN_1018_00d4(DAT_1628_275c,*(uint *)((int)local_a._0_4_ + 4));
    DAT_1628_2c32 = (uint)uVar7;
    DAT_1628_2c2c = -DAT_1628_2c32;
    if (*(int *)((int)local_a._0_4_ + 10) < 0) {
      local_16 = DAT_1628_2766 * DAT_1628_2c32;
      iVar3 = FUN_1050_028e(DAT_1628_275c,DAT_1628_2768);
      DAT_1628_2b0c = DAT_1628_2b0c + iVar3 + local_16;
      DAT_1628_2c2c = -DAT_1628_2c2c;
    }
    else {
      local_1a = ((*(int *)((int)local_a._0_4_ + 8) - DAT_1628_2766) + -1) * DAT_1628_2c32;
      iVar3 = FUN_1050_028e(DAT_1628_275c,DAT_1628_2768);
      DAT_1628_2b0c = DAT_1628_2b0c + iVar3 + local_1a;
    }
    DAT_1628_2778 = (uint)((*(byte *)((int)param_2 + 0x33) & 1) == 0);
  }
  DAT_1628_2c58 = FUN_1050_0230(DAT_1628_275c,(byte)DAT_1628_2768);
  DAT_1628_2c30 = FUN_1050_02f4(DAT_1628_275c,DAT_1628_276c,DAT_1628_2768);
  local_4 = CONCAT11(1,(undefined1)local_4);
  DAT_1628_2c5b = '\0';
  bVar1 = DAT_1628_2c58 & 1;
  uVar6 = local_4;
  while (bVar1 == 0) {
    DAT_1628_2c5b = DAT_1628_2c5b + '\x01';
    local_4._1_1_ = (byte)((uint)uVar6 >> 8);
    local_4._1_1_ = local_4._1_1_ << 1;
    local_4._0_1_ = (undefined1)uVar6;
    uVar6 = local_4;
    bVar1 = local_4._1_1_ & DAT_1628_2c58;
  }
  if ((DAT_1628_277a != 0) && (param_1 != 0)) {
    local_4 = uVar6;
    FUN_1148_1594((int *)&DAT_1628_2b08,(int *)CONCAT22(unaff_SS,local_a),param_1);
    uVar6 = SUB42(local_a._0_4_,2);
    iVar3 = (int)local_a._0_4_;
    if (*(long *)(iVar3 + 0x14) == -1) {
      piVar5 = (int *)*(int *)(iVar3 + 0x24);
      local_4 = *(undefined2 *)(iVar3 + 0x26);
      DAT_1628_2c2a = piVar5[2] & 0x3fff;
      DAT_1628_2c36 = DAT_1628_2c2a;
      iVar3 = FUN_1050_028e(1,DAT_1628_2770);
      DAT_1628_2b08._2_2_ = piVar5[1];
      DAT_1628_2b08._0_2_ = *piVar5 + iVar3 + DAT_1628_276e * DAT_1628_2c36;
      DAT_1628_277c = 1;
    }
    else {
      uVar7 = FUN_1018_00d4(1,*(uint *)(iVar3 + 4));
      DAT_1628_2c36 = (uint)uVar7;
      DAT_1628_2c2a = -DAT_1628_2c36;
      iVar4 = *(int *)((int)local_a._0_4_ + 8) - DAT_1628_276e;
      iVar3 = FUN_1050_028e(1,DAT_1628_2770);
      DAT_1628_2b08._0_2_ =
           (int)DAT_1628_2b08 + (int)((ulong)(iVar4 - 1) * (uVar7 & 0xffff) + (long)iVar3);
    }
    DAT_1628_2c59 = FUN_1050_0230(1,(byte)DAT_1628_2770);
    bVar1 = 1;
    DAT_1628_2c5c = '\0';
    bVar2 = DAT_1628_2c59 & 1;
    while (bVar2 == 0) {
      DAT_1628_2c5c = DAT_1628_2c5c + '\x01';
      bVar1 = bVar1 << 1;
      bVar2 = bVar1 & DAT_1628_2c59;
    }
  }
  DAT_1628_2c54 = DAT_1628_2c5b - DAT_1628_2c5a & 7;
  return;
}


