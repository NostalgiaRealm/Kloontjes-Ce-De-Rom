
/* ==== FUN_13a8_0000 @ 13a8:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_13a8_0000(byte param_1, char param_2, uint param_3, uint param_4)
 * body: 13a8:0000-13a8:0035
 */

undefined4 __stdcall16far FUN_13a8_0000(byte param_1,char param_2,uint param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  
                    /* Segment:    118
                       Offset:     00155e80
                       Length:     09e1
                       Min Alloc:  09e2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  for (cVar2 = (param_2 - param_1) + '\x01'; cVar2 != '\0'; cVar2 = cVar2 + -1) {
    uVar1 = param_4 & 1;
    param_4 = param_4 >> 1;
    param_3 = (uint)(CONCAT12(uVar1 != 0,param_3) >> 1);
  }
  uVar1 = (1 << (param_1 & 0x1f)) - 1;
  return CONCAT22((int)uVar1 >> 0xf & param_4,uVar1 & param_3);
}


