
/* ==== FUN_1058_0880 @ 1058:0880 ==== 
 * signature: uint __stdcall16far FUN_1058_0880(long * param_1)
 * body: 1058:0880-1058:08dc;1058:08de-1058:0a3f
 */

uint __stdcall16far FUN_1058_0880(long *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar9;
  undefined2 uVar10;
  undefined4 local_6;
  ulong uVar8;
  
  if ((param_1._2_2_ | (uint)(long *)param_1) != 0) {
    local_6._2_2_ = (undefined2)((ulong)*param_1 >> 0x10);
    iVar9 = (int)*param_1;
    plVar1 = (long *)((int)*param_1 + 4);
    *plVar1 = *plVar1 + -1;
    piVar6 = DAT_1620_bce2;
    if (*(long *)(iVar9 + 4) < 1) {
      iVar3 = *(int *)(iVar9 + 0x14);
      if (*(int *)(iVar9 + 0x20) != 0 || (long *)*(int *)(iVar9 + 0x1e) != (long *)0x0) {
        FUN_15e8_b3bc((long *)CONCAT22(*(int *)(iVar9 + 0x20),(long *)*(int *)(iVar9 + 0x1e)));
        iVar9 = (int)*param_1;
        local_6._2_2_ = *(undefined2 *)((int)(long *)param_1 + 2);
      }
      if (*(int *)(iVar9 + 0x24) != 0 || (long *)*(int *)(iVar9 + 0x22) != (long *)0x0) {
        FUN_10d8_0324((long *)CONCAT22(*(int *)(iVar9 + 0x24),(long *)*(int *)(iVar9 + 0x22)));
        iVar9 = (int)*param_1;
        local_6._2_2_ = *(undefined2 *)((int)(long *)param_1 + 2);
      }
      if ((*(byte *)(iVar9 + 0x26) & 1) != 0) {
        FUN_1058_0774((long *)*(undefined4 *)(iVar9 + 0x1a));
        iVar9 = (int)*param_1;
        local_6._2_2_ = *(undefined2 *)((int)(long *)param_1 + 2);
      }
      if (-1 < *(int *)(iVar9 + 0x18)) {
        puVar5 = (undefined4 *)*(undefined4 *)(iVar3 * 0x16 + (int)*(undefined4 *)piVar6 + 0x22);
        FUN_15f0_3e32(*(int *)(iVar9 + 0x18),(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
        iVar9 = (int)*param_1;
        local_6._2_2_ = *(undefined2 *)((int)(long *)param_1 + 2);
      }
      local_6 = CONCAT22(local_6._2_2_,iVar9);
      if ((*(byte *)(iVar9 + 0x26) & 2) != 0) {
        FUN_11d8_0a40('\0',(int *)param_1);
        local_6 = *param_1;
      }
      uVar10 = (undefined2)((ulong)*(undefined4 *)piVar6 >> 0x10);
      iVar9 = (int)*(undefined4 *)piVar6;
      puVar4 = (undefined4 *)*(undefined2 *)(iVar3 * 0x16 + iVar9 + 0x1e);
      uVar10 = *(undefined2 *)(iVar3 * 0x16 + iVar9 + 0x20);
      if ((*(byte *)((int)local_6 + 0x27) & 1) != 0) {
        FUN_15f0_9af8(*(int *)((int)*param_1 + 0x12),puVar4,uVar10);
        local_6 = *param_1;
      }
      FUN_15f0_9916(*(int *)((int)local_6 + 0x12),puVar4,uVar10);
      uVar7 = FUN_1058_0774(param_1);
      if ((*(byte *)((int)*puVar4 + 0x26) & 8) != 0) {
        uVar7 = FUN_15f0_9a8e(puVar4,uVar10);
      }
      uVar8 = (ulong)uVar7;
      piVar2 = (int *)((int)*puVar4 + 0x24);
      *piVar2 = *piVar2 + -1;
      if ((*(int *)((int)*puVar4 + 0x24) < 1) && ((*(byte *)((int)*puVar4 + 0x26) & 2) != 0)) {
        uVar7 = FUN_11c0_02fe(iVar3,piVar6);
        uVar8 = (ulong)uVar7;
      }
      return (uint)CONCAT31((int3)(uVar8 >> 8),1);
    }
  }
  return (param_1._2_2_ | (uint)(long *)param_1) & 0xff00;
}


