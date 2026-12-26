
/* ==== FUN_15c0_ae9c @ 15c0:ae9c ==== 
 * signature: int __stdcall16far FUN_15c0_ae9c(int param_1, undefined2 param_2)
 * body: 15c0:ae9c-15c0:aeb8;15c0:aeba-15c0:af32
 */

int __stdcall16far FUN_15c0_ae9c(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(long *)(param_1 + 4) == 0) {
    return 0x428;
  }
  iVar2 = (*DAT_1628_2542)();
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x10) = 0;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0xe) = *(undefined2 *)((int)uVar1 + 0x20);
  if (iVar2 != 0) {
    (*DAT_1628_2546)();
  }
  return ((int)*(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x20) + 10) * 4;
}


