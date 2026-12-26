
/* ==== FUN_12b8_0000 @ 12b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0000(int param_1)
 * body: 12b8:0000-12b8:0025
 */

void __stdcall16far FUN_12b8_0000(int param_1)

{
                    /* Segment:    88
                       Offset:     00130a80
                       Length:     23fc
                       Min Alloc:  23fc
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if (DAT_1628_0dfc != param_1) {
      GLOBALUNLOCK();
      FUN_10c0_056a(param_1);
    }
    DAT_1628_0dfe = DAT_1628_0dfe + -1;
  }
  return;
}


