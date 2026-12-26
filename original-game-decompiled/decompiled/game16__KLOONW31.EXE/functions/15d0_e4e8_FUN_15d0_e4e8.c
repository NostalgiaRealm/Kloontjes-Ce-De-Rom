
/* ==== FUN_15d0_e4e8 @ 15d0:e4e8 ==== 
 * signature: int __stdcall16far FUN_15d0_e4e8(uint param_1, undefined4 param_2)
 * body: 15d0:e4e8-15d0:e5ac;15d0:e5ae-15d0:e5e0;15d0:e5e2-15d0:e6bd
 */

int __stdcall16far FUN_15d0_e4e8(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 local_26;
  undefined4 local_22;
  long local_1e;
  long *local_1a;
  int local_16;
  int local_14;
  int *local_12;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  puVar8 = (uint *)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  local_14 = *(int *)(iVar7 + 0x5f1a) + *(int *)(iVar7 + 0x5f1c);
  local_12 = (int *)*(undefined4 *)(iVar7 + 0xc);
  local_16 = 0;
  if ((*(char *)(iVar7 + 0x5f2b) == '\0') ||
     (iVar2 = iVar7 + param_1 * 0x18,
     FUN_15d0_e28c((undefined4 *)CONCAT22(unaff_SS,&local_26),
                   (undefined4 *)CONCAT22(unaff_SS,&local_22),
                   (undefined2 *)CONCAT22(unaff_SS,&local_1a),(long *)CONCAT22(unaff_SS,&local_1e),
                   param_1,(char *)CONCAT22(puVar8,(char *)(iVar2 + 0x1f38)),(char *)(iVar2 + 0xfa8)
                   ,puVar8), *local_1a == 0)) {
    return 0;
  }
  local_6 = FUN_1610_e5f2((uint)*local_1a,(int)((ulong)*local_1a >> 0x10),(int *)local_12,
                          (int)((ulong)local_12 >> 0x10));
  local_a = FUN_1610_e654((uint)*local_1a,(int)((ulong)*local_1a >> 0x10),(int *)local_12,
                          (int)((ulong)local_12 >> 0x10));
  iVar2 = local_14;
  if (local_26._2_2_ == 0) {
    iVar3 = FUN_15d0_e1ca((long)local_14,(long)local_14,local_a,local_6);
    piVar11 = (int *)local_12;
    iVar12 = (int)((ulong)local_12 >> 0x10);
    if (iVar3 == 1) {
      FUN_1610_cf51((uint)*local_1a,(int)((ulong)*local_1a >> 0x10),piVar11,iVar12);
    }
    else if (iVar3 == 2) {
      FUN_1610_e89e(1,0,(uint)*local_1a,(uint)((ulong)*local_1a >> 0x10),piVar11,iVar12);
    }
    else {
      if (iVar3 != 3) {
        if (iVar3 != 5) {
          return local_16;
        }
        if ((int)param_1 < 0x80) {
          uVar4 = 1;
          uVar6 = 0;
          iVar3 = (int)(param_1 & 0xffe7) >> 3;
          bVar5 = (byte)param_1 & 0x1f;
          if ((param_1 & 0x1f) != 0) {
            do {
              bVar9 = CARRY2(uVar4,uVar4);
              uVar4 = uVar4 * 2;
              uVar6 = uVar6 * 2 + (uint)bVar9;
              bVar5 = bVar5 - 1;
            } while (bVar5 != 0);
          }
          puVar1 = (uint *)(iVar7 + iVar3 + 0x2f28);
          *puVar1 = *puVar1 | uVar4;
          puVar1 = (uint *)(iVar7 + iVar3 + 0x2f2a);
          *puVar1 = *puVar1 | uVar6;
        }
        local_1e = *local_1a;
        local_e = local_a;
        *local_1a = 0;
        uVar10 = FUN_1610_cd8d(iVar2 + 1U,(int)(iVar2 + 1U) >> 0xf,param_1,piVar11,iVar12);
        local_6._2_2_ = (int)((ulong)uVar10 >> 0x10);
        local_6._0_2_ = (uint)uVar10;
        if (local_6._2_2_ != 0 || (uint)local_6 != 0) {
          iVar7 = FUN_1610_ea0b(iVar2 - 1U,(int)(iVar2 - 1U) >> 0xf,(uint)local_1e,
                                (int)((ulong)local_1e >> 0x10),(int *)local_12,
                                (int)((ulong)local_12 >> 0x10));
          if (iVar7 == 0) {
            iVar7 = (int)((ulong)local_12 >> 0x10);
            iVar7 = FUN_1610_d3dd((uint)local_6,local_6._2_2_,(int *)local_12,iVar7,(uint)local_1e,
                                  (int)((ulong)local_1e >> 0x10),(int *)local_12,iVar7);
          }
          if (iVar7 != 0) {
            return iVar7;
          }
          local_16 = iVar7;
          iVar7 = FUN_1610_ea0b((uint)local_e,(uint)((ulong)local_e >> 0x10),(uint)local_6,
                                local_6._2_2_,(int *)local_12,(int)((ulong)local_12 >> 0x10));
          return iVar7;
        }
        return DAT_1628_11b2;
      }
      FUN_1610_ea0b(iVar2 - 1U,(int)(iVar2 - 1U) >> 0xf,(uint)*local_1a,
                    (int)((ulong)*local_1a >> 0x10),piVar11,iVar12);
    }
    *local_1a = 0;
  }
  return local_16;
}


