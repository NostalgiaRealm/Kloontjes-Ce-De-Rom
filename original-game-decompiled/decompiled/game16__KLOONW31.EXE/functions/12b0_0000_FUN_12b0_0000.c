
/* ==== FUN_12b0_0000 @ 12b0:0000 ==== 
 * signature: undefined __cdecl16far FUN_12b0_0000(void)
 * body: 12b0:0000-12b0:0069
 */

void __cdecl16far FUN_12b0_0000(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
                    /* Segment:    87
                       Offset:     0012ea80
                       Length:     1e23
                       Min Alloc:  1e24
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = GETSYSCOLOR();
  uVar2 = (undefined2)((ulong)DAT_1628_0b8a >> 0x10);
  iVar1 = (int)DAT_1628_0b8a;
  *(undefined2 *)(iVar1 + 0x2c4) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x2c6) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = GETSYSCOLOR(0x1778,7);
  uVar2 = (undefined2)((ulong)DAT_1628_0b8a >> 0x10);
  iVar1 = (int)DAT_1628_0b8a;
  *(undefined2 *)(iVar1 + 0x2cc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x2ce) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = GETSYSCOLOR(0x1778,4);
  uVar2 = (undefined2)((ulong)DAT_1628_0b8a >> 0x10);
  iVar1 = (int)DAT_1628_0b8a;
  *(undefined2 *)(iVar1 + 0x2c8) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x2ca) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = GETSYSCOLOR(0x1778,0xd);
  uVar2 = (undefined2)((ulong)DAT_1628_0b8a >> 0x10);
  iVar1 = (int)DAT_1628_0b8a;
  *(undefined2 *)(iVar1 + 0x2d0) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x2d2) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = GETSYSCOLOR(0x1778,0xe);
  uVar2 = (undefined2)((ulong)DAT_1628_0b8a >> 0x10);
  iVar1 = (int)DAT_1628_0b8a;
  *(undefined2 *)(iVar1 + 0x2d4) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x2d6) = (int)((ulong)uVar3 >> 0x10);
  return;
}


