
/* ==== FUN_12d8_0000 @ 12d8:0000 ==== 
 * signature: uint __stdcall16far FUN_12d8_0000(long * param_1, uint param_2, int param_3)
 * body: 12d8:0000-12d8:0065
 */

uint __stdcall16far FUN_12d8_0000(long *param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint in_AX;
  uint uVar2;
  undefined2 unaff_SS;
  byte local_182 [262];
  undefined1 local_7c [122];
  
                    /* Segment:    92
                       Offset:     00135400
                       Length:     1b95
                       Min Alloc:  1b95
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_3 == 0) {
    return in_AX & 0xff00;
  }
  FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_182),param_1,param_2);
  bVar1 = FUN_10c8_0000(param_1,param_2);
  if (bVar1) {
    uVar2 = FUN_15e0_4c3a(local_7c,unaff_SS,param_3);
    if (uVar2 == 0) {
      uVar2 = FUN_15e0_4c52(local_182,unaff_SS,param_3);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


