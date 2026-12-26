
/* ==== FUN_10f0_0a02 @ 10f0:0a02 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0a02(long * param_1, int param_2)
 * body: 10f0:0a02-10f0:0a67
 */

void __stdcall16far FUN_10f0_0a02(long *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  plVar1 = (long *)*(long *)(iVar3 + 0x20);
  if (((long *)plVar1 != param_1) || (*(int *)(iVar3 + 0x22) != param_2)) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
    plVar2 = (long *)*(long *)(iVar3 + 0x144);
    if (plVar1 == plVar2) {
      FUN_10e0_0000((long *)CONCAT22(*(undefined2 *)(iVar3 + 0x146),(long *)plVar2));
      *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x144) = 0;
    }
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(undefined2 *)(iVar3 + 0x20) = param_1;
  *(int *)(iVar3 + 0x22) = param_2;
  return;
}


