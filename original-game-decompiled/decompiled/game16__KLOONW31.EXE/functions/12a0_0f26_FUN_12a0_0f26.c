
/* ==== FUN_12a0_0f26 @ 12a0:0f26 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0f26(long * param_1)
 * body: 12a0:0f26-12a0:0f52;12a0:0f54-12a0:10bf
 */

void __stdcall16far FUN_12a0_0f26(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_4;
  
  plVar2 = (long *)*(undefined4 *)0x2a90;
  if ((long *)*plVar2 == param_1) {
    *(undefined4 *)*(undefined4 *)0x2a90 = *(undefined4 *)((int)*param_1 + 0x1e);
  }
  else {
    plVar4 = *(long **)plVar2;
    local_4 = *(int *)((int)(long *)plVar2 + 2);
    if (local_4 != 0 || plVar4 != (long *)0x0) {
      do {
        uVar6 = (undefined2)((ulong)*plVar4 >> 0x10);
        iVar5 = (int)*plVar4;
        plVar2 = (long *)*(long *)(iVar5 + 0x1e);
        iVar5 = *(int *)(iVar5 + 0x20);
        if (plVar2 == param_1) {
          *(undefined4 *)((int)*plVar4 + 0x1e) = *(undefined4 *)((int)*param_1 + 0x1e);
          break;
        }
        plVar4 = (long *)plVar2;
        local_4 = iVar5;
      } while (iVar5 != 0 || plVar4 != (long *)0x0);
    }
  }
  if (*(int *)*param_1 < 0) {
    iVar5 = *(int *)((int)*param_1 + 0x3a);
    if (iVar5 != 0) {
      DELETEDC();
      FUN_1358_0ac4(iVar5);
    }
    *(undefined4 *)((int)*param_1 + 0x3a) = 0;
  }
  if (*(long *)((int)*param_1 + 0x16) != 0) {
    FUN_1080_090a((long *)*(undefined4 *)((int)*param_1 + 0x16));
  }
  if (*(long *)((int)*param_1 + 6) != 0) {
    plVar2 = (long *)*(undefined4 *)((int)*param_1 + 6);
    FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
  }
  lVar1 = *(long *)((int)*param_1 + 0xc);
  while (lVar1 != 0) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0xc);
    uVar3 = *(undefined4 *)((int)uVar3 + 4);
    FUN_1360_0f2a((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    lVar1 = *(long *)((int)*param_1 + 0xc);
  }
  lVar1 = *(long *)((int)*param_1 + 0x10);
  while (lVar1 != 0) {
    uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
    uVar3 = *(undefined4 *)((int)uVar3 + 4);
    FUN_1360_0e76((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    lVar1 = *(long *)((int)*param_1 + 0x10);
  }
  if (*(long *)((int)*param_1 + 0x32) != 0) {
    plVar2 = (long *)*(undefined4 *)((int)*param_1 + 0x32);
    FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
  }
  if (*(long *)((int)*param_1 + 0x36) != 0) {
    plVar2 = (long *)*(undefined4 *)((int)*param_1 + 0x36);
    FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
  }
  FUN_1130_0c8e((long *)param_1,(int)((ulong)param_1 >> 0x10));
  return;
}


