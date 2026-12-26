
/* ==== FUN_15d0_e6be @ 15d0:e6be ==== 
 * signature: int __stdcall16far FUN_15d0_e6be(undefined4 param_1, uint param_2, undefined4 param_3)
 * body: 15d0:e6be-15d0:e6ee;15d0:e6f0-15d0:e7b8;15d0:e7ba-15d0:e7e6;15d0:e7e8-15d0:e872;15d0:e874-15d0:e97c;15d0:e97e-15d0:ea28;15d0:ea2a-15d0:eb89
 */

int __stdcall16far FUN_15d0_e6be(long param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  undefined4 local_26;
  undefined4 local_22;
  undefined2 local_1e;
  undefined2 local_1c;
  long local_1a;
  long *local_16;
  uint local_12;
  int *local_10;
  int local_c;
  long local_a;
  undefined4 local_6;
  
  puVar12 = (uint *)((ulong)param_3 >> 0x10);
  iVar11 = (int)param_3;
  local_12 = *(int *)(iVar11 + 0x5f1a) + *(int *)(iVar11 + 0x5f1c);
  local_10 = (int *)*(long *)(iVar11 + 0xc);
  local_c = 0;
  if (local_10 == (int *)0x0) {
    return 0;
  }
  bVar7 = (byte)param_2;
  if ((int)param_2 < 0x80) {
    uVar3 = 1;
    uVar8 = 0;
    bVar6 = bVar7 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        bVar14 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar8 = uVar8 * 2 + (uint)bVar14;
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    iVar4 = ((int)(param_2 & 0xffe7) >> 3) + iVar11;
    local_6 = (ulong)CONCAT12((uVar8 & *(uint *)(iVar4 + 0x2f3a)) != 0 ||
                              (uVar3 & *(uint *)(iVar4 + 0x2f38)) != 0,(uint)local_6);
  }
  else {
    local_6 = (ulong)(uint)local_6;
  }
  iVar4 = (int)((ulong)param_1 >> 0x10);
  if (local_6._2_2_ != 0) {
    if ((int)param_2 < 0x80) {
      iVar10 = ((int)(param_2 & 0xffe7) >> 3) + iVar11;
      uVar3 = 1;
      uVar8 = 0;
      bVar6 = bVar7 & 0x1f;
      if ((param_2 & 0x1f) != 0) {
        do {
          bVar14 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar8 = uVar8 * 2 + (uint)bVar14;
          bVar6 = bVar6 - 1;
        } while (bVar6 != 0);
      }
      puVar1 = (uint *)(iVar10 + 0x2f38);
      *puVar1 = *puVar1 & ~uVar3;
      puVar1 = (uint *)(iVar10 + 0x2f3a);
      *puVar1 = *puVar1 & ~uVar8;
    }
    if (*(long *)(iVar11 + param_2 * 0x18 + 0xfb0) == 0) {
      iVar4 = iVar11 + param_2 * 0x18;
      iVar11 = FUN_15d0_eb8a(1,(long)(*(int *)(iVar11 + 0x5f1a) + *(int *)(iVar11 + 0x5f1c)),param_2
                             ,param_1,(char *)CONCAT22(puVar12,(char *)(iVar4 + 0x1f38)),
                             (char *)(iVar4 + 0xfa8),puVar12,(int *)*(undefined4 *)(iVar11 + 0xc));
      return iVar11;
    }
    iVar10 = FUN_15d0_e4e8(param_2,param_3);
    if ((iVar10 != 0) || (*(long *)(iVar11 + param_2 * 0x18 + 0xfb0) == 0)) {
      return iVar10;
    }
  }
  local_c = 0;
  iVar10 = iVar11 + param_2 * 0x18;
  FUN_15d0_e28c((undefined4 *)CONCAT22(unaff_SS,&local_26),
                (undefined4 *)CONCAT22(unaff_SS,&local_22),
                (undefined2 *)CONCAT22(unaff_SS,&local_16),(long *)CONCAT22(unaff_SS,&local_1a),
                param_2,(char *)CONCAT22(puVar12,(char *)(iVar10 + 0x1f38)),(char *)(iVar10 + 0xfa8)
                ,puVar12);
  FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_1e),0,0,(uint)*local_16,
                (int)((ulong)*local_16 >> 0x10),(int *)local_10,(int)((ulong)local_10 >> 0x10));
  local_6 = FUN_1610_e5f2((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                          (int)((ulong)local_10 >> 0x10));
  local_a = FUN_1610_e654((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                          (int)((ulong)local_10 >> 0x10));
  uVar3 = local_12;
  if (param_1 == CONCAT22(local_1c,local_1e)) {
    return local_c;
  }
  uVar8 = (int)local_12 >> 0xf;
  iVar10 = FUN_15d0_e1ca((long)(int)local_12,(long)(int)local_12,local_a,local_6);
  piVar16 = (int *)local_10;
  iVar17 = (int)((ulong)local_10 >> 0x10);
  if (iVar10 == 1) {
    FUN_1610_f104((uint)*local_16,(int)((ulong)*local_16 >> 0x10),piVar16,iVar17);
    iVar11 = local_c;
  }
  else {
    if (iVar10 == 2) {
      FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_1e),0,0,(uint)local_1a,
                    (int)((ulong)local_1a >> 0x10),piVar16,iVar17);
      iVar10 = (int)((ulong)local_10 >> 0x10);
      if ((local_1a != 0) && (param_1 == CONCAT22(local_1c,local_1e))) {
        iVar11 = FUN_1610_e89e(1,0,(uint)*local_16,(uint)((ulong)*local_16 >> 0x10),(int *)local_10,
                               iVar10);
        if (iVar11 != 0) {
          return iVar11;
        }
        *local_16 = local_1a;
        iVar11 = FUN_1610_ea0b(uVar3,uVar8,(uint)local_1a,(int)((ulong)local_1a >> 0x10),
                               (int *)local_10,(int)((ulong)local_10 >> 0x10));
        return iVar11;
      }
      local_1a = *local_16;
      uVar15 = FUN_1610_cd8d(uVar3,uVar8,param_2,(int *)local_10,iVar10);
      uVar13 = (undefined2)((ulong)local_16 >> 0x10);
      *(int *)local_16 = (int)uVar15;
      *(int *)((int)(long *)local_16 + 2) = (int)((ulong)uVar15 >> 0x10);
      if (*(int *)((int)(long *)local_16 + 2) == 0 && (int)*local_16 == 0) {
        return DAT_1628_11b2;
      }
      if (5 < (int)param_2) {
        pbVar2 = (byte *)(iVar11 + param_2 * 0x18 + 0xfbe);
        *pbVar2 = *pbVar2 & 0x7f;
      }
      iVar11 = FUN_1610_e89e(1,0,(uint)local_1a,(uint)((ulong)local_1a >> 0x10),(int *)local_10,
                             (int)((ulong)local_10 >> 0x10));
    }
    else {
      if (iVar10 != 3) {
        if (iVar10 != 5) {
          return local_c;
        }
        if ((int)param_2 < 0x80) {
          uVar5 = 1;
          uVar9 = 0;
          bVar7 = bVar7 & 0x1f;
          if ((param_2 & 0x1f) != 0) {
            do {
              bVar14 = CARRY2(uVar5,uVar5);
              uVar5 = uVar5 * 2;
              uVar9 = uVar9 * 2 + (uint)bVar14;
              bVar7 = bVar7 - 1;
            } while (bVar7 != 0);
          }
          iVar10 = ((int)(param_2 & 0xffe7) >> 3) + iVar11;
          puVar1 = (uint *)(iVar10 + 0x2f28);
          *puVar1 = *puVar1 | uVar5;
          puVar1 = (uint *)(iVar10 + 0x2f2a);
          *puVar1 = *puVar1 | uVar9;
        }
        local_6 = local_a;
        local_1a = *local_16;
        uVar15 = FUN_1610_cd8d(local_12 + 1,(int)(local_12 + 1) >> 0xf,param_2,piVar16,iVar17);
        *(int *)local_16 = (int)uVar15;
        *(int *)((int)(long *)local_16 + 2) = (int)((ulong)uVar15 >> 0x10);
        if (*local_16 == 0) {
          return DAT_1628_11b2;
        }
        iVar10 = (int)((ulong)local_10 >> 0x10);
        iVar10 = FUN_1610_d3dd((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                               iVar10,(uint)local_1a,(int)((ulong)local_1a >> 0x10),(int *)local_10,
                               iVar10);
        if (iVar10 == 0) {
          iVar10 = FUN_1610_ea0b(local_12 - 1,(int)(local_12 - 1) >> 0xf,(uint)local_1a,
                                 (int)((ulong)local_1a >> 0x10),(int *)local_10,
                                 (int)((ulong)local_10 >> 0x10));
        }
        if (iVar10 == 0) {
          FUN_1610_ea0b((uint)local_6,(uint)(local_6 >> 0x10),(uint)*local_16,
                        (int)((ulong)*local_16 >> 0x10),(int *)local_10,
                        (int)((ulong)local_10 >> 0x10));
        }
        uVar15 = FUN_1610_cd8d(uVar3,uVar8,param_2,(int *)local_10,(int)((ulong)local_10 >> 0x10));
        *(int *)local_16 = (int)uVar15;
        *(int *)((int)(long *)local_16 + 2) = (int)((ulong)uVar15 >> 0x10);
        if (*local_16 == 0) {
          return DAT_1628_11b2;
        }
        if (5 < (int)param_2) {
          pbVar2 = (byte *)(param_2 * 0x18 + iVar11 + 0xfbe);
          *pbVar2 = *pbVar2 & 0x7f;
        }
        iVar11 = (int)((ulong)local_10 >> 0x10);
        iVar11 = FUN_1610_d3dd((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                               iVar11,(uint)local_1a,(int)((ulong)local_1a >> 0x10),(int *)local_10,
                               iVar11);
        if (iVar11 == 0) {
          iVar11 = FUN_1610_ea0b(uVar3,uVar8,(uint)*local_16,(int)((ulong)*local_16 >> 0x10),
                                 (int *)local_10,(int)((ulong)local_10 >> 0x10));
        }
        if (iVar11 != 0) {
          return iVar11;
        }
        FUN_1610_f104((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                      (int)((ulong)local_10 >> 0x10));
        iVar11 = 0;
        goto LAB_15d0_eb6a;
      }
      local_1a = *local_16;
      uVar15 = FUN_1610_cd8d(uVar3,uVar8,param_2,piVar16,iVar17);
      *(int *)local_16 = (int)uVar15;
      *(int *)((int)(long *)local_16 + 2) = (int)((ulong)uVar15 >> 0x10);
      if (*local_16 == 0) {
        return DAT_1628_11b2;
      }
      if (5 < (int)param_2) {
        pbVar2 = (byte *)(param_2 * 0x18 + iVar11 + 0xfbe);
        *pbVar2 = *pbVar2 & 0x7f;
      }
      iVar11 = FUN_1610_ea0b(local_12 - 1,(int)(local_12 - 1) >> 0xf,(uint)local_1a,
                             (int)((ulong)local_1a >> 0x10),(int *)local_10,
                             (int)((ulong)local_10 >> 0x10));
    }
    if (iVar11 == 0) {
      iVar11 = (int)((ulong)local_10 >> 0x10);
      iVar11 = FUN_1610_d3dd((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,iVar11,
                             (uint)local_1a,(int)((ulong)local_1a >> 0x10),(int *)local_10,iVar11);
    }
    if (iVar11 == 0) {
      iVar11 = FUN_1610_ea0b(uVar3,uVar8,(uint)*local_16,(int)((ulong)*local_16 >> 0x10),
                             (int *)local_10,(int)((ulong)local_10 >> 0x10));
    }
    if (iVar11 != 0) {
      return iVar11;
    }
    FUN_1610_f104((uint)*local_16,(int)((ulong)*local_16 >> 0x10),(int *)local_10,
                  (int)((ulong)local_10 >> 0x10));
    iVar11 = 0;
  }
LAB_15d0_eb6a:
  if (iVar4 != 0) {
    iVar11 = FUN_1610_fb7c((int)param_1,iVar4,(uint)*local_16,(int)((ulong)*local_16 >> 0x10),
                           (int *)local_10,(int)((ulong)local_10 >> 0x10));
  }
  return iVar11;
}


