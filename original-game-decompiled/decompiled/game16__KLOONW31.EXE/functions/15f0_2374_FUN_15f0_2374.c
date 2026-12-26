
/* ==== FUN_15f0_2374 @ 15f0:2374 ==== 
 * signature: undefined __stdcall16far FUN_15f0_2374(byte * param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 15f0:2374-15f0:23a7
 */

void __stdcall16far FUN_15f0_2374(byte *param_1,int param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = param_2 * 8 + *param_4;
  iVar1 = ((int *)param_4)[1];
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)((byte *)param_1 + 4) = *(undefined4 *)(iVar2 + 0x18);
  FUN_1068_033c((byte *)param_1,uVar3);
  return;
}


