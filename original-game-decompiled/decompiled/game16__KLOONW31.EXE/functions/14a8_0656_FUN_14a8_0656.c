
/* ==== FUN_14a8_0656 @ 14a8:0656 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0656(int param_1)
 * body: 14a8:0656-14a8:08c2;14a8:08c4-14a8:093e;14a8:0940-14a8:0b46
 */

void __stdcall16far FUN_14a8_0656(int param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  ulong *puVar3;
  undefined2 *puVar4;
  bool bVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  long *plVar10;
  undefined2 in_DX;
  int extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  uint *unaff_SS;
  long *plVar15;
  undefined4 local_cc;
  undefined4 local_c0 [27];
  undefined4 *local_54;
  int local_50;
  ulong local_4e;
  undefined4 uStack_4a;
  undefined4 local_46;
  undefined4 local_42;
  ulong local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 *local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  uint local_16;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1e = (long *)0x0;
  local_14 = (undefined4 *)0x0;
  if (((undefined4 *)DAT_1628_2592)[0xe] == 0) {
    return;
  }
  uVar6 = FUN_1018_03bc();
  local_e = CONCAT22(in_DX,uVar6);
  local_a = (undefined4 *)*(undefined4 *)0x779a;
  local_6 = CONCAT22(8,(undefined2)local_6);
  FUN_1018_0392(local_a);
  uVar6 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe] >> 0x10);
  iVar12 = (int)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe] + param_1 * 0x10;
  uVar2 = *(undefined4 *)(iVar12 + -0xc);
  local_36 = *(ulong *)(iVar12 + -8);
  local_32 = *(undefined4 *)(iVar12 + -4);
  local_10 = 0;
  local_1a._2_2_ = (int)((ulong)uVar2 >> 0x10);
  if ((local_1a._2_2_ == 0) || (local_1a._2_2_ == -1)) goto LAB_14a8_07c7;
  bVar5 = false;
  iVar12 = extraout_DX;
  local_1a = uVar2;
  iVar7 = FUN_1010_01b6(uVar2);
  local_6 = CONCAT22(iVar12,(undefined2)local_6);
  if ((iVar12 == 0 && iVar7 == 0) || ((int)local_1a < 1)) {
LAB_14a8_06f3:
    bVar5 = true;
  }
  else {
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar13 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((*(int *)(iVar13 + 8) < (int)local_1a) || (local_1a._2_2_ < 1)) ||
        (*(int *)(*(int *)((int)local_1a * 0x18 + iVar13 + 8) * 0x168 + *DAT_1628_0bea + 0xe) <
         local_1a._2_2_)) ||
       ((iVar12 = FUN_1050_0082(1,iVar7,iVar12), iVar12 == 0 || (0 < *(int *)(iVar7 + 0x1c)))))
    goto LAB_14a8_06f3;
  }
  if (bVar5) {
    FUN_1198_10ce(param_1);
    puVar8 = FUN_1010_0024(&local_6,0);
    local_26 = *puVar8;
    uVar2 = local_26;
  }
  else {
    uVar6 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_16),local_1a);
    if ((char)uVar6 != '\0') {
      local_10 = 1;
    }
    local_14 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)(iVar7 + 0x14));
    uVar2 = local_1a;
  }
LAB_14a8_07c7:
  local_1a = uVar2;
  if ((local_1a._2_2_ == 0) || (local_1a._2_2_ == -1)) {
    local_14 = (undefined4 *)FUN_14a8_0da0(param_1);
    uVar6 = (undefined2)((ulong)local_14 >> 0x10);
    uVar1 = *(ulong *)((int)(undefined4 *)local_14 + 10);
    local_32 = *(undefined4 *)((int)(undefined4 *)local_14 + 0xe);
    local_36._2_2_ = (int)(uVar1 >> 0x10);
    iVar12 = -local_36._2_2_;
    local_36._0_2_ = (uint)uVar1;
    iVar7 = -(uint)local_36;
    local_36 = uVar1;
    FUN_1018_00f6(iVar7,iVar12,(int *)CONCAT22(unaff_SS,&local_36));
  }
  FUN_14a8_05e2((int *)&local_36,unaff_SS);
  uVar6 = extraout_DX_00;
  uVar9 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_36));
  if ((char)uVar9 == '\0') {
    plVar10 = (long *)FUN_10f0_0226();
    local_1e = (long *)CONCAT22(uVar6,plVar10);
    local_54 = (undefined4 *)*(undefined4 *)((int)*local_1e + 2);
    *(undefined2 *)((int)*local_54 + 0x20) = 8;
    uVar6 = (undefined2)((ulong)*local_54 >> 0x10);
    iVar12 = (int)*local_54;
    *(ulong *)(iVar12 + 6) = local_36;
    *(undefined4 *)(iVar12 + 10) = local_32;
    local_4e = local_36;
    uStack_4a = local_32;
    local_50 = -0x8000;
    local_22 = local_54;
    local_6 = FUN_1220_00fa((undefined4 **)CONCAT22(unaff_SS,&local_54));
    FUN_1218_060c(local_6,(undefined4 *)((int)*local_1e + 6),(int)((ulong)*local_1e >> 0x10));
    local_2e = (undefined4 *)*(undefined4 *)((int)*local_1e + 6);
    iVar12 = FUN_1088_020c();
    if (iVar12 == 0) {
      plVar15 = (long *)*(undefined4 *)((int)*local_22 + 0x2a);
      FUN_1080_0d48((long *)plVar15,(int)((ulong)plVar15 >> 0x10));
      uVar6 = DAT_1628_1e1e;
      local_cc = (long *)CONCAT22(DAT_1628_1e1e,(long *)0x4628);
      if ((*(long *)0x4628 != 0) &&
         (uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x16),
         uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 0x2a),
         *(int *)((int)uVar2 + 6) != *(int *)((int)*(undefined4 *)*(undefined4 *)0x4628 + 6))) {
        *local_cc = 0;
      }
      if (*local_cc == 0) {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x16);
        uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar12 = (int)uVar2;
        uVar11 = *(undefined2 *)(iVar12 + 0x2a);
        uVar6 = *(undefined2 *)(iVar12 + 0x2c);
      }
      else {
        uVar11 = (undefined2)*local_cc;
        uVar6 = *(undefined2 *)0x462a;
      }
      uVar14 = (undefined2)((ulong)*local_22 >> 0x10);
      iVar12 = (int)*local_22;
      *(undefined2 *)(iVar12 + 0x2a) = uVar11;
      *(undefined2 *)(iVar12 + 0x2c) = uVar6;
      FUN_14a0_054e((undefined4 *)local_22,(int)((ulong)local_22 >> 0x10),local_50,local_2e);
      *(undefined4 *)*local_22 = *local_2e;
      uVar6 = (undefined2)((ulong)local_14 >> 0x10);
      if (((undefined4 *)local_14)[1] != 0) {
        puVar3 = (ulong *)((undefined4 *)local_14)[1];
        local_6 = *puVar3;
        uVar6 = *(undefined2 *)((int)(ulong *)puVar3 + 2);
        local_3e = *(ulong *)((int)local_6 + 6);
        local_3a = *(undefined4 *)((int)local_6 + 10);
        local_46 = local_36;
        local_42 = local_32;
        FUN_1018_00f6((int)local_3e,(int)(local_3e >> 0x10),(int *)CONCAT22(unaff_SS,&local_46));
        FUN_1010_09b2((int *)&local_3e,unaff_SS,(int *)&local_46,unaff_SS,(int *)&local_3e,unaff_SS)
        ;
        local_46 = local_3e;
        uVar1 = local_46;
        local_42 = local_3a;
        local_46._2_2_ = (int)(local_3e >> 0x10);
        iVar12 = local_36._2_2_ - local_46._2_2_;
        local_46._0_2_ = (int)local_3e;
        iVar7 = (uint)local_36 - (int)local_46;
        local_46 = uVar1;
        FUN_1018_00f6(iVar7,iVar12,(int *)CONCAT22(unaff_SS,&local_46));
        iVar12 = (int)local_6;
        uVar6 = (undefined2)(local_6 >> 0x10);
        if ((*local_cc != 0) &&
           (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar12 + 0x2a) + 6) !=
            *(int *)((int)*(undefined4 *)*local_cc + 6))) {
          *local_cc = 0;
        }
        puVar8 = (undefined4 *)local_a;
        if (*local_cc != 0) {
          puVar8 = (undefined4 *)*(undefined2 *)(iVar12 + 0x2a);
          uVar11 = *(undefined2 *)(iVar12 + 0x2c);
          local_a = (undefined4 *)CONCAT22(uVar11,(undefined4 *)local_a);
          *(long *)(iVar12 + 0x2a) = *local_cc;
          uVar6 = FUN_11f0_068a();
          puVar4 = *(undefined2 **)*local_cc;
          *puVar4 = uVar6;
          ((undefined2 *)puVar4)[1] = uVar11;
        }
        FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_2a));
        FUN_10f0_0cc4(local_c0,unaff_SS);
        FUN_15d0_951a();
        plVar15 = FUN_1608_4a2e((undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
        FUN_1128_094e((ulong *)0x0,0,0,(ulong *)CONCAT22(unaff_SS,&local_46),
                      (ulong *)CONCAT22(unaff_SS,&local_3e),(ulong *)*local_22,plVar15);
        FUN_1608_6fbe((int)local_2a,(uint *)((ulong)local_2a >> 0x10));
        FUN_1250_00f0((int)local_c0,unaff_SS);
        if (*local_cc != 0) {
          uVar6 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)local_14)[1] >> 0x10);
          iVar12 = (int)*(undefined4 *)((undefined4 *)local_14)[1];
          *(undefined2 *)(iVar12 + 0x2a) = puVar8;
          *(undefined2 *)(iVar12 + 0x2c) = local_a._2_2_;
        }
        FUN_1608_4a76();
        *(undefined2 *)*local_1e = 1;
        *(undefined2 *)((int)*local_1e + 0xe) = 0xffff;
      }
    }
    else {
      FUN_10e0_0000(local_1e);
      local_1e = (long *)0x0;
    }
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe] >> 0x10);
  iVar12 = (int)*(undefined4 *)((undefined4 *)DAT_1628_2592)[0xe];
  *(undefined2 *)(param_1 * 0x10 + iVar12 + -0x10) = (long *)local_1e;
  *(undefined2 *)(param_1 * 0x10 + iVar12 + -0xe) = local_1e._2_2_;
  if (local_10 != 0) {
    FUN_1040_0814(local_16,local_1a);
  }
  FUN_1018_0392(local_e);
  return;
}


