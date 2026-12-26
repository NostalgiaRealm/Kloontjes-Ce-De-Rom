
/* ==== FUN_15e0_fb18 @ 15e0:fb18 ==== 
 * signature: undefined __stdcall16far FUN_15e0_fb18(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e0:fb18-15e0:fb90;15e0:fb92-15e0:fc19
 */

void __stdcall16far FUN_15e0_fb18(long param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  long *plVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  puVar3 = (undefined4 *)
           ((*(int *)(iVar4 + 8) + 0x18) * (int)param_1 + *(int *)(iVar4 + 0x54) + iVar4);
  if ((0 < *(long *)(iVar4 + 0x30)) && (0 < *(long *)((int)*param_2 + 0x34))) {
    FUN_15e0_f1cc(param_1,(undefined4 *)CONCAT22(param_3,param_2));
    if (*(long *)((int)*param_2 + 0x30) - param_1 == 1) {
      uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar5 = (int)*param_2;
      piVar1 = (int *)(iVar5 + 0x30);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      piVar1 = (int *)(iVar5 + 0x32);
      *piVar1 = *piVar1 - (uint)(iVar4 == 0);
    }
    else {
      *puVar3 = 0xffffffff;
      puVar3[1] = *(undefined4 *)((int)*param_2 + 0x3c);
      *(long *)((int)*param_2 + 0x3c) = param_1;
      if ((*(int *)(puVar3 + 1) != -1) || (*(int *)((int)puVar3 + 6) != -1)) {
        uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar4 = (int)*param_2;
        *(long *)((*(int *)(iVar4 + 8) + 0x18) * *(int *)(puVar3 + 1) + *(int *)(iVar4 + 0x54) +
                 iVar4) = param_1;
      }
      plVar2 = (long *)((int)*param_2 + 0x38);
      *plVar2 = *plVar2 + 1;
    }
    plVar2 = (long *)((int)*param_2 + 0x34);
    *plVar2 = *plVar2 + -1;
  }
  return;
}


