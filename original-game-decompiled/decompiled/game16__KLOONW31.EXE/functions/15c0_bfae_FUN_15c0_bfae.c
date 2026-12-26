
/* ==== FUN_15c0_bfae @ 15c0:bfae ==== 
 * signature: uint __stdcall16far FUN_15c0_bfae(int param_1, undefined2 param_2, undefined2 param_3, int param_4, uint param_5, int param_6, undefined2 param_7, long param_8, undefined4 param_9, long * param_10)
 * body: 15c0:bfae-15c0:bfec;15c0:bfee-15c0:c028;15c0:c02a-15c0:c08e;15c0:c090-15c0:c0a6;15c0:c0a8-15c0:c1ec;15c0:c1ee-15c0:c217
 */

uint __stdcall16far
FUN_15c0_bfae(int param_1,undefined2 param_2,undefined2 param_3,int param_4,uint param_5,int param_6
             ,undefined2 param_7,long param_8,undefined4 param_9,long *param_10)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_22;
  undefined1 *local_20;
  uint local_1c;
  int local_1a;
  undefined2 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_24 = 0;
  if (1 < param_1) {
    local_22 = (int)param_5 / param_1;
    local_20 = (undefined1 *)FUN_15c0_b9a2((ulong *)0x0,(long)(int)local_22,&DAT_1620_2ebc);
    if ((int)((ulong)local_20 >> 0x10) == 0 && (undefined1 *)local_20 == (undefined1 *)0x0) {
      local_24 = DAT_1628_11b2;
      goto LAB_15c0_c1f3;
    }
  }
  local_1c = param_5 * 2;
  local_1a = (int)local_1c >> 0xf;
  local_18 = (undefined2 *)
             FUN_15c0_b9a2((ulong *)CONCAT22(unaff_SS,&local_2c),(long)(int)(param_5 * 3),
                           &DAT_1620_2eb0);
  iVar3 = (int)((ulong)local_18 >> 0x10);
  if (iVar3 == 0 && (undefined2 *)local_18 == (undefined2 *)0x0) {
    return DAT_1628_11b2;
  }
  local_a = 0;
  local_10 = CONCAT22(param_9._2_2_,param_6 + (int)param_9);
  local_6 = CONCAT22(iVar3,(uint)local_2c + (int)(undefined2 *)local_18);
  uVar1 = local_2c;
  while ((0 < param_8 && (0 < param_4))) {
    local_b = param_8 <= (long)(uVar1 - local_a);
    param_8._2_2_ = (int)((ulong)param_8 >> 0x10);
    iVar3 = param_8._2_2_;
    uVar2 = (uint)param_8;
    if (!(bool)local_b) {
      local_2c._0_2_ = (uint)uVar1;
      local_2c._2_2_ = (int)(uVar1 >> 0x10);
      local_a._2_2_ = (int)((ulong)local_a >> 0x10);
      iVar3 = (local_2c._2_2_ - local_a._2_2_) - (uint)((uint)local_2c < (uint)local_a);
      uVar2 = (uint)local_2c - (uint)local_a;
    }
    local_14 = CONCAT22(iVar3,uVar2);
    param_8 = CONCAT22((param_8._2_2_ - iVar3) - (uint)((uint)param_8 < uVar2),(uint)param_8 - uVar2
                      );
    local_28._0_2_ = (undefined2 *)local_18;
    local_28._2_2_ = (undefined2)((ulong)local_18 >> 0x10);
    puVar9 = (undefined2 *)
             CONCAT22(local_28._2_2_,(undefined2 *)((uint)local_a + (int)(undefined2 *)local_28));
    local_2c = uVar1;
    local_28 = local_18;
    local_24 = FUN_1078_0606(CONCAT22(iVar3,uVar2),puVar9,param_10);
    if (local_24 != 0) break;
    if (local_b == '\0') {
      uVar5 = FUN_1008_04fc((uint)local_6,(int)((ulong)local_6 >> 0x10),(uint)(undefined2 *)local_28
                           );
      iVar3 = (int)((ulong)uVar5 >> 0x10);
      if ((local_1a <= iVar3) && ((local_1a < iVar3 || (local_1c < (uint)uVar5)))) {
        while (0 < param_4) {
          piVar8 = (int *)CONCAT22(unaff_SS,&local_28);
          uVar5 = FUN_1008_04fc((uint)local_6,(int)((ulong)local_6 >> 0x10),
                                (uint)(undefined2 *)local_28);
          uVar2 = FUN_15c0_be88(local_22,param_1,param_5,(undefined1 *)local_20,
                                (int)((ulong)local_20 >> 0x10),(int *)CONCAT22(unaff_SS,&param_9),
                                (int)uVar5,piVar8);
          if ((char)uVar2 == '\0') goto LAB_15c0_c1ee;
          param_4 = param_4 + -1;
          uVar5 = FUN_1008_04fc((uint)local_6,(int)((ulong)local_6 >> 0x10),
                                (uint)(undefined2 *)local_28);
          iVar3 = (int)((ulong)uVar5 >> 0x10);
          if ((iVar3 <= local_1a) && ((iVar3 < local_1a || ((uint)uVar5 <= local_1c)))) break;
        }
      }
    }
    else {
      lVar4 = FUN_1008_04fc((uint)local_10,(int)((ulong)local_10 >> 0x10),(uint)param_9);
      if ((-1 < lVar4) && (((int)((ulong)lVar4 >> 0x10) != 0 || ((int)lVar4 != 0)))) {
        while (0 < param_4) {
          piVar8 = (int *)CONCAT22(unaff_SS,&local_28);
          uVar5 = FUN_1008_04fc((uint)local_6,(int)((ulong)local_6 >> 0x10),
                                (uint)(undefined2 *)local_28);
          uVar2 = FUN_15c0_be88(local_22,param_1,param_5,(undefined1 *)local_20,
                                (int)((ulong)local_20 >> 0x10),(int *)CONCAT22(unaff_SS,&param_9),
                                (int)uVar5,piVar8);
          if ((char)uVar2 == '\0') goto LAB_15c0_c1ee;
          param_4 = param_4 + -1;
          lVar4 = FUN_1008_04fc((uint)local_10,(int)((ulong)local_10 >> 0x10),(uint)param_9);
          if (((int)((ulong)lVar4 >> 0x10) == 0 || lVar4 < 0) && ((lVar4 < 0 || ((int)lVar4 == 0))))
          break;
        }
      }
    }
    puVar6 = (undefined2 *)local_18;
    uVar7 = (undefined2)((ulong)local_18 >> 0x10);
    puVar9 = local_28;
    local_a = FUN_1008_04fc((uint)local_6,(int)((ulong)local_6 >> 0x10),(uint)(undefined2 *)local_28
                           );
    FUN_1120_0a98(local_a,(undefined2 *)CONCAT22(uVar7,puVar6),puVar9);
    uVar1 = local_2c;
  }
  goto LAB_15c0_c1f3;
LAB_15c0_c1ee:
  local_24 = 0x2d;
LAB_15c0_c1f3:
  FUN_15c0_ba5c(0x2eb0,(uint *)&UINT_1628_1620);
  if (1 < param_1) {
    FUN_15c0_ba5c(0x2ebc,(uint *)&UINT_1628_1620);
  }
  return local_24;
}


