
/* ==== FUN_12a0_03f4 @ 12a0:03f4 ==== 
 * signature: undefined __stdcall16far FUN_12a0_03f4(int * param_1)
 * body: 12a0:03f4-12a0:04f0
 */

void __stdcall16far FUN_12a0_03f4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  long *plVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_6;
  
  if ((*param_1 != 4) || ((*DAT_1628_2a80 & 0x10) != 0)) {
    if (0x3f < DAT_1628_2678) {
      iVar6 = 0x10;
      do {
        plVar3 = (long *)*(undefined4 *)((int)DAT_1628_2a74 + 2);
        FUN_1020_1e28((long *)plVar3,(uint *)((ulong)plVar3 >> 0x10));
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_1608_1e68(1);
    }
    local_6 = 0;
    piVar5 = (int *)0x93f4;
    while (*piVar5 != -1) {
      local_6 = local_6 + 1;
      piVar5 = piVar5 + 0xb;
      if ((int *)0x9973 < piVar5) {
        return;
      }
    }
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
    iVar6 = (int)*(undefined4 *)&DAT_1628_2a74;
    if (*(int *)(iVar6 + 4) == 0 && *(int *)(iVar6 + 2) == 0) {
      iVar4 = local_6 * 0x16 + -0x6c10;
      *(int *)(iVar6 + 2) = iVar4;
      *(undefined2 *)(iVar6 + 4) = (uint *)&UINT_1628_1620;
    }
    else {
      iVar4 = local_6 * 0x16 + -0x6c10;
      piVar1 = (int *)*(undefined4 *)(iVar6 + 6);
      *piVar1 = iVar4;
      ((int *)piVar1)[1] = (int)(uint *)&UINT_1628_1620;
    }
    local_6 = local_6 * 0x16;
    uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
    iVar6 = (int)*(undefined4 *)&DAT_1628_2a74;
    *(int *)(iVar6 + 6) = iVar4;
    *(undefined2 *)(iVar6 + 8) = (uint *)&UINT_1628_1620;
    uVar7 = *(undefined2 *)&DAT_1628_1ce6;
    *(undefined2 *)(local_6 + -0x6c0c) = 1;
    *(undefined4 *)(local_6 + -0x6c10) = 0;
    piVar5 = (int *)(local_6 + -0x6c0a);
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      piVar2 = piVar5;
      piVar5 = piVar5 + 2;
      piVar1 = (int *)param_1;
      param_1._0_2_ = (int *)param_1 + 2;
      *(undefined4 *)piVar2 = *(undefined4 *)piVar1;
    }
    *(uint *)&DAT_1628_2bfa =
         *(uint *)&DAT_1628_2bfa | *(uint *)(*(int *)(local_6 + -0x6c0a) * 4 + 0x1496);
    *(int *)&DAT_1628_2678 = *(int *)&DAT_1628_2678 + 1;
  }
  return;
}


