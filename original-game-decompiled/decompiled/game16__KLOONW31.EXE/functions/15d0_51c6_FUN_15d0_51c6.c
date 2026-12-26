
/* ==== FUN_15d0_51c6 @ 15d0:51c6 ==== 
 * signature: undefined __stdcall16far FUN_15d0_51c6(int param_1, undefined2 param_2)
 * body: 15d0:51c6-15d0:5260
 */

void __stdcall16far FUN_15d0_51c6(int param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  iVar3 = *(int *)(param_1 + 0x2c) + 0xf;
  *(int *)(param_1 + 0x34) = (int)(iVar3 + (iVar3 >> 0xf & 0xfU)) >> 4;
  iVar3 = *(int *)(param_1 + 0x2e) + 0xf;
  *(int *)(param_1 + 0x36) = (int)(iVar3 + (iVar3 >> 0xf & 0xfU)) >> 4;
  *(undefined4 *)(param_1 + 0x38) = 0;
  bVar1 = *(byte *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x2e);
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x22) = 0x10000;
  *(int *)(param_1 + 0x26) = iVar2 / (int)(uint)bVar1 + iVar3 / (int)(uint)bVar1 + 2;
  FUN_15d0_4ef0(param_1,param_2);
  *(undefined2 *)(param_1 + 0x12) = 1;
  return;
}


