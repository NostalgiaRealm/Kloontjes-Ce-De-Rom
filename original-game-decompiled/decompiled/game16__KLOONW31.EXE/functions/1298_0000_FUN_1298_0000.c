
/* ==== FUN_1298_0000 @ 1298:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1298_0000(uint param_1)
 * body: 1298:0000-1298:001e;1298:0020-1298:0026;1298:0028-1298:002e;1298:0030-1298:0036;1298:0038-1298:003e
 */

undefined2 __stdcall16far FUN_1298_0000(uint param_1)

{
  char cVar1;
  
                    /* Segment:    84
                       Offset:     00129c00
                       Length:     1786
                       Min Alloc:  1787
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1 == 0x19) {
    return 4;
  }
  if (param_1 < 0x1a) {
    cVar1 = (char)param_1;
    if (cVar1 == '\x01') {
      return 1;
    }
    if (cVar1 == '\x02') {
      return 2;
    }
    if (cVar1 == '\x03') {
      return 3;
    }
  }
  return 0;
}


