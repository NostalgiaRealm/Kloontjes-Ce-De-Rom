
/* ==== FUN_15e0_725e @ 15e0:725e ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_725e(undefined2 param_1, int * param_2, undefined2 * param_3)
 * body: 15e0:725e-15e0:7416;15e0:7418-15e0:7499
 */

undefined2 __stdcall16far FUN_15e0_725e(undefined2 param_1,int *param_2,undefined2 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulong *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  ulong uVar11;
  undefined2 *puVar12;
  int iVar13;
  long local_2e [6];
  ulong local_16;
  undefined4 local_12;
  long local_e;
  long *local_8;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  puVar12 = (undefined2 *)param_3;
  iVar13 = (int)((ulong)param_3 >> 0x10);
  if ((char)piVar4[9] == '\0') {
    FUN_1488_0d76(*(long *)(piVar4 + 5),0x44524346,puVar12,iVar13);
    uVar2 = FUN_15e0_71b2(0,*(long *)(piVar4 + 5),*param_2,puVar12,iVar13);
    uVar11 = (ulong)uVar2;
    if (*(int *)0x4656 != 0) goto LAB_15e0_7494;
  }
  else {
    iVar8 = 1;
    uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar5 + 8)) {
      iVar6 = 0x18;
      do {
        iVar5 = iVar5 + iVar6;
        local_6 = CONCAT22(uVar10,iVar5 + -4);
        if ((*(char *)(iVar5 + 0x10) == '\0') || (*(char *)((int)piVar4 + 0x13) != '\0')) {
          uVar2 = FUN_15e0_71b2((uint)(*(char *)(iVar5 + 0x10) != '\0'),*(long *)(iVar5 + 4),iVar8,
                                puVar12,iVar13);
          uVar11 = (ulong)uVar2;
          if (*(int *)0x4656 != 0) goto LAB_15e0_7494;
        }
        iVar6 = iVar6 + 0x18;
        iVar8 = iVar8 + 1;
        uVar10 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (iVar8 <= *(int *)(iVar5 + 8));
    }
  }
  local_12._2_2_ = (uint)((ulong)*(undefined4 *)(piVar4 + 1) >> 0x10);
  iVar5 = local_12._2_2_ + -1;
  local_12._0_2_ = (int)*(undefined4 *)(piVar4 + 1);
  local_12 = CONCAT22(iVar5,(int)local_12);
  puVar3 = (ulong *)FUN_1498_0656((undefined2 *)&local_6,CONCAT22(iVar5,(int)local_12));
  local_16 = *puVar3;
  iVar5 = *(int *)((int)puVar3 + 2);
  while (uVar11 = local_16, iVar5 != 0) {
    local_12._0_2_ = (int)local_16;
    uVar11 = local_16 & 0xffff;
    if (piVar4[3] <= (int)local_12) {
      if (piVar4[3] != (int)local_12) break;
      local_12._2_2_ = (uint)(local_16 >> 0x10);
      uVar11 = (ulong)local_12._2_2_;
      if (piVar4[4] < (int)local_12._2_2_) break;
    }
    local_12 = local_16;
    if ((((char)piVar4[9] == '\0') ||
        (*(char *)((int)*(undefined4 *)*DAT_1628_2592 + (int)local_12 * 0x18 + 0x10) == '\0')) ||
       (*(char *)((int)piVar4 + 0x13) != '\0')) {
      iVar8 = FUN_1010_0052(local_16);
      local_6 = CONCAT22(iVar5,iVar8);
      if (*(char *)(iVar8 + 0xe) != '\0') {
        local_e = *(long *)(iVar8 + 4);
        if (local_e < 1) {
          local_e = FUN_15c8_ebb4(0x43415374,param_3);
          uVar2 = FUN_15d0_1106((int)puVar12,iVar13);
          *(uint *)0x4656 = uVar2;
          uVar11 = (ulong)uVar2;
          if (uVar2 != 0) break;
          uVar10 = (undefined2)((ulong)local_6 >> 0x10);
          *(long *)((int)local_6 + 4) = local_e;
          pbVar1 = (byte *)((int)local_6 + 0xc);
          *pbVar1 = *pbVar1 | 0x80;
        }
        else {
          *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0x7f;
        }
        FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_2e),0xd,local_6);
        plVar7 = local_2e;
        local_8 = plVar7;
        for (; local_6 = *plVar7, local_6 != 0; plVar7 = plVar7 + 1) {
          uVar11 = FUN_1488_0d76(local_e,local_6,puVar12,iVar13);
          uVar11 = uVar11 & 0xffff;
          if (*(int *)0x4656 != 0) goto LAB_15e0_7494;
        }
      }
    }
    puVar3 = (ulong *)FUN_1498_0656((undefined2 *)&local_6,local_12);
    local_16 = *puVar3;
    iVar5 = *(int *)((int)puVar3 + 2);
  }
LAB_15e0_7494:
  return (int)uVar11;
}


