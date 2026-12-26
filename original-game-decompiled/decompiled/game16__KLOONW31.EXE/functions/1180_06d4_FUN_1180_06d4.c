
/* ==== FUN_1180_06d4 @ 1180:06d4 ==== 
 * signature: undefined2 __stdcall16far FUN_1180_06d4(int param_1, undefined2 param_2, int * param_3, int * param_4, int * param_5, int param_6)
 * body: 1180:06d4-1180:077a;1180:077c-1180:0934
 */

undefined2 __stdcall16far
FUN_1180_06d4(int param_1,undefined2 param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 uVar10;
  bool bVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  long *plVar14;
  uint local_26;
  int local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_4;
  local_a = param_3;
  local_c = param_1 / 2;
  local_18 = FUN_1618_1d4c(0,0,param_5);
  puVar12 = (undefined4 *)FUN_1618_1e92(0,0,param_5);
  local_1c = *puVar12;
  local_20 = FUN_1600_1ff2((undefined2 *)&local_1c,unaff_SS,param_6);
  local_22 = 0;
  if (local_18 - local_20 < 0x11d4) {
    FUN_1618_0ca8((int)(undefined2 *)&DAT_1628_11d4 + (uint)local_18,
                  local_18._2_2_ + (uint)(0xee2b < (uint)local_18),0,0,param_5);
    if (DAT_1628_11b2 != 0) {
      return 0xff94;
    }
  }
  uVar13 = FUN_1618_1e92(0,0,param_5);
  iVar5 = (int)((ulong)uVar13 >> 0x10);
  puVar2 = (undefined2 *)((uint)local_20 + (int)uVar13);
  local_26 = 2;
  local_10 = (int *)CONCAT22(iVar5 + (-(uint)((undefined2 *)0xfffd < puVar2) & 0xd4),puVar2 + 1);
  do {
    if (local_c == 0) {
LAB_1180_08e2:
      FUN_1600_206c(local_26,(undefined2 *)CONCAT22(iVar5,puVar2),param_6);
      iVar5 = ((int)local_26 >> 0xf) + local_20._2_2_ + (uint)CARRY2(local_26,(uint)local_20);
      local_1c = CONCAT22(iVar5,local_26 + (uint)local_20);
      FUN_1600_2042(CONCAT22(iVar5,local_26 + (uint)local_20),
                    (undefined4 *)CONCAT22(unaff_SS,&local_20),param_6);
      plVar14 = (long *)FUN_1618_1e92(0,0,param_5);
      *plVar14 = local_20;
      return 0;
    }
    local_14 = local_a;
    uVar10 = (undefined2)((ulong)local_a >> 0x10);
    piVar6 = (int *)local_a;
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    piVar8 = (int *)local_6;
    piVar7 = piVar6;
    iVar3 = local_c;
    while (*piVar7 == *piVar8) {
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) goto LAB_1180_08e2;
    }
    local_a = (int *)CONCAT22(uVar10,piVar7);
    local_c = iVar3;
    local_6._0_2_ = piVar8;
    local_6._2_2_ = uVar9;
    uVar13 = FUN_1008_04fc((uint)piVar7,uVar10,(uint)piVar6);
    piVar1 = local_10;
    local_22 = local_22 + (int)uVar13;
    piVar7 = (int *)local_10 + 1;
    iVar3 = local_10._2_2_ + (-(uint)((int *)0xfffd < (int *)local_10) & 0xd4);
    local_10._0_2_ = (int *)local_10 + 2;
    iVar4 = iVar3 + (-(uint)((int *)0xfffd < piVar7) & 0xd4);
    local_14 = local_a;
    uVar9 = (undefined2)((ulong)local_a >> 0x10);
    piVar8 = (int *)local_a;
    piVar6 = piVar8;
    do {
      if (*(int *)local_6 == *piVar6) break;
      *(int *)local_10 = *(int *)local_6;
      piVar6 = piVar6 + 1;
      local_6._0_2_ = (int *)local_6 + 1;
      bVar11 = (int *)0xfffd < (int *)local_10;
      local_10._0_2_ = (int *)local_10 + 1;
      if (bVar11) {
        iVar4 = iVar4 + 8;
      }
      local_c = local_c + -1;
    } while (local_c != 0);
    local_a = (int *)CONCAT22(uVar9,piVar6);
    local_10 = (int *)CONCAT22(iVar4,(int *)local_10);
    uVar13 = FUN_1008_04fc((uint)piVar6,uVar9,(uint)piVar8);
    iVar4 = (int)uVar13;
    local_26 = local_26 + 4 + iVar4;
    FUN_1600_206c(iVar4,piVar1,param_6);
    FUN_1600_206c(local_22,(int *)CONCAT22(iVar3,piVar7),param_6);
    local_22 = local_22 + iVar4;
  } while( true );
}


