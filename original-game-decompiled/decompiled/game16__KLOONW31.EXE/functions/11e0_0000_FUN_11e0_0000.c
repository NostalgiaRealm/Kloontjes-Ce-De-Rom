
/* ==== FUN_11e0_0000 @ 11e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0000(char param_1, byte * param_2, undefined2 param_3)
 * body: 11e0:0000-11e0:004a;11e0:004c-11e0:008b
 */

void __stdcall16far FUN_11e0_0000(char param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  
                    /* Segment:    61
                       Offset:     00116980
                       Length:     065b
                       Min Alloc:  065c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1 == '\0') {
    iVar1 = 1;
    if (*param_2 != 0) {
      do {
        param_2[iVar1] = *(byte *)((uint)param_2[iVar1] * 5 + 0xdf8);
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)(uint)*param_2);
    }
  }
  else {
    iVar1 = 1;
    if (*param_2 != 0) {
      do {
        param_2[iVar1] = *(byte *)((uint)param_2[iVar1] * 5 + 0xdf6);
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)(uint)*param_2);
    }
  }
  return;
}


