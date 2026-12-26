
/* ==== FUN_15c0_15b4 @ 15c0:15b4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_15b4(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:15b4-15c0:1677
 */

void __stdcall16far FUN_15c0_15b4(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  *(int *)((int)*param_1 + 0x12) = *(int *)0x460a - *(int *)0x4606;
  *(int *)((int)*param_1 + 0x10) = *(int *)0x4608 - *(int *)0x4604;
  uVar1 = FUN_1010_04a8(&DAT_1620_4604);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)((int)*param_1 + 0x12) = 0xa0;
    *(undefined2 *)((int)*param_1 + 0x10) = 1;
  }
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(int *)(iVar2 + 0xe) = *(int *)(iVar2 + 0x12) / 2 + *(int *)0x4606;
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0x10) / 2 + *(int *)0x4604;
  *(undefined1 *)((int)*param_1 + 1) = DAT_1628_26fc;
  *(undefined1 *)((int)*param_1 + 2) = 0xff;
  *(undefined1 *)((int)*param_1 + 3) = 0;
  return;
}


