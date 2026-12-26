
/* ==== FUN_15e0_fe88 @ 15e0:fe88 ==== 
 * signature: undefined __stdcall16far FUN_15e0_fe88(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e0:fe88-15e0:ffc6
 */

void __stdcall16far FUN_15e0_fe88(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_6;
  
  if (param_1 != -1) {
    uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar2 = (int)*param_2;
    plVar1 = (long *)((*(int *)(iVar2 + 8) + 0x18) * (int)param_1 + *(int *)(iVar2 + 0x54) + iVar2);
    local_6 = (long *)CONCAT22(uVar6,plVar1);
    if (((int)plVar1[4] != -1) || (*(int *)((int)plVar1 + 0x12) != -1)) {
      if (param_1 < *(long *)((int)*param_2 + 0x30)) {
        uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar2 = (int)*param_2;
        plVar4 = (long *)(iVar2 + *(int *)(iVar2 + 0x50) + (int)plVar1[4] * 4);
        if (((int)*plVar4 == (int)param_1) && (*(int *)((int)plVar4 + 2) == param_1._2_2_)) {
          *plVar4 = plVar1[1];
        }
        if (*local_6 != -1) {
          iVar2 = *(int *)((int)plVar1 + 6);
          uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar3 = (int)*param_2;
          iVar5 = (*(int *)(iVar3 + 8) + 0x18) * (int)*local_6 + *(int *)(iVar3 + 0x54);
          *(int *)(iVar3 + iVar5 + 4) = (int)plVar1[1];
          *(int *)(iVar3 + iVar5 + 6) = iVar2;
        }
        if (plVar1[1] != -1) {
          iVar2 = *(int *)((int)plVar1 + 2);
          uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar5 = (int)*param_2;
          iVar3 = (*(int *)(iVar5 + 8) + 0x18) * (int)plVar1[1] + *(int *)(iVar5 + 0x54);
          *(int *)(iVar3 + iVar5) = (int)*local_6;
          *(int *)(iVar3 + iVar5 + 2) = iVar2;
        }
        plVar1[4] = -1;
        FUN_15e0_f3a0((int)param_1,param_1._2_2_,param_2,param_3);
        FUN_15e0_fb18(param_1,param_2,param_3);
      }
    }
  }
  return;
}


