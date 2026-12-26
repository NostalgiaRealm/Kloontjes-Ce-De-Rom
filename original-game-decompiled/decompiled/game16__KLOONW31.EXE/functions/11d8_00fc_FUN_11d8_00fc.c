
/* ==== FUN_11d8_00fc @ 11d8:00fc ==== 
 * signature: undefined __stdcall16far FUN_11d8_00fc(long * param_1)
 * body: 11d8:00fc-11d8:01ce
 */

void __stdcall16far FUN_11d8_00fc(long *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long *plVar6;
  int iVar7;
  
  if (param_1 != (long *)0x0) {
    iVar7 = (int)((ulong)param_1 >> 0x10);
    plVar6 = (long *)FUN_1090_053a((long *)param_1,iVar7);
    iVar4 = (int)((ulong)plVar6 >> 0x10);
    if (iVar4 != 0 || (long *)plVar6 != (long *)0x0) {
      uVar5 = (undefined2)((ulong)*plVar6 >> 0x10);
      iVar3 = (int)*plVar6;
      plVar1 = (long *)*(undefined2 *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      if (iVar3 != 0 || plVar1 != (long *)0x0) {
        FUN_1130_0c8e(plVar1,iVar3);
      }
      uVar5 = (undefined2)((ulong)*plVar6 >> 0x10);
      iVar3 = (int)*plVar6;
      plVar1 = (long *)*(undefined2 *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 10);
      if (iVar3 != 0 || plVar1 != (long *)0x0) {
        FUN_1130_0c8e(plVar1,iVar3);
      }
      plVar2 = (long *)*(long *)((int)*plVar6 + 0x10);
      if (plVar2 != (long *)0x0) {
        uVar5 = (undefined2)((ulong)*plVar2 >> 0x10);
        iVar3 = (int)*plVar2;
        plVar1 = (long *)*(undefined2 *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 6);
        if (iVar3 != 0 || plVar1 != (long *)0x0) {
          FUN_1130_0c8e(plVar1,iVar3);
        }
        FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
      }
      FUN_1130_0c8e((long *)plVar6,iVar4);
    }
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    plVar1 = (long *)*(undefined2 *)(iVar4 + 0x3e);
    iVar4 = *(int *)(iVar4 + 0x40);
    if (iVar4 != 0 || plVar1 != (long *)0x0) {
      FUN_1130_0c8e(plVar1,iVar4);
    }
    FUN_1130_0c8e((long *)param_1,iVar7);
  }
  return;
}


