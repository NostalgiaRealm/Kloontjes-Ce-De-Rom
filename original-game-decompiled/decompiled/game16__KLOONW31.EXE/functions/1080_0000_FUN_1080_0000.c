
/* ==== FUN_1080_0000 @ 1080:0000 ==== 
 * signature: undefined __stdcall16far FUN_1080_0000(int param_1)
 * body: 1080:0000-1080:002c
 */

void __stdcall16far FUN_1080_0000(int param_1)

{
  undefined2 unaff_CS;
  
                    /* Segment:    17
                       Offset:     000f0300
                       Length:     0ea7
                       Min Alloc:  0ea8
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if ((DAT_1628_0f7e != 0) && (*(int *)((int)DAT_1628_0f7e + 0x44) == param_1)) {
      unaff_CS = 0x1098;
      FUN_1098_0114();
    }
    DELETEOBJECT(unaff_CS,param_1);
  }
  return;
}


