
/* ==== FUN_10f0_0e4a @ 10f0:0e4a ==== 
 * signature: undefined __stdcall16far FUN_10f0_0e4a(long * param_1, int param_2)
 * body: 10f0:0e4a-10f0:0eb9
 */

void __stdcall16far FUN_10f0_0e4a(long *param_1,int param_2)

{
  byte *pbVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1628_2b18;
  plVar2 = (long *)*(long *)(iVar4 + 0x3a);
  if (((long *)plVar2 != param_1) || (*(int *)(iVar4 + 0x3c) != param_2)) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1628_0f7e;
    plVar3 = (long *)*(long *)(iVar4 + 0x140);
    if (plVar2 == plVar3) {
      FUN_10e0_0000((long *)CONCAT22(*(undefined2 *)(iVar4 + 0x142),(long *)plVar3));
      *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x140) = 0;
    }
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1628_2b18;
  *(undefined2 *)(iVar4 + 0x3a) = param_1;
  *(int *)(iVar4 + 0x3c) = param_2;
  pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xe2);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


