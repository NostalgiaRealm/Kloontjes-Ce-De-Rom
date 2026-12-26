
/* ==== FUN_1098_08c6 @ 1098:08c6 ==== 
 * signature: undefined __cdecl16far FUN_1098_08c6(void)
 * body: 1098:08c6-1098:0936
 */

void __cdecl16far FUN_1098_08c6(void)

{
  int iVar1;
  undefined2 uVar2;
  
  *(undefined2 *)((int)DAT_1628_0f7e + 0x38) = 0xffff;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 0xffff;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x40) = 1;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x42) = 0;
  *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  *(undefined2 *)(iVar1 + 0xf6) = 0xffff;
  *(undefined2 *)(iVar1 + 0xf8) = 0xffff;
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  *(undefined2 *)(iVar1 + 0xfe) = 0xffff;
  *(undefined2 *)(iVar1 + 0x100) = 0xffff;
  *(undefined2 *)((int)DAT_1628_0f7e + 0x106) = 0xffff;
  FUN_10a0_0192();
  return;
}


