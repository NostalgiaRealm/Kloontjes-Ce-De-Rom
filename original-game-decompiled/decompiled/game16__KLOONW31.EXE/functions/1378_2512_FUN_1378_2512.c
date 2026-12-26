
/* ==== FUN_1378_2512 @ 1378:2512 ==== 
 * signature: undefined __stdcall16far FUN_1378_2512(int param_1, uint param_2, uint param_3, long * param_4)
 * body: 1378:2512-1378:25e2;1378:25e4-1378:2634;1378:2636-1378:265a;1378:265c-1378:27f4;1378:27f6-1378:282e
 */

void __stdcall16far FUN_1378_2512(int param_1,uint param_2,uint param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint extraout_DX;
  undefined2 uVar10;
  undefined4 uVar11;
  uint local_12;
  uint local_10;
  undefined4 local_8;
  uint local_4;
  
  uVar5 = *(uint *)((int)(long *)param_4 + 2);
  local_10 = param_2;
  if ((int)param_3 < (int)param_2) {
    local_10 = param_3;
  }
  if ((int)param_2 < (int)param_3) {
    param_2 = param_3;
  }
  iVar3 = (int)*param_4;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    uVar10 = (undefined2)((ulong)*param_4 >> 0x10);
    local_12 = param_2;
    if (param_1 != 0) {
      iVar1 = *(int *)(iVar3 + 0x3c);
      uVar4 = FUN_1128_0000((int)*(undefined4 *)(iVar3 + 0x3e),
                            (int)((ulong)*(undefined4 *)(iVar3 + 0x3e) >> 0x10));
      uVar2 = *(undefined4 *)*(undefined4 *)(iVar3 + 0x3e);
      if (DAT_1628_0634 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_11e0_0498(local_10,(long *)param_4,param_4._2_2_);
      }
      uVar5 = FUN_1378_1c46(0,local_4,local_10,uVar2);
      if (DAT_1628_0634 == 0) {
        uVar6 = local_10 - 1;
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = FUN_10a8_02e8(local_10,param_4);
      }
      if (DAT_1628_0634 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_11e0_0498(uVar6,(long *)param_4,param_4._2_2_);
      }
      while ((0 < (int)uVar6 && (uVar7 = FUN_1378_1c46(uVar5,local_4,uVar6,uVar2), uVar7 != 0))) {
        if (DAT_1628_0634 == 0) {
          uVar6 = uVar6 - 1;
          if ((int)uVar6 < 0) {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = FUN_10a8_02e8(uVar6,param_4);
        }
        if (DAT_1628_0634 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = FUN_11e0_0498(uVar6,(long *)param_4,param_4._2_2_);
        }
      }
      local_10 = uVar6;
      if (0 < (int)uVar6) {
        if (DAT_1628_0634 == 0) {
          local_10 = *(uint *)((int)*param_4 + 0x3c);
          if ((int)(uVar6 + 1) < (int)local_10) {
            local_10 = uVar6 + 1;
          }
        }
        else {
          uVar11 = FUN_10a8_036e(uVar6,(long *)param_4,param_4._2_2_);
          local_10 = (uint)uVar11;
        }
      }
      if ((int)param_2 < iVar1) {
        if (DAT_1628_0634 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = FUN_11e0_0498(param_2,(long *)param_4,param_4._2_2_);
        }
        uVar5 = FUN_1378_1c46(0,local_4,param_2,uVar2);
        while (((int)local_12 < iVar1 &&
               (uVar6 = FUN_1378_1c46(uVar5,local_4,local_12,uVar2), uVar6 != 0))) {
          if (DAT_1628_0634 == 0) {
            uVar7 = *(uint *)((int)*param_4 + 0x3c);
            uVar6 = local_12 + 1;
            local_12 = uVar7;
            if ((int)uVar6 < (int)uVar7) {
              local_12 = uVar6;
            }
          }
          else {
            uVar11 = FUN_10a8_036e(local_12,(long *)param_4,param_4._2_2_);
            local_12 = (uint)uVar11;
          }
          if (DAT_1628_0634 != 0) {
            FUN_11e0_0498(local_12,(long *)param_4,param_4._2_2_);
          }
        }
      }
      FUN_1128_0050((byte)uVar4,*(long *)(iVar3 + 0x3e));
      uVar5 = extraout_DX;
    }
    if ((*(int *)(iVar3 + 0x20) == *(int *)(iVar3 + 0x22)) || (local_12 == local_10)) {
      FUN_10a8_0b44((undefined *)0x88a,0x1350,0,param_4);
      *(uint *)(iVar3 + 0x20) = local_10;
      *(uint *)(iVar3 + 0x22) = local_12;
      FUN_10a8_0b44((undefined *)0x88a,0x1350,1,param_4);
    }
    else {
      puVar8 = (ulong *)FUN_1060_0590();
      uVar6 = uVar5 | (uint)puVar8;
      if (uVar6 != 0) {
        puVar9 = (ulong *)FUN_1060_0590();
        local_8 = (ulong *)CONCAT22(uVar6,puVar9);
        if (uVar6 != 0 || puVar9 != (ulong *)0x0) {
          uVar4 = *(undefined2 *)(iVar3 + 0x38);
          *(undefined2 *)(iVar3 + 0x38) = 1;
          FUN_1350_0ca2();
          FUN_10a8_0b44((undefined *)0x590,0x1158,0,param_4);
          FUN_1350_0a06(local_8);
          *(undefined2 *)(iVar3 + 0x38) = 1;
          *(uint *)(iVar3 + 0x20) = local_10;
          *(uint *)(iVar3 + 0x22) = local_12;
          FUN_1350_0ca2();
          FUN_10a8_0b44((undefined *)0x590,0x1158,0,param_4);
          FUN_1350_0a06((ulong *)CONCAT22(uVar5,puVar8));
          *(undefined2 *)(iVar3 + 0x38) = uVar4;
          FUN_1350_0cc4((ulong *)CONCAT22(uVar5,puVar8),local_8,(ulong *)CONCAT22(uVar5,puVar8));
          FUN_1350_1278((ulong *)CONCAT22(uVar5,puVar8));
          FUN_1060_081e(local_8);
        }
        FUN_1060_081e((ulong *)CONCAT22(uVar5,puVar8));
        return;
      }
    }
  }
  return;
}


