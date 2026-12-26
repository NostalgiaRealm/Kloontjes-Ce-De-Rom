
/* ==== FUN_1608_7890 @ 1608:7890 ==== 
 * signature: long __stdcall16far FUN_1608_7890(long param_1, undefined4 * param_2, undefined2 param_3, long * param_4, ulong * param_5)
 * body: 1608:7890-1608:7998;1608:799a-1608:79aa;1608:79ac-1608:79b5
 */

long __stdcall16far
FUN_1608_7890(long param_1,undefined4 *param_2,undefined2 param_3,long *param_4,ulong *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  long lVar9;
  long local_4a;
  long lStack_46;
  undefined4 local_42 [15];
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  plVar5 = (long *)param_4;
  if ((((0 < *param_4) && (*param_4 < 0x7d01)) && (0 < plVar5[1])) && (plVar5[1] < 0x7f)) {
    iVar8 = (int)((ulong)param_5 >> 0x10);
    iVar4 = (int)*param_5;
    local_4 = *(undefined2 *)((int)(ulong *)param_5 + 2);
    if (*param_4 < *(long *)(iVar4 + 0x60)) {
      *(long *)(iVar4 + 0x60) = *param_4;
    }
    if (*(long *)(iVar4 + 100) < *param_4) {
      *(long *)(iVar4 + 100) = *param_4;
    }
    if (plVar5[1] < *(long *)(iVar4 + 0x68)) {
      *(long *)(iVar4 + 0x68) = plVar5[1];
    }
    if (*(long *)(iVar4 + 0x6c) < plVar5[1]) {
      *(long *)(iVar4 + 0x6c) = plVar5[1];
    }
    local_4a = *param_4;
    lStack_46 = plVar5[1];
    puVar6 = local_42;
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = param_2;
      param_2 = param_2 + 1;
      *puVar2 = *puVar1;
    }
    if (param_1 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    lVar9 = FUN_15e0_fd6e((ulong)uVar3,(undefined2 *)CONCAT22(unaff_SS,&local_4a),(ulong *)param_5,
                          iVar8);
    return lVar9;
  }
  return -1;
}


