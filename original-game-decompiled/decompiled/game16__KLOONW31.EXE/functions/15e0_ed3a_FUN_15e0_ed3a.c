
/* ==== FUN_15e0_ed3a @ 15e0:ed3a ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_ed3a(undefined4 * param_1, int * param_2, int * param_3)
 * body: 15e0:ed3a-15e0:edf7
 */

undefined2 __stdcall16far FUN_15e0_ed3a(undefined4 *param_1,int *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_14;
  
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  iVar2 = *(int *)(iVar4 + 8) + 0x18;
  iVar5 = *(int *)(iVar4 + 0x14) + iVar2 * *param_3 + *(int *)(iVar4 + 0x54) + iVar4;
  local_14 = (long *)CONCAT22(uVar6,(long *)(iVar5 + 0x18));
  iVar4 = *(int *)(iVar4 + 0x54) + *(int *)(iVar4 + 0x14) + iVar2 * *param_2 + iVar4;
  plVar3 = (long *)(iVar4 + 0x18);
  if ((*plVar3 == *local_14) && (*(long *)(iVar5 + 0x1c) == *(long *)(iVar4 + 0x1c))) {
    uVar6 = 0;
  }
  else {
    lVar1 = *(long *)(iVar5 + 0x18);
    if ((lVar1 < *plVar3) ||
       ((((int)*plVar3 == (int)lVar1 && (*(int *)(iVar4 + 0x1a) == *(int *)(iVar5 + 0x1a))) &&
        (*(long *)(iVar5 + 0x1c) < *(long *)(iVar4 + 0x1c))))) {
      uVar6 = 0xffff;
    }
    else {
      uVar6 = 1;
    }
  }
  return uVar6;
}


