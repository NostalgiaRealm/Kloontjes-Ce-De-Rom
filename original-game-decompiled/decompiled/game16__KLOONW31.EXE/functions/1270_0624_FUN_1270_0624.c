
/* ==== FUN_1270_0624 @ 1270:0624 ==== 
 * signature: uint __stdcall16far FUN_1270_0624(int param_1, int param_2, int param_3)
 * body: 1270:0624-1270:08ee;1270:08f0-1270:0902;1270:0904-1270:0992;1270:0994-1270:0adf
 */

uint __stdcall16far FUN_1270_0624(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  int unaff_SS;
  undefined4 uVar13;
  int iVar14;
  long local_45c;
  undefined4 local_454 [256];
  ulong *local_54;
  int local_50;
  int local_4e [2];
  int local_4a;
  undefined4 local_46;
  undefined4 local_42;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  long *local_26;
  int local_22;
  int local_20;
  uint local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  int local_e;
  ulong *local_c;
  undefined4 uStack_a;
  uint local_6;
  uint local_4;
  
  if (param_3 != 0) {
    FUN_1268_034e(4);
  }
  iVar3 = FUN_1248_0c94();
  if (iVar3 < 1) {
    local_26 = FUN_1270_03c6(local_454,unaff_SS,(int *)CONCAT22(unaff_SS,&local_20),
                             (uint *)CONCAT22(unaff_SS,&local_1e),
                             (int *)CONCAT22(unaff_SS,&local_22),iVar3,(uint)(param_3 == 0));
  }
  else {
    local_26 = (long *)0x0;
    local_50 = iVar3;
    FUN_1268_032c((int *)CONCAT22(unaff_SS,local_4e));
    local_20 = 1;
  }
  FUN_1268_032c((undefined2 *)CONCAT22(unaff_SS,&local_2e));
  FUN_1268_032c((undefined2 *)CONCAT22(unaff_SS,&local_36));
  FUN_10b0_0a70((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_36,unaff_SS)
  ;
  uVar9 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar7 = (int)DAT_1628_2b18;
  if ((*(long *)(iVar7 + 0x68) == 0) || (*(long *)((int)*(undefined4 *)(iVar7 + 0x68) + 0x20) == 0))
  {
    local_16 = (code *)&UNK_1248_11f0;
  }
  else {
    local_16 = (code *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x68) + 0x20);
  }
  local_3e = local_2e;
  local_3a = local_2a;
  local_46 = local_36;
  local_42 = local_32;
  local_18 = FUN_1248_0c94();
  if (local_18 == 0x40) {
    uVar10 = (uint)((ulong)DAT_1628_2b18 >> 0x10);
    iVar7 = (int)DAT_1628_2b18;
    if (*(int *)(iVar7 + 6) < 0) {
      puVar8 = (undefined4 *)(iVar7 + 2);
      local_4 = uVar10;
      if ((*(byte *)(iVar7 + 7) & 0xc0) == 0xc0) {
        puVar2 = (undefined2 *)*puVar8;
        puVar8 = (undefined4 *)*puVar2;
        local_4 = ((undefined2 *)puVar2)[1];
      }
      if ((*(int *)(puVar8 + 1) < 0) && (8 < *(int *)(puVar8 + 8))) {
        local_18 = 0;
      }
    }
  }
  if (param_1 != 0) {
    iVar7 = FUN_1248_0c94();
    local_4 = iVar7 - 2;
    if (local_4 != 0) {
      FUN_1268_034e((ulong)local_4);
    }
  }
  if (iVar3 < 1) {
    uVar10 = *(uint *)((int)*local_26 + 4);
    local_4 = uVar10 & 0x3fff;
    if (param_3 == 0) {
      uVar4 = local_4;
      if (local_1e != 8) {
        uVar4 = (uVar10 << 3) / local_1e;
      }
    }
    else {
      uVar4 = (uint)(((ulong)uVar10 & 0xffff3fff) / (ulong)(local_1e >> 3));
    }
    uVar9 = (undefined2)((ulong)*local_26 >> 0x10);
    iVar3 = (int)*local_26;
    local_10 = *(int *)(iVar3 + 10) - *(int *)(iVar3 + 6);
    uVar10 = (uint)((long)(int)local_10 * (long)(int)uVar4);
    iVar3 = ((int)((ulong)((long)(int)local_10 * (long)(int)uVar4) >> 0x10) * 2 +
            (uint)CARRY2(uVar10,uVar10)) * 2 + (uint)CARRY2(uVar10 * 2,uVar10 * 2);
    lVar5 = CONCAT22(iVar3,local_1a);
    uStack_a = CONCAT22(iVar3,uVar10 * 4);
    uVar6 = 0x4000 - uVar4;
    iVar7 = ((-(uint)(0x4000 < uVar4) - ((int)uVar4 >> 0xf)) * 2 + (uint)CARRY2(uVar6,uVar6)) * 2 +
            (uint)CARRY2(uVar6 * 2,uVar6 * 2);
    local_6 = local_10;
    if ((iVar7 <= iVar3) && ((iVar7 < iVar3 || (uVar4 * -4 < uVar10 * 4)))) {
      local_6 = (int)(0x4000 / (long)(int)uVar4) - 1;
      local_45c = (long)(int)local_6;
      uStack_a = (long)(int)local_6 * (long)(int)uVar4 * 4;
      lVar5 = (local_45c * (int)((int)local_32 - (uint)local_36)) /
              (long)((int)local_2a - (int)local_2e);
      local_2a = CONCAT22(local_2a._2_2_,local_6 + (int)local_2e);
      iVar3 = (int)lVar5 + (uint)local_36;
      local_32 = CONCAT22(local_32._2_2_,iVar3);
      if (((int)local_3a <= (int)(local_6 + (int)local_2e)) || ((int)local_42 <= iVar3)) {
        local_2a = CONCAT22(local_2a._2_2_,(int)local_3a);
        local_32 = CONCAT22(local_32._2_2_,(int)local_42);
      }
    }
    uVar9 = (undefined2)((ulong)lVar5 >> 0x10);
    local_1a = (int)lVar5;
    puVar11 = (undefined2 *)&DAT_1628_1078;
    iVar7 = FUN_1078_031e(uStack_a,2);
    if (iVar7 == 0) {
      puVar11 = (undefined2 *)0x1008;
      FUN_1008_0584(&DAT_1620_fa66,1);
    }
    uVar12 = 0x1778;
    iVar3 = iVar7;
    local_c = (ulong *)GLOBALLOCK(puVar11,iVar7);
    uStack_a._2_2_ = 0;
    local_e = 0;
    uStack_a._0_2_ = uVar9;
    uVar10 = uStack_a._2_2_;
    if (0 < (int)local_10) {
      uVar10 = 0;
      uVar6 = local_6;
      local_1c = iVar7;
      local_12 = uVar4;
      do {
        if ((int)local_10 < (int)(local_e + uVar6)) {
          uVar6 = local_10 - local_e;
        }
        if (param_3 == 0) {
          if (local_1e == 8) {
            uVar12 = 0x1248;
            uVar10 = FUN_1248_1120(param_2,uVar10,(ulong *)CONCAT22((undefined2)uStack_a,local_c),
                                   uVar6,local_4,(int)local_454,unaff_SS);
          }
          else {
            uVar12 = 0x1330;
            uVar10 = FUN_1330_11dc(param_2,local_1e,uVar10,
                                   (ulong *)CONCAT22((undefined2)uStack_a,local_c),uVar6,local_4,
                                   local_454,unaff_SS);
          }
        }
        else if (local_1e == 0x20) {
          uVar12 = 0x1330;
          uVar10 = FUN_1330_10cc(uVar10,(ulong *)CONCAT22((undefined2)uStack_a,local_c),uVar6,
                                 local_4,local_20,local_22);
        }
        else if (local_1e == 0x10) {
          uVar12 = 0x1330;
          uVar13 = FUN_1330_0fb8(uVar10,(undefined1 *)CONCAT22((undefined2)uStack_a,local_c),uVar6,
                                 local_4,local_20,local_22);
          uVar10 = (uint)uVar13;
        }
        *(undefined2 *)((int)*local_26 + 0x10) = 1;
        *(undefined2 *)((int)*local_26 + 0x22) = 4;
        *(undefined2 *)((int)*local_26 + 0x24) = 8;
        *(undefined2 *)((int)*local_26 + 0x1e) = 0x10;
        *(undefined2 *)((int)*local_26 + 0x20) = 0x20;
        *(int *)((int)*local_26 + 4) = (uVar4 | 0xe000) << 2;
        *(ulong **)*local_26 = (ulong *)CONCAT22((undefined2)uStack_a,local_c);
        if ((int)local_2e <= (int)local_2a) {
          if ((int)(uint)local_36 <= (int)local_32) {
            (*(code *)local_16)(uVar12,0,local_18,&local_36);
          }
        }
        local_2e = CONCAT22(local_2e._2_2_,(int)local_2a);
        local_36 = CONCAT22(local_36._2_2_,(int)local_32);
        piVar1 = (int *)((int)*local_26 + 6);
        *piVar1 = *piVar1 + uVar6;
        if (((int)local_3a <= (int)((int)local_2a + uVar6)) ||
           (iVar7 = (int)local_32 + local_1a, iVar14 = (int)local_2a + uVar6,
           (int)local_42 <= (int)local_32 + local_1a)) {
          iVar7 = (int)local_42;
          iVar14 = (int)local_3a;
        }
        local_2a = CONCAT22(local_2a._2_2_,iVar14);
        local_32 = CONCAT22(local_32._2_2_,iVar7);
        local_e = local_e + uVar6;
        iVar7 = local_1c;
      } while (local_e < (int)local_10);
    }
  }
  else {
    local_10 = local_4a - local_4e[0];
    uVar9 = (undefined2)((ulong)((long)(int)local_10 * (long)iVar3) >> 0x10);
    puVar11 = (undefined2 *)&DAT_1628_1078;
    iVar7 = FUN_1078_031e((long)(int)local_10 * (long)iVar3,2);
    if (iVar7 == 0) {
      puVar11 = (undefined2 *)0x1008;
      FUN_1008_0584(&DAT_1620_fa66,1);
    }
    iVar14 = iVar7;
    uVar10 = local_10;
    local_c = (ulong *)GLOBALLOCK(puVar11);
    uVar12 = 0x1330;
    uStack_a._0_2_ = uVar9;
    uStack_a._2_2_ = FUN_1330_1466((ulong *)CONCAT22(uVar9,local_c),iVar14,uVar10,iVar3);
    local_54 = (ulong *)CONCAT22((undefined2)uStack_a,local_c);
    (*(code *)local_16)(0x1330,0,local_18,&local_36);
    iVar3 = param_2;
    uVar10 = uStack_a._2_2_;
  }
  uStack_a._2_2_ = uVar10;
  GLOBALUNLOCK(uVar12,iVar7,iVar3);
  FUN_10c0_056a(iVar7);
  if (local_26 != (long *)0x0) {
    FUN_1080_090a(local_26);
  }
  return uStack_a._2_2_;
}


