
/* ==== FUN_1350_0126 @ 1350:0126 ==== 
 * signature: undefined __cdecl16far FUN_1350_0126(void)
 * body: 1350:0126-1350:016c
 */

void __cdecl16far FUN_1350_0126(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  *(undefined4 *)((int)DAT_1628_0f7e + 0xf6) = *(undefined4 *)((int)DAT_1628_0f7e + 0xfa);
  uVar1 = *(undefined4 *)((int)DAT_1628_0f7e + 0xf6);
  SETTEXTCOLOR(unaff_CS,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  *(undefined4 *)((int)DAT_1628_0f7e + 0xfe) = *(undefined4 *)((int)DAT_1628_0f7e + 0xf2);
  uVar1 = *(undefined4 *)((int)DAT_1628_0f7e + 0xfe);
  SETBKCOLOR(0x1778,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


