
/* ==== FUN_15e8_0e7a @ 15e8:0e7a ==== 
 * signature: undefined __stdcall16far FUN_15e8_0e7a(char param_1, ulong * param_2, undefined4 param_3, long * param_4, long * param_5)
 * body: 15e8:0e7a-15e8:0ec7
 */

void __stdcall16far
FUN_15e8_0e7a(char param_1,ulong *param_2,undefined4 param_3,long *param_4,long *param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  int iVar4;
  long *plVar5;
  
  iVar4 = (int)((ulong)param_5 >> 0x10);
  uVar1 = *(undefined2 *)((int)(long *)param_5 + 2);
  puVar2 = (undefined2 *)**(undefined4 **)param_5;
  pbVar3 = (byte *)(*(undefined4 **)param_5)[1];
  plVar5 = FUN_1578_1274((byte *)pbVar3,(uint)((ulong)pbVar3 >> 0x10),(undefined2 *)puVar2,
                         (uint)((ulong)puVar2 >> 0x10));
  FUN_1080_0d48((long *)param_5,iVar4);
  FUN_1490_01e8(param_1,param_2,param_3,param_4,plVar5);
  return;
}


