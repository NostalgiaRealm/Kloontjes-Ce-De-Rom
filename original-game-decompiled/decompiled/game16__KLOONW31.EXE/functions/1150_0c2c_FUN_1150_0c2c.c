
/* ==== FUN_1150_0c2c @ 1150:0c2c ==== 
 * signature: undefined __stdcall16far FUN_1150_0c2c(long param_1, long param_2, undefined4 * param_3, int param_4, undefined4 * param_5, int param_6, ulong * param_7)
 * body: 1150:0c2c-1150:0c84;1150:0c86-1150:0e16;1150:0e18-1150:0e98;1150:0e9a-1150:0f7a;1150:0f7c-1150:1093
 */

void __stdcall16far
FUN_1150_0c2c(long param_1,long param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
             int param_6,ulong *param_7)

{
  ulong *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_3a;
  int local_38;
  int local_30;
  int local_2e;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1e;
  int local_1a;
  int local_18;
  uint *local_16;
  undefined4 *local_12;
  int local_e;
  uint local_c;
  int local_a;
  uint local_8;
  uint *local_6;
  
  if ((param_6 == 0 && param_5 == (undefined4 *)0x0) ||
     (param_4 == 0 && param_3 == (undefined4 *)0x0)) {
    local_a = 0;
    local_2e = 0;
    local_30 = 0x7fff;
    local_28 = 0;
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_a = FUN_1378_2830((int *)CONCAT22(unaff_SS,&local_30),(int *)CONCAT22(unaff_SS,&local_2e),
                            param_1,param_2,(undefined4 *)CONCAT22(param_6,param_5));
    if (0 < local_2e) {
      local_2e = local_2e + -1;
    }
    local_28 = *param_5;
    local_2c = (undefined4 *)*param_3;
  }
  lVar13 = 2;
  uVar12 = FUN_1010_010a((int)(ulong *)param_7,param_7._2_2_);
  local_3a = (int)(CONCAT22((int)((ulong)uVar12 >> 0x10) - (uint)((uint)uVar12 < 0x62),
                            (uint)uVar12 - 0x62) / lVar13);
  if (*(int *)((int)*param_7 + 0x50) == -1) {
    local_24 = (undefined4 *)FUN_1090_053a((ulong *)param_7,param_7._2_2_);
  }
  else {
    local_24 = (undefined4 *)0x0;
  }
  *(undefined2 *)((int)*param_7 + 0x5e) = 0;
  if (*(long *)((int)*param_7 + 0x3e) == 0) {
    uVar8 = 0;
  }
  else {
    uVar12 = *(undefined4 *)((int)*param_7 + 0x3e);
    uVar12 = FUN_1010_010a((int)uVar12,(int)((ulong)uVar12 >> 0x10));
    uVar8 = (uint)uVar12;
  }
  *(uint *)((int)*param_7 + 0x3c) = uVar8;
  if ((int)uVar8 < *(int *)((int)*param_7 + 0x20)) {
    *(uint *)((int)*param_7 + 0x20) = uVar8;
  }
  if ((int)uVar8 < *(int *)((int)*param_7 + 0x22)) {
    *(uint *)((int)*param_7 + 0x22) = uVar8;
  }
  if (((0 < (int)uVar8) && (*(long *)((int)*param_7 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)((int)*param_7 + 0x3e) != 0)) {
    FUN_10a0_03e6(1,(int *)param_7);
    FUN_10a0_01d2((undefined1 *)0x0,1,param_7);
    DAT_1628_283c = 0;
    if ((local_24 == (undefined4 *)0x0) || (*(int *)((int)*param_7 + 0x18) != -1)) {
      local_1e = (ulong *)0x0;
    }
    else {
      puVar1 = (ulong *)*(long *)((int)*local_24 + 8);
      local_1e = puVar1;
      if (puVar1 != (ulong *)0x0) {
        lVar14 = 4;
        local_1e._2_2_ = (int)((ulong)puVar1 >> 0x10);
        iVar5 = local_1e._2_2_;
        lVar13 = FUN_1010_010a((int)(ulong *)puVar1,iVar5);
        local_40 = (int)(lVar13 / lVar14);
        local_20 = 0;
      }
    }
    if (*(int *)((int)*param_7 + 0x48) < 0) {
      puVar2 = (undefined *)0x0;
      uVar10 = 0;
    }
    else {
      uVar10 = (undefined2)(*param_7 >> 0x10);
      iVar5 = (int)*param_7;
      puVar2 = (undefined *)*(undefined2 *)(iVar5 + 0x26);
      uVar10 = *(undefined2 *)(iVar5 + 0x28);
    }
    uVar11 = (undefined2)(*param_7 >> 0x10);
    iVar6 = (int)*param_7;
    iVar5 = *(int *)(iVar6 + 6);
    iVar6 = *(int *)(iVar6 + 2);
    local_18 = 0;
    local_44 = DAT_1628_283c;
    local_3c = local_20 << 2;
    local_1a = 0;
    local_e = 0;
    local_8 = 0;
    local_38 = 0;
    local_12 = local_2c;
    local_16 = (uint *)CONCAT22((int)((ulong)local_28 >> 0x10),(uint *)((int)local_28 + 2));
    iVar3 = 0;
    do {
      iVar9 = iVar3;
      if (iVar9 < local_2e) {
        local_c = local_8;
        local_8 = *local_16;
        if (local_24 != (undefined4 *)0x0) {
          local_44 = *local_12;
        }
      }
      else if (local_18 == 0) {
        local_c = local_8;
        local_8 = FUN_1150_074e((undefined *)CONCAT22(uVar10,puVar2),iVar5 - iVar6,uVar8,local_8,
                                *(undefined4 *)*(undefined4 *)((int)*param_7 + 0x3e),
                                (undefined4 *)local_24,(int)((ulong)local_24 >> 0x10),
                                (long *)param_7);
        iVar3 = DAT_1628_2838;
        iVar4 = DAT_1628_283a;
        if (((int)DAT_1628_283c != 0) && (DAT_1628_283c._2_2_ != 0)) {
          iVar3 = (int)DAT_1628_283c;
          iVar4 = DAT_1628_283c._2_2_;
        }
        local_44 = CONCAT22(iVar4,iVar3);
        if ((param_1 < (int)local_8) && (local_30 < local_a)) {
          local_6 = (uint *)(local_30 * 2 + (int)local_28 + 2);
          puVar7 = local_6;
          iVar3 = local_30;
          do {
            local_1a = iVar9;
            if (*puVar7 == local_8) {
              local_18 = 1;
              local_e = iVar3 - iVar9;
              break;
            }
            puVar7 = puVar7 + 1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < local_a);
        }
      }
      else {
        local_c = local_8;
        local_8 = *(uint *)((int)local_28 + (local_e + iVar9) * 2 + 2);
        if (local_24 != (undefined4 *)0x0) {
          local_44 = ((undefined4 *)local_2c)[local_e + iVar9];
        }
        if ((local_e - local_a) + iVar9 == -1) {
          local_8 = 0;
        }
      }
      if (local_3a <= iVar9) {
        FUN_10c0_00f4((ulong)(uint)((local_3a + 0x71) * 2),(ulong *)param_7,param_7._2_2_);
        iVar3 = FUN_1088_020c();
        local_3a = local_3a + 0x40;
        if (iVar3 != 0) goto LAB_1150_1075;
      }
      *(uint *)((int)*param_7 + local_38 + 0x60) = local_c;
      local_38 = local_38 + 2;
      local_12 = (undefined4 *)CONCAT22(local_12._2_2_,(undefined4 *)local_12 + 1);
      local_16 = (uint *)CONCAT22(local_16._2_2_,(uint *)local_16 + 1);
      iVar3 = iVar9 + 1;
      if (local_1e != (ulong *)0x0) {
        if (local_40 <= local_20) {
          if (0x3fff < local_40 + 0x41) goto LAB_1150_1075;
          FUN_10c0_00f4((ulong)(uint)((local_40 + 0x41) * 4),(ulong *)local_1e,
                        (int)((ulong)local_1e >> 0x10));
          iVar4 = FUN_1088_020c();
          local_40 = local_40 + 0x40;
          if (iVar4 != 0) goto LAB_1150_1075;
        }
        *(undefined4 *)((int)*local_1e + local_3c) = local_44;
        local_3c = local_3c + 4;
        local_20 = local_20 + 1;
        DAT_1628_283c = 0;
      }
    } while (0 < (int)local_8);
    *(int *)((int)*param_7 + 0x5e) = iVar3;
    FUN_10c0_00f4((ulong)(uint)((iVar9 + 0x32) * 2),(ulong *)param_7,param_7._2_2_);
    uVar10 = (undefined2)(*param_7 >> 0x10);
    iVar5 = (int)*param_7;
    *(undefined2 *)(iVar5 + iVar3 * 2 + 0x60) = *(undefined2 *)(iVar5 + 0x3c);
    if (local_1e != (ulong *)0x0) {
      FUN_10c0_00f4((ulong)(uint)((local_20 + 1) * 4),(ulong *)local_1e,
                    (int)((ulong)local_1e >> 0x10));
    }
LAB_1150_1075:
    FUN_10a0_01d2((undefined1 *)0x0,0,param_7);
    FUN_10a0_03e6(0,(int *)param_7);
  }
  return;
}


