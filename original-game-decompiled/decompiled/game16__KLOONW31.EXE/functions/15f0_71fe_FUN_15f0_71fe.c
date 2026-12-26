
/* ==== FUN_15f0_71fe @ 15f0:71fe ==== 
 * signature: undefined __stdcall16far FUN_15f0_71fe(byte * param_1, byte * param_2, int param_3, undefined2 param_4, int * param_5)
 * body: 15f0:71fe-15f0:724b
 */

void __stdcall16far
FUN_15f0_71fe(byte *param_1,byte *param_2,int param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar2 = param_3 * 0x10 + *param_5;
  iVar1 = ((int *)param_5)[1];
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)((byte *)param_2 + 4) = *(undefined4 *)(iVar2 + 0x18);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)((byte *)param_1 + 4) = *(undefined4 *)(iVar2 + 0x20);
  FUN_1068_033c((byte *)param_2,uVar3);
  FUN_1068_033c((byte *)param_1,uVar4);
  return;
}


