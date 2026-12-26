
/* ==== FUN_1578_1274 @ 1578:1274 ==== 
 * signature: long * __stdcall16far FUN_1578_1274(byte * param_1, uint param_2, undefined2 * param_3, uint param_4)
 * body: 1578:1274-1578:193c
 */

long * __stdcall16far FUN_1578_1274(byte *param_1,uint param_2,undefined2 *param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint *puVar3;
  undefined2 **ppuVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  int *piVar15;
  uint *puVar16;
  ulong uVar17;
  undefined1 uVar18;
  undefined2 *local_38;
  uint uStack_36;
  undefined4 local_32;
  undefined2 local_2e;
  int local_2c;
  undefined2 uStack_2a;
  int local_28;
  undefined2 *local_26;
  uint uStack_24;
  uint local_22;
  undefined4 local_20;
  uint local_1c;
  undefined2 **local_1a;
  int iVar19;
  undefined4 local_16;
  int local_12;
  undefined4 local_e;
  uint local_a;
  
  local_32 = (long *)0x0;
  local_26 = param_3;
  local_26 = param_3;
  uStack_24 = param_4;
  local_38 = param_3;
  uStack_36 = param_4;
  _local_1a = (undefined2 **)0x0;
  local_e = (uint *)0x0;
  local_16 = (uint *)0x0;
  if ((param_3 == (undefined2 *)0x0) && (param_4 == 0)) goto LAB_1578_18f3;
  uVar18 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1578_0de8((int *)CONCAT13(uVar18,CONCAT12((char)unaff_SS,&local_2e)),
                (undefined2 *)CONCAT22(param_4,param_3));
  local_26[8] = local_26[8];
  local_26[9] = local_26[9] & 0x7fff;
  local_12 = local_26[7];
  if (local_12 == 0x18) {
    local_12 = 0x20;
  }
  iVar6 = FUN_1080_0ca6((uint *)CONCAT13(uVar18,CONCAT12((char)unaff_SS,&local_22)),
                        local_28 - local_2c,local_12);
  if (iVar6 == 0) goto LAB_1578_18f3;
  uVar7 = FUN_11e8_0137();
  if ((local_26[0x10] != 0) || (local_a = uVar7, local_26[0x11] != 0)) {
    local_a = local_26[0x10];
  }
  uVar5 = local_a;
  uVar8 = local_a * 4 + 0x28;
  if ((uVar7 != 0) && (uVar7 < local_a)) {
    local_26[0x10] = uVar7;
    local_26[0x11] = 0;
    local_a = uVar7;
  }
  iVar6 = 0;
  if ((*(int *)&DAT_1628_11e4 == 0) && (*(int *)&DAT_1628_11e6 == 0)) {
    piVar15 = FUN_1138_03fc(1);
    iVar6 = (int)((ulong)piVar15 >> 0x10);
    *(undefined2 *)&DAT_1628_11e4 = (int *)piVar15;
    *(int *)&DAT_1628_11e6 = iVar6;
    if ((*(int *)&DAT_1628_11e4 == 0) && (*(int *)&DAT_1628_11e6 == 0)) goto LAB_1578_18f3;
  }
  plVar9 = (long *)FUN_1138_03ec();
  local_32 = (long *)CONCAT22(iVar6,plVar9);
  if ((plVar9 == (long *)0x0) && (iVar6 == 0)) goto LAB_1578_18f3;
  puVar2 = (undefined2 *)*local_32;
  uVar13 = *(undefined2 *)&DAT_1628_11e6;
  *puVar2 = *(undefined2 *)&DAT_1628_11e4;
  ((undefined2 *)puVar2)[1] = uVar13;
  *(uint *)((int)*local_32 + 4) = local_22 | 0x8000;
  iVar10 = (int)*local_32;
  iVar12 = *(int *)((int)plVar9 + 2);
  *(undefined2 *)(iVar10 + 6) = local_2e;
  *(int *)(iVar10 + 8) = local_2c;
  *(undefined2 *)(iVar10 + 10) = uStack_2a;
  *(int *)(iVar10 + 0xc) = local_28;
  *(int *)((int)*local_32 + 0x20) = local_12;
  if (*(int *)((int)*local_32 + 0x20) < 9) {
    *(undefined2 *)((int)*local_32 + 0x1e) = 0;
    *(undefined2 *)((int)*local_32 + 0x22) = 1;
    *(int *)((int)*local_32 + 0x24) = local_12;
  }
  else {
    *(undefined2 *)((int)*local_32 + 0x1e) = 0x10;
    *(undefined2 *)((int)*local_32 + 0x22) = 3;
    if (*(int *)((int)*local_32 + 0x20) == 0x10) {
      *(undefined2 *)((int)*local_32 + 0x24) = 5;
    }
    else {
      *(undefined2 *)((int)*local_32 + 0x24) = 8;
      if (*(int *)((int)*local_32 + 0x20) == 0x20) {
        *(undefined2 *)((int)*local_32 + 0x22) = 4;
      }
    }
  }
  if (((((*(char *)(param_3 + 0x15) == -1) && (*(char *)(param_3 + 0x14) == -1)) &&
       (*(char *)((int)param_3 + 0x29) == -1)) &&
      ((*(char *)(param_3 + (local_a - 1) * 2 + 0x15) == '\0' &&
       (*(char *)(param_3 + (local_a - 1) * 2 + 0x14) == '\0')))) &&
     (*(char *)((int)param_3 + (local_a - 1) * 4 + 0x29) == '\0')) {
    iVar10 = 0;
  }
  else {
    iVar10 = 1;
  }
  uVar13 = (undefined2)((ulong)*local_32 >> 0x10);
  iVar12 = (int)*local_32;
  FUN_10b0_0b1e((long *)CONCAT22(*(undefined2 *)(iVar12 + 0x2c),
                                 (long *)*(undefined2 *)(iVar12 + 0x2a)));
  puVar16 = FUN_1578_0b8f((uint *)0x0,iVar10,uVar7,local_a,(int)local_26,uStack_24);
  uVar13 = (undefined2)((ulong)*local_32 >> 0x10);
  iVar12 = (int)*local_32;
  *(undefined2 *)(iVar12 + 0x2a) = (uint *)puVar16;
  *(undefined2 *)(iVar12 + 0x2c) = (int)((ulong)puVar16 >> 0x10);
  uVar17 = FUN_1018_00d4(local_26[7],local_26[2]);
  local_1c = (uint)uVar17;
  uVar17 = FUN_1008_01d2(local_1c,0,local_26[4],local_26[5]);
  if ((local_26[8] == 0) && (local_26[9] == 0)) {
LAB_1578_171a:
    local_20._2_2_ = (undefined2)(uVar17 >> 0x10);
    local_20._0_2_ = (undefined2)uVar17;
    local_26[10] = (undefined2)local_20;
    local_26[0xb] = local_20._2_2_;
    local_20 = uVar17;
    if ((local_26[8] == 0) && (local_26[9] == 0)) {
      if (uVar17 != 0) {
        _local_1a = (undefined2 **)FUN_1130_05c4(uVar17 + uVar8);
        iVar12 = (int)((ulong)_local_1a >> 0x10);
        if (((undefined2 **)_local_1a != (undefined2 **)0x0) || (uVar17 = local_20, iVar12 != 0)) {
          FUN_1088_050a((ulong)uVar8,*_local_1a,(uint)((undefined2 **)_local_1a)[1],local_38,
                        uStack_36);
          FUN_1088_050a(local_20,*_local_1a + uVar5 * 2 + 0x14,(uint)((undefined2 **)_local_1a)[1],
                        (undefined2 *)param_1,param_2);
          puVar1 = ((undefined2 **)_local_1a)[1];
          uVar13 = (undefined2)((ulong)*local_32 >> 0x10);
          iVar12 = (int)*local_32;
          *(int *)(iVar12 + 0x44) = (int)(*_local_1a + uVar5 * 2 + 0x14);
          *(int *)(iVar12 + 0x46) = (int)puVar1;
          *(undefined2 *)((int)*local_32 + 0x32) = 0;
          uVar17 = local_20;
        }
      }
      ppuVar4 = _local_1a;
      bVar14 = local_1a == (undefined2 **)0x0;
      _local_1a = ppuVar4;
      local_20 = uVar17;
      if ((bVar14) && (iVar19 = (int)((ulong)_local_1a >> 0x10), bVar14 = iVar19 == 0, bVar14)) {
        FUN_1080_090a((long *)CONCAT22(iVar6,plVar9));
        local_32 = (long *)0x0;
        goto LAB_1578_18f3;
      }
    }
    else {
      _local_1a = (undefined2 **)CONCAT22(unaff_SS,&local_26);
    }
    ppuVar4 = _local_1a;
    uVar13 = (undefined2)((ulong)*local_32 >> 0x10);
    iVar12 = (int)*local_32;
    iVar19 = (int)((ulong)_local_1a >> 0x10);
    *(undefined2 *)(iVar12 + 0x40) = local_1a;
    *(undefined2 *)(iVar12 + 0x42) = iVar19;
    puVar16 = (uint *)((int)*local_32 + 0x32);
    *puVar16 = *puVar16 | 0x220;
    if ((iVar10 != 0) && (*(int *)((int)*local_32 + 0x20) < 9)) {
      puVar16 = (uint *)((int)*local_32 + 0x32);
      *puVar16 = *puVar16 | 0x100;
    }
    _local_1a = ppuVar4;
    if ((local_26[8] != 0) || (local_26[9] != 0)) {
      *(byte **)(undefined4 *)&DAT_1628_0dba = param_1;
      *(uint *)((int)(undefined4 *)&DAT_1628_0dba + 2) = param_2;
      FUN_1340_0ca6(*(int *)((int)*(undefined4 *)ppuVar4 + 0x20),0,6,
                    CONCAT22(*(int *)((int)plVar9 + 2),(int)*local_32));
      *(undefined2 *)(undefined4 *)&DAT_1628_0dba = 0;
      *(undefined2 *)((int)(undefined4 *)&DAT_1628_0dba + 2) = 0;
      uVar13 = (undefined2)((ulong)*local_32 >> 0x10);
      iVar6 = (int)*local_32;
      *(undefined2 *)(iVar6 + 0x40) = 0;
      *(undefined2 *)(iVar6 + 0x42) = 0;
      puVar16 = (uint *)((int)*local_32 + 0x32);
      *puVar16 = *puVar16 & 0xffdf;
    }
  }
  else {
    local_20 = uVar17;
    local_e = FUN_1130_05c4((ulong)uVar8);
    iVar12 = (int)((ulong)local_e >> 0x10);
    puVar3 = (uint *)local_e;
    if ((puVar3 != (uint *)0x0) || (iVar12 != 0)) {
      local_16 = FUN_1130_05c4(local_20);
      iVar11 = (int)((ulong)local_16 >> 0x10);
      if (((uint *)local_16 != (uint *)0x0) || (iVar11 != 0)) {
        FUN_1008_05b0((undefined2 *)CONCAT22(puVar3[1],(undefined2 *)*local_e),
                      (undefined2 *)CONCAT22(param_4,param_3),uVar8);
        FUN_1578_0e7f();
        param_1 = (byte *)*local_16;
        param_2 = ((uint *)local_16)[1];
        local_26 = (undefined2 *)*local_e;
        uStack_24 = puVar3[1];
        local_38 = (undefined2 *)*local_e;
        uStack_36 = puVar3[1];
        local_26[8] = 0;
        local_26[9] = 0;
        local_26[10] = (undefined2)local_20;
        local_26[0xb] = local_20._2_2_;
        uVar17 = local_20;
        goto LAB_1578_171a;
      }
    }
    FUN_1080_090a((long *)CONCAT22(iVar6,plVar9));
    local_32 = (long *)0x0;
  }
LAB_1578_18f3:
  if (((uint *)local_e != (uint *)0x0) || (local_e._2_2_ != 0)) {
    FUN_1130_0c8e((long *)(uint *)local_e,local_e._2_2_);
  }
  if (((uint *)local_16 != (uint *)0x0) || (local_16._2_2_ != 0)) {
    FUN_1130_0c8e((long *)(uint *)local_16,local_16._2_2_);
  }
  return local_32;
}


