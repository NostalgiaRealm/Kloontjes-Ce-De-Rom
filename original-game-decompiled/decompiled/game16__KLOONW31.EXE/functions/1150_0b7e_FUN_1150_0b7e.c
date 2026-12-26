
/* ==== FUN_1150_0b7e @ 1150:0b7e ==== 
 * signature: bool __stdcall16far FUN_1150_0b7e(char param_1, undefined4 param_2)
 * body: 1150:0b7e-1150:0c2b
 */

bool __stdcall16far FUN_1150_0b7e(char param_1,undefined4 param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  plVar2 = (long *)*(undefined2 *)(iVar4 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x12);
  if (iVar5 == 0 && plVar2 == (long *)0x0) {
    return false;
  }
  iVar3 = FUN_1150_0ade(plVar2,iVar5);
  bVar7 = *(int *)(iVar4 + 0x32) != iVar3;
  if ((param_1 != '\0') || (bVar7)) {
    *(int *)(iVar4 + 0x32) = iVar3;
    if (*(char *)(iVar4 + 0x1b) == '\0') {
      *(int *)(iVar4 + 0x2e) = iVar3;
    }
    iVar3 = (*(int *)(iVar4 + 0x26) - *(int *)(iVar4 + 0x2a)) + iVar3;
    if (*(char *)(iVar4 + 0x1b) == '\0') {
      *(int *)(iVar4 + 0x2a) = *(int *)(iVar4 + 0x2a) + iVar3;
    }
    piVar1 = (int *)((int)*plVar2 + 4);
    *piVar1 = *piVar1 + iVar3;
    uVar6 = (undefined2)((ulong)*plVar2 >> 0x10);
    iVar5 = (int)*plVar2;
    *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar5 + 4);
  }
  FUN_1150_0b36(param_2);
  return bVar7;
}


