
/* ==== FUN_10f0_07ca @ 10f0:07ca ==== 
 * signature: undefined __stdcall16far FUN_10f0_07ca(long * param_1, int param_2)
 * body: 10f0:07ca-10f0:0829
 */

void __stdcall16far FUN_10f0_07ca(long *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  plVar1 = (long *)*(long *)((int)DAT_1628_2b18 + 0x3e);
  if (((long *)plVar1 != param_1) || (*(int *)((int)DAT_1628_2b18 + 0x40) != param_2)) {
    uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    plVar2 = (long *)*(long *)((int)DAT_1628_0f7e + 0x148);
    if (plVar1 == plVar2) {
      FUN_10e0_0000((long *)CONCAT22(*(undefined2 *)((int)DAT_1628_0f7e + 0x14a),(long *)plVar2));
      *(undefined4 *)((int)DAT_1628_0f7e + 0x148) = 0;
    }
  }
  uVar4 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar3 = (int)DAT_1628_2b18;
  *(undefined2 *)(iVar3 + 0x3e) = param_1;
  *(int *)(iVar3 + 0x40) = param_2;
  return;
}


