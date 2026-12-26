
/* ==== FUN_15e8_ba2c @ 15e8:ba2c ==== 
 * signature: int __stdcall16far FUN_15e8_ba2c(long param_1, int param_2, int param_3)
 * body: 15e8:ba2c-15e8:bb76;15e8:bb78-15e8:bbcc
 */

int __stdcall16far FUN_15e8_ba2c(long param_1,int param_2,int param_3)

{
  byte *pbVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long *plVar8;
  long lVar9;
  ulong *puVar10;
  byte local_11a;
  byte local_119 [261];
  uint local_14 [3];
  int local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_e = 0;
  local_c = (long *)ZEXT24((long *)local_c);
  plVar5 = (long *)0x0;
  if (param_1 != -1) {
    plVar8 = FUN_15d0_082c(param_1,CONCAT22(param_3,param_2));
    plVar5 = (long *)plVar8;
    local_c = (long *)CONCAT22((int)((ulong)plVar8 >> 0x10),(long *)local_c);
    local_e = FUN_15d0_1106(param_2,param_3);
    if (local_e == 0) {
      lVar9 = FUN_1068_03d0((long *)CONCAT22((int)((ulong)local_c >> 0x10),plVar5));
      if ((-1 < lVar9) && (((int)((ulong)lVar9 >> 0x10) != 0 || (0x15 < (uint)lVar9)))) {
        FUN_15e8_d486(plVar5,(int)((ulong)local_c >> 0x10));
        local_14[2] = *(int *)((int)*plVar5 + 0x12);
        puVar2 = (ulong *)*(undefined2 *)0xbcea;
        local_6._0_2_ = *(int *)0xbcec;
        uVar7 = (undefined2)(*puVar2 >> 0x10);
        iVar4 = (int)*puVar2;
        local_6._2_2_ = local_14[2];
        puVar10 = FUN_1078_02d4(3,(long)*(int *)(iVar4 + 0x12) * (long)(int)local_14[2] +
                                  (long)*(int *)(iVar4 + 0x10),puVar2,(uint)local_6);
        if (puVar10 != (ulong *)0x0) {
          *(long *)((int)*puVar2 + 0xc) = (long)local_6._2_2_;
        }
        local_6 = 0;
        local_14[1] = 0;
        if (0 < (int)local_14[2]) {
          local_c = (long *)CONCAT22(local_c._2_2_,plVar5);
          local_8 = local_14[2];
          do {
            FUN_1170_05a2((undefined2 *)&local_11a,unaff_SS,
                          (byte *)((int)*local_c + (uint)local_6 + 0x14),
                          (int)((ulong)*local_c >> 0x10));
            if (local_11a == 0xff) {
              pbVar6 = local_119;
              uVar3 = 0xffff;
              do {
                if (uVar3 == 0) break;
                uVar3 = uVar3 - 1;
                pbVar1 = pbVar6;
                pbVar6 = pbVar6 + 1;
              } while (*pbVar1 != 0);
              uVar3 = ~uVar3 - 1;
            }
            else {
              uVar3 = (uint)local_11a;
            }
            FUN_15c0_b50a(uVar3,(byte *)CONCAT22(unaff_SS,local_119),
                          (byte *)CONCAT22(unaff_SS,local_119));
            if (local_11a == 0xff) {
              pbVar6 = local_119;
              uVar3 = 0xffff;
              do {
                if (uVar3 == 0) break;
                uVar3 = uVar3 - 1;
                pbVar1 = pbVar6;
                pbVar6 = pbVar6 + 1;
              } while (*pbVar1 != 0);
              uVar3 = ~uVar3 - 1;
            }
            else {
              uVar3 = (uint)local_11a;
            }
            uVar3 = uVar3 + 1;
            local_6 = CONCAT22(local_6._2_2_ + ((int)uVar3 >> 0xf) +
                               (uint)CARRY2((uint)local_6,uVar3),(uint)local_6 + uVar3);
            uVar3 = FUN_15e8_acac((uint *)CONCAT22(unaff_SS,local_14),
                                  (byte *)CONCAT22(unaff_SS,&local_11a),(int *)*(undefined4 *)0xbcce
                                 );
            FUN_1158_0d48(uVar3);
            local_8 = local_8 + -1;
          } while (local_8 != 0);
          local_8 = 0;
          plVar5 = (long *)local_c;
        }
      }
    }
  }
  if (local_c._2_2_ != 0 || plVar5 != (long *)0x0) {
    FUN_1058_0774((long *)CONCAT22(local_c._2_2_,plVar5));
  }
  return local_e;
}


