
/* ==== FUN_11c8_0000 @ 11c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11c8_0000(undefined4 param_1)
 * body: 11c8:0000-11c8:0041
 */

void __stdcall16far FUN_11c8_0000(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
                    /* Segment:    58
                       Offset:     00115680
                       Length:     0171
                       Min Alloc:  0172
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1628_0f06 != 0) {
    unaff_CS = 0x1350;
    FUN_1350_0126();
  }
  uVar1 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar2 = unaff_CS;
  if (*(int *)((int)DAT_1628_0f7e + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 2;
    uVar2 = 0x1778;
    SETBKMODE(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
  }
  POLYGON(uVar2,param_1);
  return;
}


