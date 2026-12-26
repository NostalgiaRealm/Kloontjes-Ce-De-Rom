
/* ==== FUN_15c0_0c4a @ 15c0:0c4a ==== 
 * signature: undefined __stdcall16far FUN_15c0_0c4a(undefined4 * param_1)
 * body: 15c0:0c4a-15c0:0cd0
 */

void __stdcall16far FUN_15c0_0c4a(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined1 *)(iVar1 + 1) = 0;
  uVar4 = (undefined2)((ulong)((undefined4 *)param_1)[3] >> 0x10);
  iVar2 = (int)((undefined4 *)param_1)[3];
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x2e);
  FUN_1090_0000(&DAT_1620_4604,(uint *)(iVar2 + 0x1e),uVar4,(uint *)(iVar1 + 0xc),uVar3);
  *(int *)(iVar1 + 0x12) = *(int *)0x460a - *(int *)0x4606;
  *(int *)(iVar1 + 0x10) = *(int *)0x4608 - *(int *)0x4604;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  FUN_15c0_0b06(param_1);
  return;
}


