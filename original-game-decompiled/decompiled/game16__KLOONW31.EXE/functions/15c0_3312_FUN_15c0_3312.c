
/* ==== FUN_15c0_3312 @ 15c0:3312 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3312(int * param_1, undefined2 param_2)
 * body: 15c0:3312-15c0:33ba
 */

void __stdcall16far FUN_15c0_3312(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *(int *)(iVar1 + 0x12) = *(int *)0x460a - *(int *)0x4606;
  *(int *)(iVar1 + 0x10) = *(int *)0x4608 - *(int *)0x4604;
  *(int *)(iVar1 + 0xe) = *(int *)(iVar1 + 0x12) / 2 + *(int *)0x4606;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0x10) / 2 + *(int *)0x4604;
  *(undefined1 *)(iVar1 + 1) = DAT_1628_26fc;
  if (DAT_1628_26fe == 2) {
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0x40;
  }
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf1 | 1;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  return;
}


