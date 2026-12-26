
/* ==== FUN_1348_06dc @ 1348:06dc ==== 
 * signature: undefined2 __stdcall16far FUN_1348_06dc(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, int param_9, int param_10, int * param_11, undefined2 param_12, int * param_13, undefined2 param_14)
 * body: 1348:06dc-1348:06fe;1348:0700-1348:071a;1348:071c-1348:0f88;1348:0f8a-1348:0f97
 */

/* WARNING: Removing unreachable block (ram,0x13480c5c) */
/* WARNING: Removing unreachable block (ram,0x13480c78) */
/* WARNING: Removing unreachable block (ram,0x13480a81) */
/* WARNING: Removing unreachable block (ram,0x13480a31) */
/* WARNING: Removing unreachable block (ram,0x13480a45) */
/* WARNING: Removing unreachable block (ram,0x13480bf5) */
/* WARNING: Removing unreachable block (ram,0x13480c09) */
/* WARNING: Removing unreachable block (ram,0x13480cc4) */

undefined2 __stdcall16far
FUN_1348_06dc(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8,int param_9,int param_10,int *param_11,
             undefined2 param_12,int *param_13,undefined2 param_14)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint *unaff_SS;
  uint *puVar10;
  ulong local_41e [256];
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  byte *local_12;
  int iStack_10;
  undefined4 local_e;
  ulong *local_a;
  uint local_8;
  undefined4 local_6;
  
  puVar10 = (uint *)&UINT_1628_1628;
  local_1e = 1;
  uVar2 = param_10 - param_8;
  local_6._0_2_ = (byte *)(uint)(DAT_1628_279c == 8);
  if ((param_13[0xf] == 0x10) && (DAT_1628_279c == 0x20)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_8 = (uint)(DAT_1628_279a == 8);
  if ((param_11[0xf] == 0x10) && (DAT_1628_279a == 0x20)) {
    local_6._2_2_ = 1;
  }
  else {
    local_6._2_2_ = 0;
  }
  uVar3 = param_13[2] & 0x3fff;
  uVar4 = param_11[2] & 0x3fff;
  local_1a = uVar2;
  local_16 = uVar3;
  local_14 = uVar4;
  local_18 = param_7;
  if ((bVar1) && (local_6._2_2_ != 0)) {
    local_12 = (byte *)((param_7 - param_13[3]) * uVar3 + (param_8 - param_13[4]) * 4 + *param_13);
    iStack_10 = param_13[1];
    local_e._0_2_ =
         (ulong *)((param_3 - param_11[3]) * uVar4 + (param_4 - param_11[4]) * 4 + *param_11);
    local_e._2_2_ = param_11[1];
    for (; param_7 < param_9; param_7 = param_7 + 1) {
      FUN_1008_05b0((undefined2 *)CONCAT22(local_e._2_2_,(ulong *)local_e),
                    (undefined2 *)CONCAT22(iStack_10,local_12),local_1a << 2);
      local_12 = (byte *)((int)local_12 + uVar3);
      local_e._0_2_ = (ulong *)((int)(ulong *)local_e + uVar4);
    }
  }
  else if ((DAT_1628_0d9c == 0) || ((!bVar1 || (local_8 == 0)))) {
    if (((byte *)local_6 == (byte *)0x0) || (local_6._2_2_ == 0)) {
      if ((((byte *)local_6 == (byte *)0x0) || (local_8 == 0)) ||
         (*(long *)*param_1 != *(long *)*param_2)) {
        if (((DAT_1628_279c == 1) && (DAT_1628_279a == 1)) &&
           ((((char)param_8 - (char)param_13[4] & 3U) == 0 &&
            ((uVar5 = param_4 - param_11[4], (uVar5 & 3) == 0 && ((uVar2 & 3) == 0)))))) {
          local_12 = (byte *)(((int)((param_8 - param_13[4]) + (param_8 - param_13[4] >> 0xf & 7U))
                              >> 3) + (param_7 - param_13[3]) * uVar3 + *param_13);
          iStack_10 = param_13[1];
          local_e._0_2_ =
               (ulong *)(((int)(uVar5 + ((int)uVar5 >> 0xf & 7U)) >> 3) +
                         (param_3 - param_11[3]) * uVar4 + *param_11);
          local_e._2_2_ = param_11[1];
          if (param_7 < param_9) {
            local_6._0_2_ = (byte *)0x0;
            local_8 = 0;
            do {
              FUN_1008_05b0((undefined2 *)CONCAT22(local_e._2_2_,(ulong *)local_e),
                            (undefined2 *)CONCAT22(iStack_10,local_12),
                            (int)(uVar2 + ((int)uVar2 >> 0xf & 7U)) >> 3);
              local_12 = (byte *)((int)local_12 + uVar3);
              local_e._0_2_ = (ulong *)((int)(ulong *)local_e + uVar4);
              param_7 = param_7 + 1;
            } while (param_7 < param_9);
          }
        }
        else {
          local_1e = 0;
        }
      }
      else {
        local_12 = (byte *)((param_8 - param_13[4]) + (param_7 - param_13[3]) * uVar3 + *param_13);
        iStack_10 = param_13[1];
        local_e._0_2_ =
             (ulong *)((param_4 - param_11[4]) + (param_3 - param_11[3]) * uVar4 + *param_11);
        local_e._2_2_ = param_11[1];
        for (; param_7 < param_9; param_7 = param_7 + 1) {
          FUN_1008_05b0((undefined2 *)CONCAT22(local_e._2_2_,(ulong *)local_e),
                        (undefined2 *)CONCAT22(iStack_10,local_12),uVar2);
          local_12 = (byte *)((int)local_12 + uVar3);
          local_e._0_2_ = (ulong *)((int)(ulong *)local_e + uVar4);
        }
      }
    }
    else {
      FUN_1340_33c6((ulong *)CONCAT22(unaff_SS,local_41e),*(undefined4 **)(param_13 + 0x15));
      local_12 = (byte *)((param_8 - param_13[4]) + (param_7 - param_13[3]) * local_16 + *param_13);
      iStack_10 = param_13[1];
      local_e._0_2_ =
           (ulong *)((param_3 - param_11[3]) * local_14 + (param_4 - param_11[4]) * 4 + *param_11);
      local_e._2_2_ = param_11[1];
      while (param_7 < param_9) {
        local_6._0_2_ = local_12;
        local_6._2_2_ = iStack_10;
        local_8 = local_e._2_2_;
        local_1c = 0;
        if (0 < (int)local_1a) {
          local_a = (ulong *)local_e;
          puVar7 = (ulong *)local_e;
          pbVar9 = local_12;
          uVar2 = local_1a;
          do {
            *puVar7 = local_41e[*pbVar9];
            uVar2 = uVar2 - 1;
            puVar7 = puVar7 + 1;
            pbVar9 = pbVar9 + 1;
          } while (uVar2 != 0);
        }
        local_12 = local_12 + local_16;
        local_e._0_2_ = (ulong *)((int)(ulong *)local_e + local_14);
        param_7 = param_7 + 1;
        local_18 = param_7;
      }
    }
  }
  else {
    local_12 = (byte *)((param_7 - param_13[3]) * uVar3 + (param_8 - param_13[4]) * 4 + *param_13);
    iStack_10 = param_13[1];
    local_e = (undefined1 *)
              CONCAT22(param_11[1],
                       (undefined1 *)
                       ((param_4 - param_11[4]) + (param_3 - param_11[3]) * uVar4 + *param_11));
    for (; local_18 < param_9; local_18 = local_18 + 1) {
      local_6 = (undefined1 *)CONCAT22(iStack_10,(undefined1 *)((int)local_12 + 1));
      local_1a = uVar2;
      if (iStack_10 != iStack_10 + (-(uint)((undefined2 *)0xfffe < local_12) & 0xd4)) {
        FUN_1340_046c(CONCAT22((((int)uVar2 >> 0xf) * 2 + (uint)CARRY2(uVar2,uVar2)) * 2 +
                               (uint)CARRY2(uVar2 * 2,uVar2 * 2),uVar2 * 4));
        if (*(long *)&DAT_1628_0dae == 0) {
          return 0;
        }
        FUN_1008_05b0((undefined2 *)*(undefined4 *)&DAT_1628_0dae,
                      (undefined2 *)CONCAT22(iStack_10,local_12),uVar2 << 2);
        local_6 = (undefined1 *)*(undefined4 *)&DAT_1628_0dae;
      }
      local_1c = 0;
      if (0 < (int)uVar2) {
        puVar6 = (undefined1 *)(ulong *)local_e;
        puVar8 = (undefined1 *)local_6;
        do {
          *puVar6 = *puVar8;
          uVar2 = uVar2 - 1;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 4;
          puVar10 = unaff_SS;
          local_a = (ulong *)(undefined1 *)(ulong *)local_e;
        } while (uVar2 != 0);
      }
      local_12 = (byte *)(uVar3 + (int)local_12);
      local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)((int)(ulong *)local_e + uVar4));
      uVar2 = local_1a;
      local_8 = local_e._2_2_;
    }
  }
  return local_1e;
}


