
/* ==== FUN_1608_a940 @ 1608:a940 ==== 
 * signature: undefined __stdcall16far FUN_1608_a940(undefined4 * param_1)
 * body: 1608:a940-1608:aba0;1608:aba2-1608:abde;1608:abe0-1608:ac0a
 */

void __stdcall16far FUN_1608_a940(undefined4 *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 *puVar11;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined2 local_e;
  int local_c;
  long local_a;
  undefined4 local_6;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)param_1;
    iVar8 = (int)((ulong)param_1 >> 0x10);
    if (((*(long *)((int)*param_1 + 0x5f74) != 0) && (*(long *)((int)*param_1 + 0x5f88) != 0)) &&
       (*(long *)((int)*param_1 + 0x5f78) == 0)) {
      FUN_1608_a844(puVar11,iVar8);
    }
    if (*(char *)((int)*param_1 + 0x5f2b) != '\0') {
      puVar3 = *(undefined4 **)param_1;
      local_e = *(undefined2 *)((int)puVar11 + 2);
      local_14 = (undefined4 *)CONCAT22(local_e,(undefined2)local_14);
      if ((*(long *)((int)puVar3 + 0x5f5a) == 0) ||
         (lVar10 = FUN_1608_a7b0(*(long *)((int)puVar3 + 0x5f5a)), lVar10 == 0)) {
        local_c = 0;
      }
      else {
        local_c = 1;
      }
      local_a = (long)local_c;
      FUN_1430_0802((int)puVar3,local_e);
      FUN_1430_0b12(puVar3,local_e);
      local_6 = FUN_1430_084a((undefined4 *)CONCAT22(local_e,puVar3));
      if (-1 < local_6) {
        FUN_1608_a7d8(local_6,puVar11,iVar8);
      }
      if (local_a == 0) {
        if (*(long *)((int)puVar3 + 0x5f5a) != 0) {
          FUN_1608_a66e(*(long *)((int)puVar3 + 0x5156),puVar3[2],
                        *(undefined4 *)((int)puVar3 + 0x5f5a));
        }
      }
      else {
        FUN_1608_a714(*(long *)((int)puVar3 + 0x5156),*(undefined4 *)((int)puVar3 + 0x5f5a));
      }
      FUN_1608_ac8e((int)puVar3,(int)((ulong)local_14 >> 0x10));
      local_14 = (undefined4 *)CONCAT22(local_14._2_2_,puVar3);
      if (local_a != 0) {
        FUN_15d0_f8ac(0,'\x01','\0',(int)puVar3,local_e);
      }
      FUN_1068_03e0((undefined4 *)CONCAT22(local_e,puVar3));
      if (DAT_1628_0ff6 != (long *)0x0) {
        local_6 = FUN_12e8_01ca((long *)DAT_1628_0ff6,(int)((ulong)DAT_1628_0ff6 >> 0x10));
        plVar6 = FUN_1010_0000(&local_1c,(int)local_6,(int)((ulong)local_6 >> 0x10));
        lVar10 = *plVar6;
        puVar5 = puVar3;
        puVar11 = local_10;
        while (local_10 = puVar5, local_18 = lVar10, local_6 != -1) {
          local_18._0_2_ = (int)lVar10;
          if (0 < (int)local_18) {
            uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
            iVar8 = (int)*(undefined4 *)*DAT_1628_2592;
            if ((((int)local_18 <= *(int *)(iVar8 + 8)) &&
                (local_18._2_2_ = (int)((ulong)lVar10 >> 0x10), 0 < local_18._2_2_)) &&
               (local_18._2_2_ <=
                *(int *)((int)*DAT_1628_0bea + *(int *)((int)local_18 * 0x18 + iVar8 + 8) * 0x168 +
                        0xe))) {
              FUN_1220_0596(8,lVar10);
              lVar10 = local_18;
            }
          }
          local_18 = lVar10;
          local_6 = FUN_1120_00ac(local_6,(long *)DAT_1628_0ff6,(int)((ulong)DAT_1628_0ff6 >> 0x10))
          ;
          plVar6 = FUN_1010_0000(&local_1c,(int)local_6,(int)((ulong)local_6 >> 0x10));
          lVar10 = *plVar6;
          puVar5 = local_10;
          puVar11 = local_10;
        }
        local_10 = puVar11;
        FUN_11d8_0c5e((long *)DAT_1628_0ff6,(int)((ulong)DAT_1628_0ff6 >> 0x10));
        DAT_1628_0ff6 = (long *)0x0;
      }
      uVar9 = DAT_1628_1f46;
      if (local_a != 0) {
        uVar2 = *(undefined1 *)0x4638;
        iVar8 = (int)*(undefined4 *)0x4660;
        uVar4 = *(undefined2 *)(iVar8 + 0x5f20);
        *(undefined1 *)0x4638 = 0;
        pbVar1 = (byte *)(iVar8 + 0x5f20);
        *pbVar1 = *pbVar1 & 0xfd;
        uVar9 = (undefined2)((ulong)local_14 >> 0x10);
        local_6._3_1_ = uVar2;
        FUN_1078_014c('\x01',*(int *)((int)(undefined4 *)local_14 + 0x5f8e) == 0 &&
                             *(int *)((undefined4 *)local_14 + 0x17e3) == 0,
                      *(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
        FUN_15d0_f334((undefined4 *)*(undefined4 *)0x4660,(undefined4 *)CONCAT22(local_e,puVar3));
        FUN_1430_0996();
        uVar9 = DAT_1628_1f46;
        *(undefined1 *)0x4638 = local_6._3_1_;
        *(undefined2 *)((int)*(undefined4 *)0x4660 + 0x5f20) = uVar4;
        return;
      }
      puVar3[5] = puVar3[1];
      *puVar3 = puVar3[1];
      uVar7 = FUN_1030_0044((int)puVar3,local_e);
      *(undefined1 *)((int)puVar3 + 0x5f33) = (char)uVar7;
    }
  }
  return;
}


