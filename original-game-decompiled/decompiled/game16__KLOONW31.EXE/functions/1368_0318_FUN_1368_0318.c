
/* ==== FUN_1368_0318 @ 1368:0318 ==== 
 * signature: undefined __stdcall16far FUN_1368_0318(int param_1, int param_2)
 * body: 1368:0318-1368:0358
 */

void __stdcall16far FUN_1368_0318(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  piVar1 = (int *)(iVar2 + 0x14);
  *piVar1 = *piVar1 + (param_1 - *(int *)(iVar2 + 0x10));
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  piVar1 = (int *)(iVar2 + 0x16);
  *piVar1 = *piVar1 + (param_2 - *(int *)(iVar2 + 0x12));
  *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x10) = param_1;
  *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x12) = param_2;
  return;
}


