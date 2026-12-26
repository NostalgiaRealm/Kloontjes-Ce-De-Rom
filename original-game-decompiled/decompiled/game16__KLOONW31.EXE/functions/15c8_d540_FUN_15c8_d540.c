
/* ==== FUN_15c8_d540 @ 15c8:d540 ==== 
 * signature: int __stdcall16far FUN_15c8_d540(ulong param_1, long param_2)
 * body: 15c8:d540-15c8:d564;15c8:d566-15c8:d590;15c8:d592-15c8:d5d0;15c8:d5d2-15c8:d71f
 */

int __stdcall16far FUN_15c8_d540(ulong param_1,long param_2)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long lVar12;
  undefined2 local_412 [512];
  undefined4 local_12;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  iVar9 = (int)param_2;
  iVar8 = 0;
  local_12 = param_1 - *(long *)(iVar9 + 0x4e);
  if (local_12 == 0) {
    return 0;
  }
  if ((*(long *)(iVar9 + 0x66) != 0) && (*(long *)(iVar9 + 0x66) != -0x7ffbffac)) {
    local_6 = param_2;
    iVar8 = FUN_1410_0000((int)*(undefined4 *)(iVar9 + 0x66),
                          (int)((ulong)*(undefined4 *)(iVar9 + 0x66) >> 0x10));
    return iVar8;
  }
  local_6 = param_2;
  if (*(long *)(iVar9 + 0x56) == 0) {
    puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar9 + 0x52) + 0x24);
    uVar11 = (*(code *)*puVar4)();
    iVar8 = FUN_1410_0000((int)uVar11,(int)((ulong)uVar11 >> 0x10));
    lVar12 = local_6;
LAB_15c8_d5c6:
    local_6._2_2_ = (undefined2)((ulong)lVar12 >> 0x10);
    local_6._0_2_ = (int)lVar12;
    *(undefined2 *)((int)local_6 + 0x4e) = (int)param_1;
    *(undefined2 *)((int)local_6 + 0x50) = (int)(param_1 >> 0x10);
    goto LAB_15c8_d707;
  }
  if ((long)local_12 < 0) {
    local_e = *(long *)(iVar9 + 0x4a);
    lVar12 = param_2;
    if (*(long *)(iVar9 + 0x5e) != 0) {
      local_a = FUN_1068_03d0(*(undefined4 *)(iVar9 + 0x5e));
      iVar9 = -(local_12._2_2_ + (uint)((uint)local_12 != 0));
      iVar7 = ((int)((ulong)local_a >> 0x10) - *(int *)((int)local_6 + 100)) -
              (uint)((uint)local_a < *(uint *)((int)local_6 + 0x62));
      lVar12 = local_6;
      if ((iVar9 <= iVar7) &&
         ((iVar9 < iVar7 || (-(uint)local_12 < (uint)local_a - *(uint *)((int)local_6 + 0x62))))) {
        puVar1 = (uint *)((int)local_6 + 0x62);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + (uint)local_12;
        *(int *)((int)local_6 + 100) =
             *(int *)((int)local_6 + 100) + local_12._2_2_ + (uint)CARRY2(uVar3,(uint)local_12);
        goto LAB_15c8_d5c6;
      }
    }
    local_6 = lVar12;
    iVar8 = FUN_15d0_184a(lVar12);
    lVar12 = local_6;
    if (iVar8 != 0) goto LAB_15c8_d707;
    iVar8 = FUN_15d0_1126(local_e,param_2);
    lVar12 = local_6;
    if (iVar8 != 0) goto LAB_15c8_d707;
    local_12 = param_1;
    *(undefined4 *)((int)local_6 + 0x4e) = 0;
    param_2 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
  local_6._0_2_ = (int)param_2;
  iVar9 = (int)local_6;
  if (*(long *)((int)local_6 + 0x62) != 0) {
    uVar6 = *(ulong *)((int)local_6 + 0x62);
    iVar7 = *(int *)((int)local_6 + 100);
    if ((long)local_12 < (long)uVar6) {
      uVar6 = local_12 & 0xffff;
      iVar7 = local_12._2_2_;
    }
    uVar5 = (uint)uVar6;
    local_a = CONCAT22(iVar7,uVar5);
    local_12 = CONCAT22((local_12._2_2_ - iVar7) - (uint)((uint)local_12 < uVar5),
                        (uint)local_12 - uVar5);
    puVar1 = (uint *)((int)local_6 + 0x62);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - uVar5;
    *(int *)((int)local_6 + 100) = (*(int *)((int)local_6 + 100) - iVar7) - (uint)(uVar3 < uVar5);
    puVar1 = (uint *)((int)local_6 + 0x4e);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)((int)local_6 + 0x50) =
         *(int *)((int)local_6 + 0x50) + iVar7 + (uint)CARRY2(uVar3,uVar5);
    lVar12 = param_2;
    if (local_12 == 0) goto LAB_15c8_d707;
  }
  do {
    local_6._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
    lVar12 = param_2;
    if (local_12 == 0) break;
    uVar6 = local_12;
    uVar10 = local_12._2_2_;
    if (0x400 < (long)local_12) {
      uVar10 = 0;
      uVar6 = 0x400;
    }
    local_a = CONCAT22(uVar10,(int)uVar6);
    iVar8 = FUN_15c8_d2d4((long *)CONCAT22(unaff_SS,&local_a),CONCAT22(uVar10,(int)uVar6),
                          (undefined2 *)CONCAT22(unaff_SS,local_412),iVar9,local_6._2_2_);
    local_6 = param_2;
    local_12 = local_12 - local_a;
    plVar2 = (long *)(iVar9 + 0x4e);
    *plVar2 = *plVar2 + local_a;
    lVar12 = local_6;
    param_2 = local_6;
  } while (iVar8 == 0);
LAB_15c8_d707:
  local_6 = lVar12;
  lVar12 = FUN_1608_1108(iVar8);
  *(undefined2 *)((int)local_6 + 0x66) = (int)lVar12;
  *(undefined2 *)((int)local_6 + 0x68) = (int)((ulong)lVar12 >> 0x10);
  return iVar8;
}


