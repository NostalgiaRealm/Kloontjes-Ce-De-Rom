
/* ==== FUN_1210_0000 @ 1210:0000 ==== 
 * signature: undefined __stdcall16far FUN_1210_0000(byte param_1)
 * body: 1210:0000-1210:001d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1210_0000(byte param_1)

{
                    /* Segment:    67
                       Offset:     0011b880
                       Length:     01ec
                       Min Alloc:  01ed
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  _DAT_1628_0540 = _DAT_1628_0540 | 1 << (param_1 & 0x1f);
  *(undefined2 *)0x4632 = 1;
  return;
}


