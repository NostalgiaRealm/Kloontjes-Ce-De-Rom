
/* ==== FUN_15c0_4d5c @ 15c0:4d5c ==== 
 * signature: undefined __stdcall16far FUN_15c0_4d5c(undefined2 param_1, int * param_2, undefined2 param_3)
 * body: 15c0:4d5c-15c0:4e15
 */

void __stdcall16far FUN_15c0_4d5c(undefined2 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  *(int *)(iVar1 + 0x12) = *(int *)0x460a - *(int *)0x4606;
  *(int *)(iVar1 + 0x10) = *(int *)0x4608 - *(int *)0x4604;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)0x4604;
  *(byte *)(iVar1 + 1) = DAT_1628_26fc | 0x80;
  if (DAT_1628_26fe == 2) {
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0x40;
  }
  iVar3 = param_2[6];
  iVar4 = param_2[7];
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | *(byte *)(iVar3 + 0x27);
  *(undefined1 *)(iVar1 + 2) = *(undefined1 *)(iVar3 + 0x24);
  *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(iVar3 + 0x25);
  return;
}


