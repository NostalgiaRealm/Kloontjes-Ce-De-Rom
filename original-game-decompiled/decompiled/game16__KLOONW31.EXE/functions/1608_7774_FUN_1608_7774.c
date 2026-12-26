
/* ==== FUN_1608_7774 @ 1608:7774 ==== 
 * signature: undefined __stdcall16far FUN_1608_7774(undefined4 * param_1)
 * body: 1608:7774-1608:77ad
 */

void __stdcall16far FUN_1608_7774(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(undefined4 *)(iVar1 + 0x60) = 32000;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined2 *)(iVar1 + 0x68) = 0x7e;
  *(undefined2 *)(iVar1 + 0x6a) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  return;
}


