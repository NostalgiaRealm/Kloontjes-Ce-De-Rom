
/* ==== FUN_11a0_027c @ 11a0:027c ==== 
 * signature: undefined __stdcall16far FUN_11a0_027c(char param_1, int param_2, int * param_3)
 * body: 11a0:027c-11a0:031a;11a0:031c-11a0:039e;11a0:03a0-11a0:03b0
 */

void __stdcall16far FUN_11a0_027c(char param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 local_e;
  
  FUN_1120_0bea(0x14,*(undefined2 **)
                      *(undefined4 *)(param_2 * 0x16 + (int)*(undefined4 *)param_3 + 0x26));
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_3 + param_2 * 0x16;
  puVar2 = (undefined4 *)*(undefined2 *)(iVar5 + 0x1e);
  uVar7 = *(undefined2 *)(iVar5 + 0x20);
  if (param_1 == '\0') {
    *(undefined4 *)((int)*puVar2 + 0x18) = 0;
  }
  else {
    lVar3 = *(long *)((int)*puVar2 + 0x18);
    if (lVar3 != 0) {
      uVar8 = (undefined2)((ulong)*puVar2 >> 0x10);
      iVar6 = (int)*puVar2;
      iVar5 = *(int *)(iVar6 + 0x1c);
      iVar6 = *(int *)(iVar6 + 0x1e);
      if ((iVar5 != -1) || (iVar6 != -1)) {
        FUN_15c8_f020(CONCAT22(iVar6,iVar5),lVar3);
      }
      uVar8 = (undefined2)((ulong)*puVar2 >> 0x10);
      iVar6 = (int)*puVar2;
      iVar5 = *(int *)(iVar6 + 0x20);
      iVar6 = *(int *)(iVar6 + 0x22);
      if ((iVar5 != -1) || (iVar6 != -1)) {
        FUN_15c8_f020(CONCAT22(iVar6,iVar5),lVar3);
      }
    }
  }
  local_e = *(int *)((int)*puVar2 + 8);
  if (0 < local_e) {
    iVar5 = 0;
    do {
      plVar4 = (long *)*(undefined4 *)((int)*puVar2 + iVar5 + 0x60);
      if ((plVar4 != (long *)0x0) && ((*(byte *)((int)*plVar4 + 0x26) & 0x80) == 0)) {
        if (param_1 != '\0') {
          FUN_14f0_07e4((long *)plVar4,(int)((ulong)plVar4 >> 0x10));
        }
        FUN_1058_0880(plVar4);
      }
      iVar5 = iVar5 + 0xc;
      local_e = local_e + -1;
    } while (local_e != 0);
  }
  if (*(int *)((int)*puVar2 + 0x24) < 1) {
    FUN_11c0_02fe(param_2,param_3);
    return;
  }
  pbVar1 = (byte *)((int)*puVar2 + 0x26);
  *pbVar1 = *pbVar1 | 2;
  return;
}


