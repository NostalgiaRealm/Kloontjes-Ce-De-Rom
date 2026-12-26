
/* ==== FUN_1610_59d0 @ 1610:59d0 ==== 
 * signature: undefined __stdcall16far FUN_1610_59d0(int param_1, char * param_2)
 * body: 1610:59d0-1610:59ee;1610:59f0-1610:5b44;1610:5b46-1610:5b85
 */

void __stdcall16far FUN_1610_59d0(int param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined2 uStack_e;
  int local_c;
  undefined4 local_a;
  ulong *local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  if (*param_2 == '\x03') {
    uVar6 = (undefined2)((ulong)*(undefined4 *)(pcVar4 + 2) >> 0x10);
    iVar3 = (int)*(undefined4 *)(pcVar4 + 2);
    local_6 = (ulong *)*(undefined4 *)(iVar3 + 0x10);
    local_a = (long)*(int *)(pcVar4 + 0x20);
    local_12 = *(undefined4 *)(iVar3 + 0x1e);
    uStack_e = *(undefined2 *)(iVar3 + 0x22);
    local_c = *(int *)(pcVar4 + 0x12) - *(int *)(pcVar4 + 0xe);
    if (*(char *)0x4649 != '\0') {
      FUN_1018_011e((uint *)CONCAT22(unaff_SS,&local_12));
    }
    FUN_1018_00f6(0,25000,(int *)*local_6);
    FUN_1018_00f6(0,25000,(int *)CONCAT22((int)(*local_6 >> 0x10),(int *)((int)*local_6 + 8)));
    if (param_1 < 0) {
      uVar2 = (*(int *)(pcVar4 + 0x22) - param_1) + local_c;
      iVar3 = (int)uVar2 >> 0xf;
      if ((local_a._2_2_ <= iVar3) && ((local_a._2_2_ < iVar3 || ((uint)local_a < uVar2)))) {
        param_1 = (*(int *)(pcVar4 + 0x22) - (uint)local_a) + local_c;
      }
    }
    if (0 < param_1) {
      if (*(int *)(pcVar4 + 0x22) - param_1 < 0) {
        param_1 = *(int *)(pcVar4 + 0x22);
      }
    }
    FUN_1080_0d30((byte *)0x16201972);
    piVar1 = (int *)*local_6;
    FUN_1378_15f0(local_6,(ulong)(uint)(((((int *)piVar1)[4] - *(int *)(pcVar4 + 0x22)) - *piVar1) +
                                       param_1));
    FUN_1018_00f6(0,-25000,(int *)*local_6);
    FUN_1018_00f6(0,-25000,(int *)CONCAT22((int)(*local_6 >> 0x10),(int *)((int)*local_6 + 8)));
    piVar1 = (int *)*local_6;
    *(int *)((int)*(undefined4 *)(pcVar4 + 2) + 0x24) = ((int *)piVar1)[4] - *piVar1;
    *(undefined2 *)(pcVar4 + 0x22) = *(undefined2 *)((int)*(undefined4 *)(pcVar4 + 2) + 0x24);
    if (*(char *)0x4649 != '\0') {
      FUN_15d0_951a();
      return;
    }
  }
  else {
    if (*param_2 != '\f') {
      return;
    }
    iVar3 = (*(int *)(pcVar4 + 0xe) - *(int *)(pcVar4 + 0x12)) + *(int *)(pcVar4 + 0x20);
    piVar1 = (int *)(pcVar4 + 0x22);
    *piVar1 = *piVar1 + param_1;
    if (*piVar1 < 0) {
      (pcVar4 + 0x22)[0] = '\0';
      (pcVar4 + 0x22)[1] = '\0';
    }
    if (iVar3 < *(int *)(pcVar4 + 0x22)) {
      *(int *)(pcVar4 + 0x22) = iVar3;
    }
    *(undefined2 *)((int)*(undefined4 *)(pcVar4 + 2) + 0x22) = *(undefined2 *)(pcVar4 + 0x22);
  }
  return;
}


