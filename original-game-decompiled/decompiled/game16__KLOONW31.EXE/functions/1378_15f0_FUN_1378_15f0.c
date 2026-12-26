
/* ==== FUN_1378_15f0 @ 1378:15f0 ==== 
 * signature: undefined __stdcall16far FUN_1378_15f0(ulong * param_1, undefined4 param_2)
 * body: 1378:15f0-1378:17f4
 */

void __stdcall16far FUN_1378_15f0(ulong *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong *puVar11;
  undefined2 uVar12;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 == (ulong *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  puVar11 = (ulong *)param_1;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)*param_1 + 0x42) != 0) {
    SENDMESSAGE(unaff_CS,-((int)param_2 / *(int *)((int)*param_1 + 0x18)),param_2._2_2_,0,0x406);
    FUN_1378_0004(puVar11,uVar12);
    return;
  }
  FUN_10a0_03e6(1,(int *)param_1);
  FUN_10a0_01d2((undefined1 *)0x0,1,param_1);
  uVar1 = *(undefined4 *)((int)*param_1 + 8);
  uVar2 = *(undefined4 *)((int)*param_1 + 0xc);
  uVar7 = *(uint *)((int)puVar11 + 2);
  uVar3 = **(undefined4 **)param_1;
  uVar4 = (*(undefined4 **)param_1)[1];
  local_14._0_2_ = (int)uVar3;
  local_1c._0_2_ = (int)uVar1;
  if ((int)local_1c < (int)local_14 + (int)param_2) {
    local_1c._0_2_ = (int)local_1c - (int)local_14;
    if ((int)local_1c < 0) {
      local_1c._0_2_ = 0;
    }
    param_2 = CONCAT22(param_2._2_2_,(int)local_1c);
  }
  local_14._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_1c._2_2_ = (int)((ulong)uVar1 >> 0x10);
  if (local_1c._2_2_ < local_14._2_2_ + param_2._2_2_) {
    iVar8 = local_1c._2_2_ - local_14._2_2_;
    if (-1 < local_1c._2_2_ - local_14._2_2_) goto LAB_1378_16d7;
  }
  else {
    local_10._2_2_ = (int)((ulong)uVar4 >> 0x10);
    uStack_18._2_2_ = (int)((ulong)uVar2 >> 0x10);
    iVar8 = param_2._2_2_;
    if (uStack_18._2_2_ <= local_10._2_2_ + param_2._2_2_) goto LAB_1378_16d7;
  }
  iVar8 = 0;
LAB_1378_16d7:
  local_1c = uVar1;
  uStack_18 = uVar2;
  local_14 = uVar3;
  local_10 = uVar4;
  if (((int)param_2 != 0) || (iVar8 != 0)) {
    puVar6 = (ulong *)FUN_1060_0590();
    local_6 = (ulong *)CONCAT22(uVar7,puVar6);
    uVar7 = uVar7 | (uint)puVar6;
    if (uVar7 != 0) {
      puVar6 = (ulong *)FUN_1060_0590();
      local_a = (ulong *)CONCAT22(uVar7,puVar6);
      if (uVar7 != 0 || puVar6 != (ulong *)0x0) {
        uVar10 = (undefined2)(*param_1 >> 0x10);
        iVar9 = (int)*param_1;
        if (*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) {
          local_c = 1;
          FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)param_1);
        }
        else {
          local_c = 0;
        }
        FUN_1368_0680(local_6,CONCAT22(iVar8,(int)param_2),&local_1c,unaff_SS);
        local_14 = CONCAT22(local_14._2_2_ + iVar8,(int)local_14 + (int)param_2);
        local_10 = CONCAT22(local_10._2_2_ + iVar8,(int)local_10 + (int)param_2);
        puVar5 = *(undefined4 **)param_1;
        uVar12 = *(undefined2 *)((int)puVar11 + 2);
        *puVar5 = local_14;
        puVar5[1] = local_10;
        FUN_1138_0628(local_a);
        FUN_1138_05d6(local_6);
        FUN_10a8_03c8(0,0,(long)*(int *)((int)*param_1 + 0x3c),0,(long *)0x0,(long *)0x0,param_1);
        if (local_c == 0) {
          FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)param_1);
        }
        FUN_1138_05d6(local_a);
        FUN_1060_081e(local_a);
      }
      FUN_1060_081e(local_6);
    }
  }
  FUN_10a0_01d2((undefined1 *)0x0,0,param_1);
  FUN_10a0_03e6(0,(int *)param_1);
  return;
}


