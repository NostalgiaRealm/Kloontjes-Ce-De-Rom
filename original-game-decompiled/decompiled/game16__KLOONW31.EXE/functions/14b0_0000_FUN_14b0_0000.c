
/* ==== FUN_14b0_0000 @ 14b0:0000 ==== 
 * signature: uint __cdecl16far FUN_14b0_0000(void)
 * body: 14b0:0000-14b0:001a;14b0:001c-14b0:002b
 */

uint __cdecl16far FUN_14b0_0000(void)

{
  undefined2 in_AX;
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = (undefined1)((uint)in_AX >> 8);
                    /* Segment:    151
                       Offset:     0016e980
                       Length:     06de
                       Min Alloc:  06de
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1628_0f6c == '\0') {
    uVar1 = FUN_14b0_002c((long *)0x0);
    uVar3 = 0;
    if (uVar1 != 0) {
      DAT_1628_0f6d = 1;
      return uVar1 & 0xff00;
    }
  }
  if (DAT_1628_0f6d == '\0') {
    iVar2 = FUN_14b0_042e();
    uVar3 = (undefined1)((uint)iVar2 >> 8);
  }
  return CONCAT11(uVar3,DAT_1628_0f6e);
}


